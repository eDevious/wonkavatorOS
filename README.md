# WONKAVATOR OS v0.9.2-ADMIRALTY
## "The Leviathan of Hybrid Kernels"

> *"From the depths of bare metal to the clouds of simulation, we sail all seas."*

Wonkavator OS is a hybrid research kernel + network enumeration suite. It runs in 3 modes: `HOST`, `BARE`, and `SIM`. The CLI "LEVIATHAN" gives you a full suite of reconnaissance, analysis, and orchestration tools.

Built with `-std=c17 -Wall -Wextra -Werror -pedantic`. No warnings. No mercy.

### 1. CHARTING THE VESSEL

| Deck | Purpose |
| --- | --- |
| `src/boot.c` | Ship's Bell. Boot banner and init sequence |
| `src/main.c` | The Helm. CLI command parser |
| `src/platform_*.c` | Hull Plates. HOST / BARE / WIN abstraction |
| `src/kernels/adaptive.c` | Engine Room. Kernel mode switching |
| `src/leviathan/` | The Cannons. All enumeration and scan modules |
| `src/ai/` | The Crow's Nest. Anomaly detection |
| `src/orchestrator.c` | The Captain's Table. Full automated sweeps |
| `sim/` | The Drydock. Network and MCU simulation layer |

### 2. BUILDING THE SHIP

Requires: `gcc`, `make`, `pthread`

```bash
git clone https://github.com/eDevious/wonkavatorOS
cd wonkavatorOS
git checkout 0.9.2_admiralty
make clean && make
./wonkavator
3. THE LEVIATHAN CLI - FULL COMMAND REFERENCE
Type help at the prompt for the full manifest.
RECONNAISSANCE DECK
Command
Args
Description
enum
Full system enumeration. OS, CPU cores, IPs, Processes, Sockets. From general_enum.c
ip
List all network interfaces and assigned IPs. From ip_enum.c
hw
Hardware analysis. CPU, RAM, Disks, PCI devices. From hw_analysis.c
mcu
Enumerate USB and Serial MCUs connected to the hull. From mcu_enum.c
OFFENSIVE DECK
Command
Args
Description
scan
<ip>
TCP Connect scan. Ports 1-65535. Slow and thorough. From port_scan.c
carpet
<cidr>
"Carpet Bomb" a subnet. /16 to /30. Full port scan per host. From carpet_bomb.c
fw
<ip>
Firewall probe and passive OS fingerprint. From fw_probe.c
FLEET OPERATIONS
Command
Args
Description
matrix
Scan LAN for other Wonkavator nodes via ARP. From net_analysis.c
watch
Live matrix scan every 5 seconds. Ctrl+C to stop. From net_analysis.c
orch
Run full orchestrator sweep: enum + matrix + snapshot. From orchestrator.c
ANALYTICS & LOGISTICS
Command
Args
Description
ai-trace
<ip>
AI anomaly detection baseline for target. From ai/tracer.c
snapshot
Take system snapshot of state
diff
Compare current state to last snapshot
SHIP CONTROLS
Command
Args
Description
kernel
<host\|bare\|sim\|auto>
Switch kernel mode. sim will init sim_net
help
This menu
exit
Abandon ship
4. EXAMPLE VOYAGES
bash
# Chart your own vessel
> enum
> ip
> hw

# Scan the local lighthouse
> scan 127.0.0.1

# Find other ships in the fleet
> matrix
> watch

# Full battle plan
> orch

# Bombard a grid square
> carpet 192.168.1.0/24
5. NOTES FROM THE ADMIRALTY
0.9.2_admiralty is HOST mode by default. For BARE you will need to cross-compile for your target.
Full port scans are serial and slow by design. scan can take 1-5min on localhost, longer on WAN.
carpet on a /24 is 16.7M port connects. Use smaller CIDRs for testing.
All Leviathan modules are now wired to the CLI. No dead cannons.
6. LICENSE
MIT. Go forth and conquer the 7 networks.
