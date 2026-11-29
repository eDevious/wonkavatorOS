CC = gcc
CFLAGS = -std=c17 -Wall -O2 -I./include -pthread

SRC = $(wildcard src/*.c) $(wildcard src/leviathan/*.c) $(wildcard sim/*.c) src/kernels/hybrid.c
OBJ = $(SRC:.c=.o)
BIN = wonkavator

all: $(BIN) stage0

$(BIN): $(OBJ)
	$(CC) $(OBJ) -o $(BIN)

stage0:
	@echo "[STAGE0] ARM/RISCV/XTENSA stubs present"

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(BIN)

.PHONY: all clean stage0
