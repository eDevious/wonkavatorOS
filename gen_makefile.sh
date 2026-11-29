#!/bin/bash
set -e
echo "[GEN] Generating Makefile for wonkavator-0.9.1-admiralty"

cat > Makefile << 'EOF'
CC = gcc
CFLAGS = -std=c17 -Wall -O2 -I./include -pthread
LDFLAGS = -pthread

# Core source files
SRC = $(wildcard src/*.c) \
      $(wildcard kernels/*.c) \
      $(wildcard sim/*.c) \
      $(wildcard leviathan/*.c)

# Exclude platform_win.c on non-Windows
UNAME_S := $(shell uname -s)
ifneq ($(UNAME_S),MINGW32)
ifneq ($(UNAME_S),MINGW64)
ifneq ($(UNAME_S),CYGWIN)
SRC := $(filter-out src/platform_win.c,$(SRC))
endif
endif
endif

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
