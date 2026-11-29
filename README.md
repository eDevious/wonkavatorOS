# WONKAVATOR OS - MAIN BRANCH
## "The Leviathan: Unified Host, Bare, and Simulation Kernel"

> *"One binary to rule them all. From silicon to cloud, we sail."*

Wonkavator OS is a unified hybrid kernel and autonomous network operations platform. It compiles to a single binary that can run as a HOST tool, BARE firmware, or SIM network. 

The `LEVIATHAN` CLI is your bridge for enumeration, scanning, analysis, and orchestration across all 3 domains.

Built with `-std=c17 -Wall -Wextra -Werror -pedantic`. Zero warnings. Battle ready.

### 1. SHIP SPECIFICATIONS

| Component | File | Purpose |
| --- | --- | --- |
| `boot.c` | `src/boot.c` | Ship's Bell. Kernel init + banner |
| `main.c` | `src/main.c` | The Helm. Full CLI parser |
| `platform_*.c` | `src/platform_*.c` | Hull. HOST / BARE / WIN abstraction layer |
| `kernels/` | `adaptive.c`, `hybrid.c` | Engine Room. Runtime kernel switching |
| `leviathan/` | 9 modules | The Gun Deck. Full recon and offensive suite |
| `ai/` | `tracer.c` | Crow's Nest. Behavioral anomaly detection |
| `orchestrator.c` | `src/orchestrator.c` | Captain's Table. Automated multi-stage ops |
| `snapshot.c` | `src/snapshot.c` | Ship's Log. State diffing |
| `sim/` | `sim_*.c` | Drydock. Simulated network + MCU fabric |

### 2. CONSTRUCTION - BUILD FROM SCRATCH

Requires: `gcc >= 11`, `make`, `pthread`, `Linux/WSL2/Win`

```bash
git clone https://github.com/eDevious/wonkavatorOS
cd wonkavatorOS
git checkout main
make clean && make
./wonkavator
Output binary: wonkavator
3. LEVIATHAN CLI - FULL MANIFEST
DECK 1: VESSEL DIAGNOSTICS
Command
Usage
Module
Description
enum
enum
general_enum.c
Full system enum: OS, Kernel, CPU, Procs, Sockets
ip
ip
ip_enum.c
List all interfaces, MACs, and IPs
hw
hw
hw_analysis.c
Deep hardware scan: CPU, RAM, Storage, PCI
mcu
mcu
mcu_enum.c
Enumerate USB/Serial MCUs. Lists VID/PID
DECK 2: OFFENSIVE OPERATIONS
Command
Usage
Module
Description
scan
scan <ip>
port_scan.c
TCP Connect scan. Ports 1-65535
carpet
carpet <cidr>
carpet_bomb.c
Mass subnet scan. CIDR /16-/30. Full port scan per host
fw
fw <ip>
fw_probe.c
Firewall evasion probe + OS fingerprinting
DECK 3: FLEET & NETWORK OPS
Command
Usage
Module
Description
matrix
matrix
net_analysis.c
Discover other Wonkavator nodes on LAN
watch
watch
net_analysis.c
Live matrix scan every 5s. Shows joins/leaves
orch
orch
orchestrator.c
Full autonomous sweep: enum -> matrix -> scan -> snapshot
DECK 4: INTEL & LOGISTICS
Command
Usage
Module
Description
ai-trace
ai-trace <ip>
ai/tracer.c
Baseline target and detect anomalies
snapshot
snapshot
snapshot.c
Take point-in-time system snapshot
diff
diff
snapshot.c
Diff current state vs last snapshot
DECK 5: SHIP CONTROLS
Command
Usage
Description
kernel
kernel <host\|bare\|sim\|auto>
Switch runtime mode. sim enables sim_net
help
help
Display this manifest
exit
exit
Secure the ship and exit
4. SAMPLE ORDERS
bash
# Full self-diagnostic
> enum
> ip
> hw
> mcu

# Recon a target
> fw 192.168.1.1
> scan 192.168.1.1

# Fleet operations
> matrix
> watch

# Autonomous mission
> orch

# Mass bombardment - USE WITH CARE
> carpet 10.0.0.0/24
5. ADMIRALTY NOTES - MAIN vs 0.9.2
0.9.2_admiralty
main
Kernel
Split host/bare
Unified hybrid.c + adaptive.c
CLI
Partial
100% coverage of all leviathan modules
Duplicates
Yes
Cleaned
SIM
Basic
Full sim_net_matrix support
main is the stable flagship. Use this for new development.
6. PERFORMANCE WARNINGS
scan and carpet are currently single-threaded TCP connect scans.
localhost: ∼1-2 min
/24 subnet: ~hours to days
Threading and SYN-scan coming in 0.10.0
7. LICENSE
MIT License. For research and defensive purposes.
WONKAVATOR MAIN - ALL HANDS ON DECK
