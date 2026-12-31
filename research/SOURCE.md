# MMI 3G High endgame: rebuilding the firmware from source

Firmware for the Audi MMI 3G High (MU9308, QNX 6.3.2 on SH-4) rebuilt from source: native binaries in C and C++ that
compile to the firmware's files byte for byte, the Java HMI compiled back into the same bytecode, and the firmware
update packed again from those builds. Once a component rebuilds exactly, it can be changed and flashed like any other
program.

The firmware is the K0257_6 update (HNav_EU_K0257_6_D1) for the B8-platform cars with MMI 3G High: Audi A4 B8, A5 and
Q5. The same update also serves the 3G High of the A6 C6, A8 D3 and Q7 (main units
MU9307 and MU9308 share one set of images; the discs carry their BO_D3, DSP_G3_C6 and BO_Q7 parts).

## Status

- 54 native components (40 in ifs-root, 14 in efs-system) build byte identical to the firmware; `src/README.md` lists
  the libraries and tools among them.
- Four binaries link byte for byte from C/C++ plus asm generated from the firmware file for what is not converted yet:
  `MMI3GApplication`, `mme-becker`, `io-media-nvidia` and `PSSBSSProcess`.
  `PLAN.md` has the goal for each, `research/<binary>.md` the working notes.
- The Java HMI (`de.audi`, `com.harmanbecker`, `org.dsi`) compiles from source to identical or provably equivalent
  bytecode. `DSITracer.jar` is byte identical; `lsd.jxe` is romized by IBM's own tool and differs only in bytes the
  romizer leaves unwritten.
- `make fw hnav-eu` packs every build into the stock update; every file except `ifs-root.ifs` (because of `lsd.jxe`) and
  `metainfo2.txt` comes out identical to the stock package.

## Setup

