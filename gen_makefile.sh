#!/bin/bash
# Wonkavator OS Makefile Generator v0.9.2
# Auto-scans src/ and sim/ for .c files

CC="gcc"
CFLAGS="-std=c17 -Wall -O2 -I./include -pthread"
BUILD_DIR="build_host"
TARGET="wonkavator"

echo "CC = $CC" > Makefile
echo "CFLAGS = $CFLAGS" >> Makefile
echo "BUILD_DIR = $BUILD_DIR" >> Makefile
echo "TARGET = $TARGET" >> Makefile
echo "" >> Makefile

echo "# Auto-generated source list" >> Makefile
echo "SRC = \\" >> Makefile

# Find all .c files in src and sim
find src sim -type f -name "*.c" | sort | while read f; do
    echo "$f \\" >> Makefile
done

echo "" >> Makefile
echo "OBJ = \$(SRC:%.c=\$(BUILD_DIR)/%.o)" >> Makefile
echo "" >> Makefile

cat >> Makefile << 'EOF'
$(BUILD_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET) -pthread

clean:
	rm -rf $(BUILD_DIR) $(TARGET)

run: $(TARGET)
	./$(TARGET)

.PHONY: clean run
EOF

chmod +x gen_makefile.sh
echo "[GEN] Makefile regenerated with all .c files"
