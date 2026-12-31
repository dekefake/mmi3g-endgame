# PSSBSSProcess

The phone and Bluetooth services process (`usr/bin/PSSBSSProcess`), C. `src/PSSBSSProcess/build.py` builds it from source without
the stock file. The EU High and the Basic have the same file but for the load address. The US and CN Highs have an older one: `OLD_SERVICES` and `OLD_DATA_ACCESS`
in the sources, `versions.h`, and the link order in `hnav-us/order.txt`.

## Build facts

| Part | Source | Compiler |
|---|---|---|
| Harman/Temic code | `src/PSSBSSProcess/*.c`, grouped into the original's objects by `objects.txt` (`tools/regroup.py --function-sections`) | GCC 3.4.4 `-Os -fno-gcse -ffunction-sections`, a few files 3.3.5 (no `-gcc=`) |
| SQLite 3.3.7, two runs of objects between the Harman ones (`legacy`..`where`, `analyze`..`date`) | GitHub tag `version-3.3.7`; `opcodes.[ch]` from the 3.3.7 source zip (no awk reproduces their numbering) | GCC 3.4.4 `-Os -fno-gcse -ffunction-sections -fdata-sections` |
| io-char | `io-char/` | QNX GCC 2.95.3 `-O -fno-delayed-branch` |
| libpm, libps | `libpm/`, `libps/` | qnx-nto GCC 2.95.3 `-O -fno-function-cse` |
| libc's `_salloc.c`, `slog.c`, behind `libc.so.2` | `libc/` (openQNX 6.4.0) | GCC 2.95.3 `-O2 -fno-delayed-branch -msmallpools` |
| libgcc's `__set_fpscr`, `__ashldi3`, `__ashrdi3` | `lib1funcs-3.4.s`, `libgcc/ashldi3.c` | gas `--isa=sh3e`, GCC 3.4.4 `-O2 -fno-delayed-branch` |

- A new object in `objects.txt` starts only where a string, a table or the US link order proves it, so an object there can hold several of
  the original's. The named ones are those `hnav-us/order.txt` moves; SQLite's `alter` and `date` link apart from its other files there.
- `unusedStrings.c` and `unusedBuffers.c` are the strings and buffers of functions `--gc-sections` removed; the `ref` line has the imports only
  those functions called.
- Eight io-char, libpm and libps functions nobody references are in the binary: `-u` keeps them. The objects stay separate on the link
  line, `ld -r` changes the `.dynstr` order of the libc imports.
- Some functions carry an empty `__asm__ volatile ("" : : "r" (x))`: `x` needs one more reference to keep its register, and where the
  original has it is not known (`MediaRm_io_devctl`, `BssIrmc_Callback`, `BssPbftp_Callback`, `obapp_srvChEvent`, `BssGap_NextEntry`).

## Names

The service table at 0x083b57b0 (28-byte rows) holds init, deinit and the profile name (A2DP_SOURCE, AVRCP_CONTROLLER,
BTHS, FBUS_RFCOMM, HSP, IrMC, OPP, SDAP, SPPCRD, ...); the io node list at 0x083b59fc names the devices (a2dpctrl,
avrcpdev, bthsctrl, fbus, ...). Name string-less functions from these two tables. The SDP database (literal 0x83e5728,
`@(12)`) is the `bt_glob` member at 0xe9c0, not a separate object at 0x83e572c.

Each phone driver's string pool ends with its `P001:<model>` string, which its Create logs. The functions named `Iphone_`
(08199750..0819bcc0) use the `P001:HFP10CCAP` pool; the IPHONE driver (Create 0819e78c) is `AppleIphone_`, the
ECALL one after it `Ecall_`.
