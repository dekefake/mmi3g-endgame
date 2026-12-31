# Chinese 3G High firmware compared with the EU and US ones

How much HNav_CN_K0377 (`AUDI K0377固件，4S.rar`, sha256 `b905c54f...700faae6`, region China) shares with
HNav_EU_K0257_6_D1 and HNav_US_K0133_3_D1. All three are for MU9307/MU9308, hardware 41. The CN firmware is rebuilt from
source (`research/SOURCE.md`) and boots in the emulator (`emu/run.sh hnav-cn`), where navigation and Info wait for map data; nothing was run on a head unit.

In short: the same firmware with another navigation. Audi's navigation is left out, in the native HMI and in Java, and a
separate program, `aw/xip/Navigation` (30 MB), does its work. Without that program 96.3% of the native code is in the US
firmware. In what the two share, CN is closer to US than to EU, and part of the Java is a different version.

## Images

| | CN compared with EU and US |
|---|---|
| `fpga`, `fpga-emg`, `postUpdateScript` | byte-identical to both |
| `ifs-emg` | other build: 64 of 161 files byte-identical |
| `ifs-root` | 298 of 383 files are in both, 62 byte-identical; only in CN: the navigation, its icons and helpers, a Chinese font |
| `efs-system` | 1,575 of 1,938 files byte-identical to US, 533 to EU |
| Versions | `MainUnit` 0374; HMI built 2011-07-26 (US 2012-10-08, EU 2013-06-05) |

`ifs-root` is 47.5 MB. The flash has room for 50.9 MB, so 3.4 MB are free; the EU build on `main` adds 0.06 MB to the stock
size.

The archive is the full update, with radio, amplifier, digital TV and Chinese, Japanese and English speech modules.

## Native code

| Distinct code windows of | found in | |
|---|---|---:|
| CN | US High | 73.2% |
| CN | EU High | 72.8% |
| CN without `/aw/` | US High | 96.3% |
| CN without `/aw/` | EU High | 95.8% |
| CN without `/aw/` | EU Basic | 86.3% |
| US High | CN | 80.0% |

Files with the largest differences:

| File | CN code in US | |
|---|---:|---|
| `MMI3GApplication` | 93.9% | 18.1 MB instead of 30.8 MB, without most of the SPH navigation |
| `ircCtrl` | 85.8% | |
| `srv-hddmgr` | 77.7% | |
| `multicored` | 33.4% | |
| `io-usb`, `devu-ehci.so`, `devu-ohci.so`, `libusbdi.so.2`, `devb-umass` | 41-85% | other USB stack build |
| `devb-eide-hbfpga`, `devg-nv.so`, `devf-ram` | 13-63% | |
| `libpal_*.so`, `libsac.so`, `checkPersistence` | 74-89% | |
| `procnto-instr` | 91.9% (EU 94.9%) | other kernel build |

`PSSBSSProcess` (99.97%), `mme-becker` (100%), `SSSProcess` (99.99%) and `io-media-nvidia` (99.5%) are practically the US
ones. `floater` and `proc_tracker` are missing.

## Java (`lsd.jxe`)

CN has 3,521 classes, EU 3,980, US 4,030. 86.6% of CN's methods are the same in US (EU 86.3%).

| Of the 3,434 classes also in US | |
|---|---:|
| equal | 2,831 |
| same code, other constants or layout | 137 |
| differ | 466 |

- The library classes are equal except three.
- 87 classes are only in CN, mostly `de/audi/tghu/navasia` and `infoasia`.
- 546 EU classes are missing, 402 of them in `de/audi/tghu/navi/app` and 79 in `info/app`.
- The differing classes are spread over media, tuner, phone, tone, settings and the screens.

## What `main` changes, on CN

- Native: of the 23 stock HMI functions that `layout/MMI3GApplication.pinned` patches, 20 are the same in CN. The other three
  are software update (`0860f0c8`, `086c6cf0`, `086c6eb8`), for the unattended update.
- Java: of the stock classes `main` changes, 81 have the same code, 45 differ and three are missing. Those that differ
  most: `MediaPlayer`, `SourceController`, `ExternalSource`, `ToneAppFull`, `MenuVolumeHandler`, `FwHMI`,
  `CombiScreenFactory`, `AppTuner` and `TunerActionProxyImpl`.
- Missing: `navi/app/dsi/NavigationDSIListener` (two classes) and `navi/app/guidance/ClusterService`. Android Auto's
  cluster arrows go through them, so on CN they need another way.
- "Navigation maps off" has nothing to switch: the navigation is another program, started by `aw/start_nav.sh`.
- `lsd.sh` is a shorter script of its own, without `media.config.bt`.
- The USB drivers under `aad` and `adblink` are other builds.

## The CN build

`make hnav-cn` builds the stock firmware byte for byte like the others. Parts of `multicored` and `MMI3GEmergencyApp` are not in C
yet (`research/multicored.md`, `research/MMI3GEmergencyApp.md`). `Navigation` stays Audi's file.

## Method

As in `3G-HIGH-US.md`; the same script gives its US and EU numbers again (99.4% and 99.3%). Java methods are compared
without constant pool operands. Functions are compared by the same code windows.
