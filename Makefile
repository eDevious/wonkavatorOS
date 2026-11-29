CC = gcc
CFLAGS = -std=c17 -Wall -O2 -I./include -pthread
LDFLAGS = -pthread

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
