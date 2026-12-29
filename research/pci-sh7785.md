# pci-sh7785

## Parked: `scan_device` (`0x080459a0`)

`src/pci-sh7785/scan_device.c` is committed unlinked (the layout line once the compiler allows it is
`080459a0 src/pci-sh7785/scan_device.c .rodata=0804fcac -O2 -fomit-frame-pointer`). It reads one function's config
header into a new `struct pci_devinfo`, walks its capabilities, sizes its windows (`scan_windows`), sets up a CardBus
bridge and assigns the interrupt; `.rodata` (432 bytes at `0x0804fcac`) and all 61 relocations match byte for byte.

- With the repo's GCC 3.4.4, only the two copies of the bandwidth division differ: 18 of 1424 halfwords with `-m4a`
  (first at `+0x25a`: exact registers, `mov.l &pci_verbose,r0` and `mov.l @(8,r10),r1` cannot be scheduled above
  `jsr @r2` because `divsi3_i4_sh4a` clobbers `r0`/`r1`), 16 of 1424 with `-m4-single` (first at `+0x250`: exact
  schedule, `r2`/`r3` shifted to `r3`/`r6` because `divsi3_i4_single` clobbers `r2`), 45 with `-m4` (`divsi3_i4`
  clobbers `r0`–`r3`), 66 with `-m4-single-only`.
- With a diagnostic-only GCC 3.4.4 build whose `divsi3_i4_sh4a` omits `(clobber r0)` and `(clobber r1)` — matching
  stock FSF GCC 3.4.4 `divsi3_i4` and the binary's own 7-insn `__sdivsi3_i4` (`0x0804e9c0`, `qnx/libgcc/lib1funcs-3.4.s`),
  which clobbers no GPRs — `src/pci-sh7785/scan_device.c` is byte-identical (`identical (2848 bytes)`).
- Solved non-division shapes in `src/pci-sh7785/scan_device.c`:
  - `static inline` helpers for the CardBus bridge and capability walk (`(dev->hdr_type & 0x7f) == 2 ? 0x14 : 0x34`,
    `if (cap != 0) for (;;) { ... if (cap == 0) break; }`);
  - `int index;` initialized inside both arms of `if (d != NULL) { index = 0; do { ... } while (d != NULL); } else
    index = 0;` keeps `index` in `r14` while emitting `extu.b r1,r14; tst r8,r8; bf.s; add #1,r14`;
  - `if (v == 0) { dev->irq = -1; dev->r11a = 0; } else { ... }` keeps the `0x3c` `PCI_read_config8` out of CSE1's
    extended basic block from `0x3d` so it allocates as a local pseudo in `r0` instead of reloading GCSE's `r3`;
  - `memset(&rsrc, 0, sizeof(rsrc)); rsrc.flags = RSRCDBMGR_IRQ | RSRCDBMGR_FLAG_RSVP; rsrc.end = v; rsrc.start = v;`
    matches the entire `rsrc_alloc_t` block.
- Ruled out with the repo compilers:
  - Hand-written calls, macros, `div()`, or FP casts cannot produce `jsr @r2` to `__sdivsi3_i4` with `sts fpul,r2`
    while keeping `r0` (`&pci_verbose`), `r1` (`resv->bandwidth`), `r3` (`&dev->max_lat`) and `r7` (`&dev->min_gnt`)
    live across the call without reload; both sites are genuine compiler `divsi3` expansions (`r0`, `r1`, `r3`, `r7`
    are loaded before `jsr @r2` and consumed after it without reload).
  - `scan_device` is the only caller of `__sdivsi3_i4` (or any non-power-of-two division) in `pci-sh7785`; sibling
    `-m4a` binaries (`deva-ctrl-hbfacb.so`, `multicored`) do not keep `r0`/`r1` live across `__sdivsi3_i4`.
  - Every GCC 3.4.4 target switch in `sh.md` (`-m4a`, `-m4`, `-m4-single`, `-m4-single-only`, `-m4-nofpu`, `-m3e`,
    `-m5-compact`) and `GCC_3_4_4_SJLJ` clobbers at least one of `r0`, `r1`, `r2` on `divsi3`; `GCC_3_3_5` (1239 hw
    off) and `GCC_3_3_QNX` (1309 hw off) are wrong compiler versions.
