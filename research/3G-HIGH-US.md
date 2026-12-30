# US 3G High firmware compared with the EU one

How much HNav_US_K0133_3_D1 (`8R0906961CP.rar`, sha256 `e25928b4...a4e391df`, region USA) shares with
HNav_EU_K0257_6_D1, and what that means for a US build. Both are for MU9307/MU9308, hardware 41. The US
firmware is rebuilt from source and boots in the emulator (`emu/run.sh hnav-us`); nothing was run on a head unit.

In short: the same firmware from a slightly older code base. 99.4% of the native code and 98% of the Java classes are
shared, more than between the High and the Basic.

## Images

| | US compared with EU |
|---|---|
| `ifs-emg`, `fpga`, `fpga-emg`, `tools`, `postUpdateScript` | byte-identical |
| `ifs-root` | 146 of 305 files byte-identical; most others differ only in their load address |
| `efs-system` | 600 of 1,759 files byte-identical; another 1,148 are PNGs with the same pixels, compressed differently |
| Versions | `ifs-root` and `efs-system` 1077 (EU 1076), `MainUnit` 0189 (EU 0187) |

The US archive is the full update: it also has the radio, amplifier, DVD, map style and US/CA speech modules.

## Native code

| Distinct code windows of | found in | |
|---|---|---:|
| US High | EU High | 99.4% |
| EU High | US High | 99.3% |
| US High | EU Basic | 91.1% |
| EU High | EU Basic | 91.7% |

Of the 253 SH-4 ELF files, 97 are byte-identical and 146 differ only in load addresses, among them `mme-becker` and
`io-media-nvidia`. The other ten:

| File | US code in EU | Difference |
|---|---:|---|
| `MMI3GApplication` | 99.6% | older: no MKE (weariness recognition), fewer Charisma settings |
| `PSSBSSProcess` | 99.6% | services of 2010-01 instead of 2011-06: seven functions, no `ATI1` revision suffix from the phone module, other link order |
| `ircCtrl` | 99.97% | |
| `dev-irc` | 99.0% | no `Exception_RU` |
| `procnto-instr` | 97.2% | build of 2009-02-11 instead of 2009-10-30 |
| `devf-generic`, `devf-ram` | 11% | QNX flash drivers 630SP2-1812 instead of 632-2349 |
| `SSSProcess`, `libmldr.so`, `srv_drivehandler` | | 29, 5 and 1 words |

## Java (`lsd.jxe`)

US has 4,030 classes, EU 3,980. Of the 3,978 in both, 3,913 are equal. All 936 library classes are equal. The 65 others
are mostly car, software update, media and tuner classes. Only in US: 52 classes. Only in EU: `MKECapabilities` and its
`Impl`.

## For a US build

On `source`, `make hnav-us` builds the stock firmware (`research/SOURCE.md`). On `main` it has the same changes as the EU one:

- All 23 stock HMI functions that `layout/MMI3GApplication.pinned` patches are in ranges that are the same in US.
- `tools/fwmap.py derive` maps the EU HMI onto the US one: 194 runs, 250 points, 927 functions stay asm (Basic: 158, 85
  and 411).
- US takes `main`'s Java through the shared classes and the US overrides. `SourceController` and `MediaPlayer` have no override
  on `main`: stock US starts its sources in the constructor, without the `init()` that holds the Android Auto start-up,
  so US uses the EU media start-up.
- `src/config/lsd_endgame.sh` is what `main` adds to `lsd.sh`; the build puts it into the stock script of each firmware. US
  lacks five ringtones and `lsd_notrace.sh`.
- Don't flash the EU card on a US unit:
  `region`, tuner code and the kernel and flash drivers differ.

## Method

Native code is compared as in `3G-PLUS.md`: shares of 8-instruction windows with address words and branch targets masked,
without `NvDspCodecs.elf`. Java classes are compared with `tools/jxe_romcmp.py`.
