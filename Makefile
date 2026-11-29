CC = gcc
CROSS_ARM = arm-none-eabi-gcc
CROSS_RV = riscv64-none-elf-gcc
CFLAGS = -std=c17 -Wall -O2 -I./include -ffreestanding -nostdlib
HOST_CFLAGS = -std=c17 -Wall -O2 -I./include -pthread

# Host build
SRC_HOST = $(wildcard src/*.c) $(wildcard src/leviathan/*.c) $(wildcard sim/*.c) src/kernels/hybrid.c
OBJ_HOST = $(SRC_HOST:.c=.o)
BIN = wonkavator

# Baremetal build
SRC_BM = stage0/stage0-arm.S src/kernels/hybrid.c
OBJ_BM = $(SRC_BM:.c=.o)
OBJ_BM := $(OBJ_BM:.S=.o)
BIN_BM = wonkavator.bin

all: $(BIN) stage0

host: $(BIN)

$(BIN): $(OBJ_HOST)
	$(CC) $(OBJ_HOST) -o $(BIN)

stage0: $(BIN_BM)
	@echo "[STAGE0] Baremetal ARM binary ready: wonkavator-arm.bin"

$(BIN_BM): $(OBJ_BM)
	$(CROSS_ARM) -T linker.ld $(OBJ_BM) -o $@
	objcopy -O binary $@ wonkavator-arm.bin

%.o: %.c
	$(CC) $(HOST_CFLAGS) -c $< -o $@

%.o: %.S
	$(CROSS_ARM) -c $< -o $@

clean:
	rm -f $(OBJ_HOST) $(OBJ_BM) $(BIN) *.bin

.PHONY: all host stage0 clean
