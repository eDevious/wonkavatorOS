#!/bin/bash
cat > Makefile << 'EOF'
CC = gcc
CFLAGS = -std=c17 -Wall -O2 -I./include -pthread
LDFLAGS = -pthread
SRC = $(wildcard src/*.c) $(wildcard src/kernels/*.c) $(wildcard src/leviathan/*.c) $(wildcard sim/*.c)
OBJ = $(patsubst %.c,build_host/%.o,$(SRC))

all: wonkavator

wonkavator: $(OBJ)
	$(CC) $^ -o $@ $(LDFLAGS)

build_host/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf build_host wonkavator

.PHONY: all clean
EOF
chmod +x gen_makefile.sh
