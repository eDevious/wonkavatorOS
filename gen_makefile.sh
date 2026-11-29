#!/bin/bash
cat > Makefile << 'EOF'
CC = gcc
CFLAGS = -std=c17 -Wall -O2 -I./include -pthread
LDFLAGS = -pthread
SRC = $(wildcard src/*.c) $(wildcard kernels/*.c) $(wildcard sim/*.c) $(wildcard leviathan/*.c)
OBJ = $(SRC:.c=.o)
TARGET = wonkavator
all: $(TARGET)
$(TARGET): $(OBJ)
	$(CC) $^ -o $@ $(LDFLAGS)
clean:
	rm -f $(OBJ) $(TARGET)
EOF
echo "Makefile generated. Run: make"