Everything is built inside the Nix flake: `nix develop` provides the reproduced QNX compilers (GCC 2.95.3, 3.3.5 and
3.4.4 with QNX's patches), binutils 2.13.2.1, 2.15 and 2.16.1, `mkifs`/`mkefs` and the JDKs. openQNX and the upstream
library sources are fetched by nix and the build scripts.

The firmware is not in the repo. Each stock update is one archive named after it, zip or rar, all in one folder:

| Firmware | Archive |
|---|---|
| `hnav-eu` | `HNav_EU_K0257_6_D1.zip` |
| `hnav-us` | `HNav_US_K0133_3_D1.zip` (8R0906961CP) |
| `hnav-cn` | `HNav_CN_K0377.zip` (AUDI K0377固件，4S) |
| `bnav-eu` | `BNav_EU_K0260_1_D1.zip` (the rar inside 8R0906961DP (BNav_EU_K0260_1_D1).zip) |

The A5OC firmware threads for the [3G High](https://www.a5oc.com/threads/mmi-3g-3gp-navigation-6-36-0-and-firmware-updates-currently-2023-europe.176144/)
and the [3G Basic](https://www.a5oc.com/threads/mmi-3g-basic-navigation-5-35-2-and-firmware-updates-currently-2022-2023.113473/)
have the EU ones. The archive has the update's `metainfo2.txt` at its top or in one folder; its own checksum does not matter, the files inside are checked.

The folder is `stock/` in the repo (ignored by git), a symlink there or `FW_DIR=<dir>`, and is only read. The first build that needs the update unpacks it with
`tools/stock_fw.sh <fw>` into `fw-<fw>/`: `metainfo2.txt` and the main unit's folders, checked against `layout/<fw>.fw.sha256`, and what
only the emulator reads (`sss/general`, EU's `efs-persist.efs`), checked against `layout/<fw>.extra.sha256`. `FW_PKG=<dir>` points at an
unpacked copy instead. `make firmware hnav-eu` unpacks
ifs-root, ifs-emg and efs-system into `firmware/` and checks every file against `layout/hnav-eu.firmware.sha256`; a build
that reads the firmware (a binary still partly in asm, the Java) runs it when `firmware/` is missing. Binaries fully
in source build and verify without it.

### TI's DSP compilers (optional)

nVidia's functions in `NvDspCodecs.elf` are built with TI's C6000 compiler 5.1.0, which is not in the repo either. Log in to TI,
fill in the [export form](https://software-dl.ti.com/dsps/forms/self_cert_export.html?prod_no=ti_cgt_c6000_5.1.0_setup_linux_x86.bin&ref_url=https://software-dl.ti.com/dsps/dsps_registered_sw/sdo_ccstudio/codegen/C6000/5.1.0)
and add the file to the Nix store once:

```sh
nix store add --mode flat --name ti_cgt_c6000_5.1.0_setup_linux_x86.bin ti_cgt_c6000_5.1.0_setup_linux_x86.bin
```

The build installs it without asking, so add it only if you accept TI's licence, which the file shows when you run it.

The codecs in the same file are built with 4.32, which TI has for Windows only ([export form](https://software-dl.ti.com/dsps/forms/self_cert_export.html?prod_no=ti_cgt_c6000_4.32_setup_win32.exe&ref_url=https://software-dl.ti.com/dsps/dsps_registered_sw/sdo_ccstudio/codegen/C6000/4.32)). The build unpacks it without
running the installer; its licence is `license.txt` in the file (`7z x`):

```sh
nix store add --mode flat --name ti_cgt_c6000_4.32_setup_win32.exe ti_cgt_c6000_4.32_setup_win32.exe
```

Only `NvDspCodecs` uses these two. If either is missing, the build says so and makes the image from the stock file and
`src/NvDspCodecs/patches.txt` instead, the same image byte for byte (CI builds it this way).

### MMI 3G Basic (BNav)

`make bnav-eu` builds the same components against the BNav_EU_K0260_1_D1 update for the MMI 3G Basic (MU9304) instead.
`fw-bnav-eu/` has the archive's top-level `metainfo2.txt`, `MU9303/` and `MU9304/` (version 1079; the older base in its disc
dirs `1/` and `2/` is not used). `make firmware bnav-eu` unpacks it into `firmware/3gb-k0260/` and checks it against
`layout/bnav-eu.firmware.sha256`; builds go to `out/build-bnav-eu/`.

Each firmware is described by `layout/<fw>.fw` (`hnav-eu`, `hnav-us`, `hnav-cn` and `bnav-eu`): its tree under `firmware/`, main
unit, package, sums files and build parameters. `layout/<fw>.place` holds where mkifs placed each ifs-root ELF file
(`tools/fw_place.py`), which the last step of a build reads for `--paddr`/`--size`. Components a
firmware does not ship, that still differ on it or that are not set up for it yet (dsitracer) name theirs in
their `fw` fact (Build below); `io-media-generic`, which only the Basic ships, has `bnav-eu`. The BNav's `lsd.jxe` is built from
the High's Java outside the screen packages: `tools/lsd.py` leaves the other display's packages out (`basic`,
`evolution`) and keeps the basic screen classes without a source from the image. On `source` the BNav's other 87
components and `io-media-generic` verify, every class of its `lsd.jxe` equals the image's
(`LSD_FW=bnav-eu tools/jxe_romcmp.py`), and only `ifs-root.ifs` (because of `lsd.jxe`) and `metainfo2.txt` differ from the
stock update in `make fw-verify bnav-eu`; on `main` its card has the A2DP changes (`A2DP.md`, "3G Basic").

### US 3G High (HNav US)

`make hnav-us` builds the HNav_US_K0133_3_D1 update (8R0906961CP) for US MMI 3G High units, MU9307/MU9308 like the EU
one. The unpacked `metainfo2.txt` lists the main unit only, as the other modules of the update are not in it. `make firmware hnav-us` unpacks it into `firmware/3gh-us-k0133/`, builds
go to `out/build-hnav-us/`. `research/3G-HIGH-US.md` says what differs from the EU firmware. Small differences are
`#ifdef`s in the shared source, named after what differs (`NO_EXCEPTION_RU`), larger ones are files in `src/<name>/hnav-us/`. `PSSBSSProcess` links the same
objects in another order (`src/PSSBSSProcess/hnav-us/order.txt`). No Java class comes from the image: `src/lsd-hnav-us/`
holds the classes only US has as `.java` files, and for a class it shares with the EU only what differs:

- `ids.txt`: `<class path prefix> <first>[-<last>] <shift>`, text ids that are numbered differently. They are shifted in
  every line taken from the shared class.
- `dropped.txt`: shared classes US does not have.
- `<class>.override`, applied by `tools/java_override.py` when `tools/lsd.py` builds (result in
  `out/lsd-hnav-us/expanded/`). A member is named `Class/method(types)` or `Class/field`, nested classes `Outer/Inner/...`:

| Step | Meaning |
|---|---|
| `drop <member> =<checksum>` | US does not have it |
| `add after <member>`, `add first <class>` | the `+` lines are new members |
| `edit <member>` | `-`/`+` lines with context, hunks separated by `@@`; `-` and context lines are the shared class's text |
| `replace <member> =<checksum>` | the `+` lines are the whole member |

The build stops when a named member is gone, an edit no longer matches the shared class, or a dropped or replaced member
changed there (the checksum is of the shared text): bring the change over, then set the new checksum. To write an override, edit a full copy of the class and run
`tools/java_override.py make <shared.java> <copy.java> <class path> src/lsd-hnav-us/ids.txt`.

### Chinese 3G High (HNav CN)

`make hnav-cn` builds the HNav_CN_K0377 update for Chinese MMI 3G High units (MU9307/MU9308). `research/3G-HIGH-CN.md` says what
differs. The sources are arranged as for the US, with `src/<name>/hnav-cn/`, `layout/<name>.hnav-cn.*` and:

- `src/lsd-hnav-cn/`: as `src/lsd-hnav-us/`, plus `rewrites.txt`, `<class path prefix>`, pattern and replacement separated by
  tabs, applied to every line taken from the shared class before the ids are shifted. The Harman classes are compiled with
  javac 1.4.2 like the rest, not 1.5.

On `main` CN uses the EU sources wherever the hardware, the region and Audi's own CN programs allow it: only `libhybrid` has a CN variant
left, the emergency system and `DSITracer.jar` stay Audi's files, and an override that only left out or renamed EU code is dropped.
`research/3G-HIGH-CN.md` lists what stays different.

### One HMI source, several address maps

MMI3GApplication is the same source on all of them, linked at other addresses. The sources and `layout/MMI3GApplication.*`
name the High's addresses; `layout/MMI3GApplication.bnav-eu.map` says where each address is on BNav, and the BNav build runs
on a translated copy of both (`tools/fwmap.py apply`, `out/build-bnav-eu/MMI3GApplication.src/`). The High build reads no
map. The map's lines, all High addresses unless said otherwise:

| Line | Meaning |
|---|---|
| `run <start> <end> <shift>` | this range is at the same distance on BNav |
| `point <high> <bnav>` | a function that differs, but whose BNav address is known, so other C can call it |
| `asm <address>` | the C for this function is not used on BNav, which keeps its own code |
| `F`, `R` | BNav's own functions and code ranges (BNav addresses), as in a `.bodies` file |

Conversions go into these layouts with High addresses and reach BNav through the map without another step. When
`MMI3GApplication.bodies` or `.link` changes, remake the map:

```sh
app=mnt/ifs-root/usr/apps/MMI3GApplication l=layout/MMI3GApplication
python3 tools/fwmap.py derive firmware/3gh-k0257/*_ifs-root_41/$app firmware/3gb-k0260/*_ifs-root_41/$app \
  $l.bodies $l.link $l.bnav-eu.map
```

`sdcard/` holds tools that run from the SD card and ship only with the 3G+ firmware (showScreen). Their originals
are not in the update and are not needed: `make <name>-verify` checks the build against `layout/sdcard.sha256`.

## Build

```sh
nix develop
make -j12 hnav-eu            # every component, each into out/build-hnav-eu/<name>/
make -k -j12 verify hnav-eu  # every component checked against its firmware sha256
make fw hnav-eu              # the firmware update, in out/build-hnav-eu/fw/card/
```

| Target | Builds |
|---|---|
| `all` (default) | every component |
| `<name>` | one component, e.g. `make libmmap hnav-eu` |
| `<name>-verify`, `verify` | one or every component, checked against `layout/hnav-eu.firmware.sha256` |
| `fw` | the firmware update (Firmware update below) |
| `release`, `restore` | the update as a zip to publish, and the stock update as one that flashes back |
| `fw-verify` | `verify`, then every file of the update checked against `layout/hnav-eu.fw.sha256` |
| `qnx-<name>` | a helper program from `qnx/<name>/`, built by `tools/ninja/helpers.py` |
| `list`, `clean` | the targets; remove `out/build-hnav-eu/` |

Every target needs a firmware name, `hnav-eu`, `hnav-us`, `hnav-cn` or `bnav-eu`: `make fw hnav-eu`, `make verify bnav-eu` (or `FW=bnav-eu`; MMI 3G Basic
(BNav) above). Two firmwares can be named together, `make hnav-eu bnav-eu <targets>`, or built by two makes at the same time;
two makes for the same firmware in one checkout are not supported. `BUILD_JOBS=3` caps the jobs of the whole run.

`make` runs `tools/ninja/generate.py <fw>`, which reads every component's description and writes `out/build-<fw>/build.ninja`
(all compile and link steps) and `out/build-<fw>/components.mk` (the names, verify goals and update files the Makefile
needs). Ninja then reruns the steps whose sources, headers, layout files, tools, flags or toolchain changed. A failed step
leaves no output behind. An editor gets its compile commands from the same graph:

```sh
ninja -f out/build-hnav-eu/build.ninja -t compdb cc > compile_commands.json
```

### Describing a component

A component is `src/<name>/build.py`: facts as plain variables, then `build(b)`, which adds the steps. `src/rdhex/build.py`:

```python
out = "rdhex"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/rdhex"


def build(b):
    start, end = b.crt("crti", "crt1", "crtbegin")
    flags = "-O2 -fomit-frame-pointer -fno-regmove -fno-gcse-lm"
    units = [b.cc(name, flags, "sh3e", headers="sdk", objcopy=b.ABS) for name in ("hblog.c", "rdhex.c")]
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True, abs=True))
    libc = b.stub("libc.so.2", "sdk2.sizes")

    program = b.link("rdhex.ld", *start, *units, libgcc, libc, b.slog("sh3e"), *end)
    b.qnx_info(program, "rdhex", "--pack", usage="rdhex.c", NAME="rdhex", ...)
```

Read it from the top: the runtime objects before and after the program's own, one compile per source with its flags and
assembler `--isa`, the libgcc members, a libc stub with the original's symbol sizes, the link in the original's object
order, and the stamp mkifs and `usemsg` left on the file. The last step has to build `out`.

| Fact | Meaning |
|---|---|
| `out` | the built file, in `out/build-<fw>/<name>/` |
| `orig` | the file it rebuilds, relative to the firmware's tree: `<name>-verify` checks it against the sums file, and `make fw` packs it when it is in ifs-root or efs-system |
| `outs` | more files other components or the update use |
| `files` | `{"ifs:<path>": "<output>"}`, what `make fw` packs besides `orig`: an output, or a file under `src/`; `efs+:<path>` for one the stock image lacks. It wins over a component whose `orig` is the same path. A function of the firmware when the firmwares differ. Its outputs need no `outs` |
| `fw` | the firmwares it applies to, when not all |
| `differs` | why the built files are not byte-identical, when they can't be |
| `name` | the component's name, when it isn't the folder's |

Paths are relative to the component's folder, or start with `src/`, `layout/`, `qnx/`, `out/` or `.cache/`. Steps return the
path of what they build, to pass on to the next one. `b.gcc` and `b.ld` set the default compiler and linker versions.

| Step | Does |
|---|---|
| `b.sources(folder)`, `b.words(file)`, `b.cflags(source)` | list sources, read a layout file, read a source's flags line |
| `b.cc`, `b.compile`, `b.assemble` | source to object, source to asm, asm to object |
| `b.compile_at` | source to asm as if it lay at another path, for debug info that names the original folders |
| `b.crt`, `b.lib1func`, `b.libgcc_member`, `b.archive`, `b.slog` | the runtime objects |
| `b.stub`, `b.stubs`, `b.sizes` | stub libraries to link against |
| `b.link`, `b.link_shared` | a program or a library |
| `b.mkifs_strip`, `b.qnx_info`, `b.qnx_usemsg` | the finished file |
| `b.speech_library`, `b.DATA_REL` | a Harman speech library from its objects: runtime, stubs, link and strip; the `.data.rel` edit its sources need |
| `b.regroup` | compiled files split into the original's objects; `files=` gives the objects that `file` lines of `objects.txt` name |
| `b.harman`, `b.pure` | a Harman program from its sources' flags lines |
| `b.soshdr`, `b.firmware_asm` | a binary still partly in asm (`src/mme-becker/build.py`) |
| `b.header`, `b.fetch`, `b.write`, `b.changed` | a generated header, a downloaded source tree, a text file, a file kept when its content is the same |
| `b.openqnx`, `b.kercall`, `b.link_static` | an openQNX libc source (patch, leaf functions, dropped sections); a kernel call stub; a static program with its map |
| `b.crtstuff`, `b.cxx_runtime`, `b.libcpp`, `b.libcpp_asm` | GCC 3.4's crtbegin/crtend, its C++ runtime, QNX's libcpp |
| `b.pinned_list`, `b.unit_name`, `b.pinned` | the changed functions of `layout/<name>.pinned`, linked below the firmware's own file (`research/WHOLE-BINARY.md` section 9) |
| `b.run(output, command, *inputs, needs=...)` | anything else |

- `b.run` replaces `$in`, `$out` and `$outdir`. A shell `$` is written `$$`. Every `tools/` script in the command becomes an
  input together with the modules it imports; name every other file the command reads in `needs`.
- A step declares every file it writes. When the names are only known after it has run, it writes them into a folder
  nothing else writes to and declares that folder and a list file; deleting a single file in there by hand goes unnoticed.
- Only add a helper to `tools/ninja/` when two components need it.

Check a new `build.py` with `make <name>-verify <fw>`, a second `make <name> <fw>` (`no work to do`), and a changed source or
layout file, which should rebuild only what reads it.

`tools/namecheck.py` checks MMI3GApplication's sources and layouts in seconds, without compiling: functions defined twice,
wrong addresses, forms `tools/fwmap.py` would not translate, unlisted sources. Run it before a full build.

## Native binaries

`research/WHOLE-BINARY.md` is the procedure: reading the object structure from the symbol table, finding the compiler and
flags, the QNX runtime objects, writing the build script, the source shapes each compiler needs, and stock QNX code
from openQNX.

A binary still partly in asm is built by `tools/fwasm.sh`: `tools/asmtree.py` turns the firmware file into one
assembly section per function (extents from Ghidra, `layout/<name>.bodies`) and `tools/asmsrc.py` splits it into the
units of `layout/<name>.link`. The C objects listed in `layout/<name>.cobjects` replace their asm, and the link places
everything at its stock address, so the file is byte identical at every step.

Sources use readable names (from log strings, PLT names or what the code does) bound to the original symbols with asm
labels (`int _msgnext(...) __asm__("FUN_081b4740");`).

A changed function in a partly-asm binary cannot be relinked at the stock addresses; `layout/<name>.pinned` links the
changed objects below the stock image and jumps to them (`research/WHOLE-BINARY.md` section 9).

Tools for matching single functions:

```sh
tools/match.py <binary> <addr> <file.c> <function> [name=0xaddr...] [--flags=...]   # compile, link at addr, compare
tools/matchsrc.sh <name> <file.c>               # a source against the firmware, following its asm labels
tools/pool.py <binary> <gendir> <start> <end>   # literal pool words with tree names
tools/disasm.py <binary> <start> <end>          # disassembly of an address range
tools/ghidra.sh decompile <binary> <addr>...    # Ghidra's decompile (export: the whole binary)
```

## Java HMI (lsd.jxe)

`lsd.jxe` is a J9 2.3 ROM image (Foundation 1.0, startup class `de.dreisoft.lsd.LSD`) holding the HMI and the
libraries it runs on. `research/JAVA-BYTE-MATCH.md` is the procedure for matching it.

| Part | Packages | In lsd.jar |
|---|---|---|
| HMI | `de.audi` (`src/lsd/`) | compiled from source (Sun javac 1.4.2, `-source 1.2 -target 1.1 -g`) |
| HMI, Harman | `com.harmanbecker`, `org.dsi` (`src/lsd-harman/`) | compiled from source (Sun javac 1.5.0, `-source 1.2 -target 1.1 -g`) |
| Libraries | `java`, `javax`, `com.ibm` (IBM J9), `org.osgi`, `de.dreisoft` (3SOFT OSGi), `fi.hybrid` (Hybrid Graphics) | the original classes, unchanged |

```sh
tools/lsd.py gen       # out/lsd/orig.jar: the image as class files, plus CFR/Procyon output
tools/lsd.py ref       # out/lsd/ref: library classes, resources and orders from the image
tools/lsd.py build     # out/lsd/lsd.jar
tools/lsd.py jxe       # out/lsd/lsd.jxe: lsd.jar romized like the original image
tools/lsd.py compare   # every rebuilt class against the original (out/lsd/compare.txt)
tools/lsd.py check src/lsd/<File>.java    # single files, -d for the javap diff
```

`make lsd hnav-eu` builds `out/build-hnav-eu/lsd/lsd.jxe` for ifs-root and `make dsitracer hnav-eu` builds `DSITracer.jar` for efs-system.
`compare` grades each class as identical code, identical control flow, equivalent statements (`tools/lsdsem.py`) or
different; `tools/lsdmut.py` checks the comparator by breaking equivalent methods and listing the breaks it misses.
The romizer is IBM's `jar2jxe` 2.3 (WEME 6.1, Windows CE ARM), run under a user-mode emulator by `tools/jar2jxe.py`.

`src/lib/` holds library sources for reference only (IBM's Harmony contribution where it compiles equivalent,
decompiled code elsewhere); `src/lsd-stubs/` declares two classes the HMI references but the image lacks.

## Firmware update

`make fw hnav-eu` puts every component that rebuilds byte for byte into the stock K0257_6 update with `tools/pack_fw.sh`;
everything else stays the original. `version-hnav-eu.txt` sets `metainfo2.txt`'s `release` and the ifs-root and efs-system
versions. `FLASHING.md` describes getting a card onto the car.

Both images are packed by QNX's own `mkifs`/`mkefs`: openQNX `utils/m/mkxfs` (6.4.0) built for the host with
`patches/mkxfs/`, which make it produce what the firmware's 6.3.2 mkifs did. Unpacking a stock image and packing it
again gives it back byte for byte:

| Image | Unpack to staging tree + buildfile | Pack |
|---|---|---|
| ifs-root | `tools/ifs_tree.py <image.ifs> <dir>` | `tools/mkifs.sh <dir> <out.ifs>` |
| efs-system | `tools/efs_tree.py <image.efs> <dir>` | `tools/mkefs.sh <dir> <out.efs>` |

The buildfile lists every entry in image order with its stock uid, gid, permissions and mtime; files may change
size. The ifs-root startup program and procnto go in as the bytes from the image, the boot script is decompiled to
buildfile syntax, and the staging tree's `ifs.fixups` restores the few bytes mkifs does not produce.

## Layout

| Path | Contents |
|---|---|
| `src/<name>/` | Sources and build script of each component |
| `src/lsd/`, `src/lsd-harman/`, `src/lib/` | Java HMI sources (Audi, Harman) and library reference sources |
| `layout/` | Per-binary link data (function extents, link order, objects, parked bodies) and firmware sha256s |
| `tools/` | Build, matching, image and Java tools |
| `nix/`, `patches/` | Toolchain builds and the patches that reproduce QNX's compilers, binutils and mkxfs |
| `qnx/` | QNX 6.3.2 interface headers, runtime stubs and helper programs |
| `research/WHOLE-BINARY.md`, `research/JAVA-BYTE-MATCH.md` | Procedures for rebuilding a native binary or Java code byte for byte |
| `PLAN.md`, `research/<binary>.md` | Open work, and notes on the binaries still partly in asm |
| `FLASHING.md` | Flashing a built card to the car |
| `sdcard/` | Tools run from the SD card (showScreen), built like `src/` |
| `stock/`, `fw-<fw>/`, `firmware/`, `orig/`, `out/`, `.cache/` | Stock update archives, the unpacked update, its unpacked images, SD-card originals, build output, fetched sources (ignored) |
