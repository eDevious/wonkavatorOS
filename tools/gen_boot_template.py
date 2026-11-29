#!/usr/bin/env python3
# Generates boot.h template from stage0
with open("include/boot.h", "w") as f:
    f.write("#ifndef BOOT_H\n#define BOOT_H\nvoid boot_sequence(void);\n#endif\n")
print("boot.h regenerated")
