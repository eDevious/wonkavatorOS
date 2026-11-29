#!/bin/bash
echo "CC = gcc" > Makefile
echo "CFLAGS = -std=c17 -Wall -Wextra -Werror -pedantic -O2 -I./include -pthread" >> Makefile
echo "BUILD_DIR = build_host" >> Makefile
echo "TARGET = wonkavator" >> Makefile
echo "" >> Makefile
echo "SRC = \\" >> Makefile
find src sim -type f -name "*.c" | sort | while read f; do echo "$f \\" >> Makefile; done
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
.PHONY: clean
EOF
chmod +x gen_makefile.sh
echo "[GEN] Makefile regenerated with -Werror"
