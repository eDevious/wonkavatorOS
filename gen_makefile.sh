#!/bin/bash
set -e

echo "[GEN] Generating Makefile for wonkavator-0.9.1-admiralty"

cat > Makefile << 'EOF'
CC = gcc
CFLAGS = -std=c17 -Wall -O2 -I./include -pthread
LDFLAGS = -pthread

# Auto-detect OS for iphlpapi on windows/mingw
ifeq ($(OS),Windows_NT)
LDFLAGS += -lws2_32 -liphlpapi
endif

SRC = $(wildcard src/*.c) \
      $(wildcard kernels/*.c) \
      $(wildcard sim/*.c) \
      $(wildcard leviathan/*.c)

OBJ = $(SRC:.c=.o)
TARGET = wonkavator

all: $(TARGET)

$(TARGET): $(OBJ)
	@echo "[LINK] Building $@"
	$(CC) $^ -o $@ $(LDFLAGS)

%.o: %.c
	@echo "[CC] $<"
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "[CLEAN] Removing objects and binary"
	rm -f $(OBJ) $(TARGET)

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
EOF

chmod +x Makefile
echo "[GEN] Done. Run: make"
echo "[GEN] Then run: ./wonkavator"
