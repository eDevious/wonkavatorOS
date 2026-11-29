# WONKAVATOR v0.9.1-admiralty
Platform-Agnostic 11-Node Orchestrator + Leviathan Enumeration

## Build
### Linux / Mac / WSL
`chmod +x gen_makefile.sh && ./gen_makefile.sh && make`

### Windows Visual Studio 2026
1. File > Open > Folder
2. Select this folder
3. Build > Build All > x64/Release/wonkavator.exe

### Windows CLI
`cl /std:c17 /Iinclude src/*.c leviathan/*.c kernels/*.c sim/*.c platform_win.c ws2_32.lib`

## Features
- Leviathan: HW, NET, MCU, General Enum
- Orchestrator + Snapshot
- Stage0 Parasite Stubs ARM/RISCV/XTENSA
- SIM Harness for testing without hardware
- C17 Standard. No /clr. 100% Cross-Platform
