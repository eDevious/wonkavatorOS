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


# WONKAVATOR v0.9.1-admiralty
### "Silent Running. 11 Nodes. One Chocolate Factory."

> "Dive! Dive! Dive! All hands to battle stations.  
> This is not a drill. This is an orchestrator."

---

## ⚓ OVERVIEW
`wonkavator` is a platform-agnostic, 11-node distributed orchestrator with Leviathan-class recon.  
Think of it as a nuclear submarine: quiet, distributed, and it scans everything before it surfaces.

Built in C17. No `/clr`. No bloat. Just pure steel and sockets.

**Admiralty Features:**
- **Leviathan Sensors**: HW, NET, MCU, IP, PORT, FW Deep Probe
- **Orchestrator Core**: Smart workload placement across 11 nodes
- **Stage0 Parasite**: ARM / RISCV / XTENSA stubs for deep insertion
- **Snapshot Sonar**: Save/Load full fleet state
- **SIM Periscope**: Test without wetting the hardware

---

## 🛠️ BUILD INSTRUCTIONS - "FIRE THE REACTOR"

### 1. Linux / Mac / WSL - "Diesel Mode"
```bash
chmod +x gen_makefile.sh
./gen_makefile.sh    # Generates the torpedo tubes
make                 # Launch the sub
./wonkavator         # Dive!
2. Windows Visual Studio 2026 - "Nuclear Mode"
Double-click wonkavator.sln
Select Release | x64
Build > Build Solution
Run: x64/Release/wonkavator.exe
Note: No /clr. We run silent. We run deep.
3. Windows CLI - "Manual Torpedo Load"
cmd
cl /std:c17 /Iinclude src\*.c leviathan\*.c kernels\*.c sim\*.c platform_win.c ws2_32.lib iphlpapi.lib
wonkavator.exe
🔭 LEVIATHAN RECON SUITE
On boot, Leviathan runs a full passive/active sweep:
Module
What it does
Submarine Joke
hw_analysis
CPU, RAM, AES, Cores
"Checking ballast and reactor output"
net_analysis
11x11 Latency Matrix
"Pinging the fleet. Sound travels far underwater"
mcu_enum
USB Serial VID/PID scan
"Counting the torpedoes in the tube"
ip_enum_verbose
All IPs, MACs, Hostnames
"Reading every flag in the convoy"
port_scan
TCP 1-65535
"Knocking on every hatch"
fw_probe_deep
Firmware signature dump
"X-raying the hull for barnacles"
📁 REPO STRUCTURE - "BLUEPRINTS"
javascript
wonkavator-0.9.1-admiralty/
├── src/          # Core command deck
├── include/      # Ship schematics
├── leviathan/    # Sonar + Radar room
├── kernels/      # Engine room
├── stage0/       # Diver airlocks ARM/RISCV/XTENSA
├── sim/          # Dry dock simulator
└── tools/        # Shipwright tools
🌊 OPERATIONAL NOTES
Silent Running: All sockets abstracted via platform.h. No sockaddr leaks.
No Flooding: C17 standard only. Compiles on gcc, clang, MSVC.
Crash Dive: Ctrl+C or Enter to hibernate the fleet.
🤫 SUBMARINE SECRETS
If you see [LEVI-PORT] OPEN that’s a hatch we can board.
If fw_probe finds "WONK" signature, that’s one of ours. Don’t sink it.
The orchestrator prefers nodes with AES. They’re the ones with the good coffee.
Never ask the Captain why there are 11 nodes. The answer is "because 10 was too few and 12 was suspicious."
📜 CHANGELOG
v0.9.1-admiralty
[ADD] Full Leviathan recon suite
[ADD] platform.h for cross-platform periscope
[ADD] .sln and .vcxproj for VS2026 surface launch
[FIX] Killed the /clr kraken
Built with salt, coffee, and spite.
"Run silent, run deep, compile clean." - Admiral Wonka
© 2026 Wonkavator Command. All hatches secured.
