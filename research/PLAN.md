# Plan

Open work: the binaries that still link part of their code as asm generated from the firmware file
(`out/build-hnav-eu/<name>/asm` shows what is left) or as parked bodies. Each `make <name>` rebuilds its file byte for byte at
every step; a converted object is one commit, with its line in `layout/<name>.cobjects` (or the `object` lines of
`layout/<name>.link`) and the build identical. `research/WHOLE-BINARY.md` is the procedure, `research/<name>.md` the working notes and
parked functions.

## Toolchain facts

- Harman built the media binaries with QNX's GCC 3.3.5: the unstripped 3G+ `efs-system/sbin/io-media-nvidia` has 358
  objects tagged `GCC: (GNU) 3.3.5 (qnx-nto)` and 20 tagged `2.95.3` (runtime). Across both firmwares the `.comment`
  tags are 3.3.5 (qnx-nto) (1017), 3.4.4 (483, the 3G+ BT stack), 2.95.3 (442 + 244), 4.2.1 (376), 3.3.1 (21).
- The 3G High ifs-root binaries (`MMI3GApplication`, `mme-becker`, `io-media-nvidia`, `PSSBSSProcess`) are stripped
  by mkifs, so their compiler is inferred from the 3G+ copies and the libraries next to them.
- ABI: ELF32 SH-4 little endian, `-m4 -ml`, QNX 6.3.

## MMI3GApplication

The HMI, C++, ~142,000 functions. Statically linked upstream or public libraries go first, built from their published
source. Links with ld 2.16.1. Harman's code is GCC 3.4.4 `-Os -fdelayed-branch -fno-crossjumping -fno-exceptions
-fno-rtti -fno-strict-aliasing` (`research/WHOLE-BINARY.md` section 3).

## mme-becker

All code is built from source, Gracenote's library (`src/gracenote`) and the WMA decoder and ASF parser (`src/wmadec`) included. Code
that loads, builds or holds keys, client IDs or licences stays in asm for good (`research/mme-becker.md`). Links with ld 2.15 `-E`. MME
code is QNX GCC 2.95 `-O1 -fno-function-cse -fno-delayed-branch`; each cobjects line carries its data section addresses.

## io-media-nvidia

QNX's io-media with Harman's nVidia graph and filter code, C++.
All code, exception tables and data are built from source except the three spans in `layout/io-media-nvidia.stock`, which the build copies from the
firmware file: the DSP image and the CSS keys stay there for good (`research/io-media-nvidia.md`, "Read from the firmware file").
Links with ld 2.15. Graph code (`nv-audio.cc`) is GCC 3.3.5 `-O0 -fomit-frame-pointer`, `wms_control` 3.3.5 `-O2`
(`research/WHOLE-BINARY.md` section 3).

## multicored and MMI3GEmergencyApp (CN only)

The Chinese firmware has older versions. What has no matching C yet comes from the firmware file through `tools/stockasm.py`; the lists
are in `research/multicored.md` and `research/MMI3GEmergencyApp.md`.

## NvDspCodecs

The media DSP's program. nVidia's functions move to C built with TI's compiler, one original file at a time
(`layout/NvDspCodecs.functions`, method in `research/NvDspCodecs.md`); data tables are C built with GCC (`layout/NvDspCodecs.units`). The rest builds from
generated assembly. The SBC encoder, DTS, the outer
layer of WMV9 and the DTCP library are CGT 5.1.0 `-o2` and move the same way. The other codecs and CSL are CGT 4.32;
hand-written code stays assembly.

## Out of scope

NVIDIA's driver and GL builds (`devg-NVMiniRM`, `devg-NVMEM`, `devg-NVTS`, `NvElfLoader`, `GPIOSet`,
`libGLES_CM`, `libEGL`, `libned`), QNX builds (`USER=pspbuild`/`toolsbuild`/`oscomp`/`osbuild`: `devb-eide-hbfpga`,
`devf-generic`, `devf-ram`, `netstat`, `devc-sersci`; openQNX's `showmem`), IBM J9 and third-party libraries.
