#!/bin/bash
cat > Makefile << 'EOF'
CC = gcc
CROSS_ARM = arm-none-eabi-gcc
HOST_CFLAGS = -std=c17 -Wall -O2 -I./include -pthread
BM_CFLAGS = -std=c17 -Wall -O2 -I./include -ffreestanding -nostdlib

# Directories for objects so they don't collide
OBJDIR_HOST = build_host
OBJDIR_BM = build_bare

SRC_HOST = $(wildcard src/*.c) $(wildcard src/leviathan/*.c) $(wildcard sim/*.c) src/kernels/hybrid.c src/platform_host.c
OBJ_HOST = $(patsubst %.c,$(OBJDIR_HOST)/%.o,$(SRC_HOST))
BIN = wonkavator

SRC_BM = stage0/stage0-arm.S src/kernels/hybrid.c src/platform_bare.c $(wildcard sim/*.c)
OBJ_BM = $(patsubst %.c,$(OBJDIR_BM)/%.o,$(SRC_BM))
OBJ_BM := $(patsubst %.S,$(OBJDIR_BM)/%.o,$(OBJ_BM))
BIN_BM = wonkavator.bin

all: host stage0
host: $(BIN)

$(BIN): $(OBJ_HOST)
	@mkdir -p $(@D)
	$(CC) $^ -o $@

stage0: $(BIN_BM)
	@echo "[STAGE0] Baremetal ARM binary ready: wonkavator-arm.bin"

$(BIN_BM): $(OBJ_BM)
	$(CROSS_ARM) -nostdlib -nostartfiles -T linker.ld $^ -o $@
	objcopy -O binary $@ wonkavator-arm.bin

# Host compile rule
$(OBJDIR_HOST)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(HOST_CFLAGS) -c $< -o $@

# Baremetal compile rule
$(OBJDIR_BM)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CROSS_ARM) $(BM_CFLAGS) -c $< -o $@

$(OBJDIR_BM)/%.o: %.S
	@mkdir -p $(dir $@)
	$(CROSS_ARM) -c $< -o $@

clean:
	rm -rf $(OBJDIR_HOST) $(OBJDIR_BM) $(BIN) *.bin

.PHONY: all host stage0 clean
EOF
chmod +x gen_makefile.sh
echo "[GEN] Makefile v1.1 - Separated obj dirs"
