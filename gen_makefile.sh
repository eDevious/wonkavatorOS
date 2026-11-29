#!/bin/bash
set -e

echo "Generating Makefile for wonkavatorOS 0.9.1-ADMIRALTY"

cat > Makefile << 'EOF'
CC = gcc
ARM_CC = arm-none-eabi-gcc
ARM_OBJCOPY = arm-none-eabi-objcopy
CFLAGS = -std=c17 -Wall -O2 -I./include -pthread
ARM_CFLAGS = -std=c17 -Wall -O2 -I./include -ffreestanding -nostdlib
LDFLAGS = -pthread

BUILD_HOST = build_host
BUILD_BARE = build_bare

SRC = $(wildcard src/*.c) $(wildcard src/kernels/*.c) $(wildcard src/leviathan/*.c) $(wildcard sim/*.c)
HOST_OBJ = $(patsubst %.c,$(BUILD_HOST)/%.o,$(SRC))
HOST_OBJ := $(filter-out $(BUILD_HOST)/src/platform_bare.o,$(HOST_OBJ)) # remove bare from host

BARE_SRC = src/kernels/hybrid.c src/platform_bare.c sim/sim_mcu.c sim/sim_net.c sim/sim_net_matrix.c sim/sim_node.c
BARE_OBJ = $(patsubst %.c,$(BUILD_BARE)/%.o,$(BARE_SRC))
BARE_OBJ += $(BUILD_BARE)/stage0/stage0-arm.o

all: wonkavator wonkavator-arm.bin

wonkavator: $(HOST_OBJ)
	$(CC) $^ -o $@ $(LDFLAGS)

wonkavator-arm.bin: wonkavator.bin
	$(ARM_OBJCOPY) -O binary $< $@

wonkavator.bin: $(BARE_OBJ) linker.ld
	$(ARM_CC) -nostdlib -nostartfiles -T linker.ld $^ -o $@

$(BUILD_HOST)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_BARE)/%.o: %.c
	@mkdir -p $(dir $@)
	$(ARM_CC) $(ARM_CFLAGS) -c $< -o $@

$(BUILD_BARE)/stage0/%.o: stage0/%.S
	@mkdir -p $(dir $@)
	$(ARM_CC) -c $< -o $@

clean:
	rm -rf $(BUILD_HOST) $(BUILD_BARE) wonkavator wonkavator.bin wonkavator-arm.bin

.PHONY: all clean
EOF

chmod +x Makefile
echo "Makefile generated. Run: make clean && make"
