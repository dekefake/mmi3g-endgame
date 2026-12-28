# pci-sh7785

## Parked: `scan_device` (`0x080459a0`)

Reads one function's config header into a new `struct pci_devinfo`, walks its capabilities, sizes its windows
(`scan_windows`), sets up a CardBus bridge and assigns the interrupt. Literals from `0x0804fcac`. The best draft is 65 of
1440 halfwords off and cannot reach 0 with the compilers here: both copies of the bandwidth division call
`__sdivsi3_i4` through a pattern that clobbers neither r0/r1 nor r2/r3 (the original loads the address of `pci_verbose`
into r0 and `bandwidth` into r1 before the `jsr`). The `-m4a` pattern clobbers r0/r1, `-m4-single` clobbers r2. Shapes:

- `static inline` helpers for the CardBus bridge and the capability walk; the walk returns -1 itself, starts at
  `(hdr_type & 0x7f) == 2 ? 0x14 : 0x34` and loops `if (cap != 0) for (;;) { ...; if (cap == 0) break; }`;
- `dev->vendor = vendor = dw; dev->device = device = dw >> 16; index = 0;` and a `uint8_t index` in the search for an
  earlier device with the same ids;
- `if (cls == 0xb0000) return 0; if ((hdr & 0x7f) || (cls == 0x60000 && sub != 0x500 && (pci_force_other == 0 || sub !=
  0x8000))) return 0;` before the interrupt part, `rsrc_alloc_t` declared in its inner block.

What differs besides the division: `extu.b r1,r14; add #1,r14` for `index` (ours adds first), and the registers of
the zeroed `rsrc_alloc_t` fields (original: name in r2, both high words in r4, value in r7).

- Newly verified and ruled out with the repo compilers:
  - Both non-division shapes are now identified: declaring `index` as `int` (not `uint8_t`) emits the exact
    `extu.b r1, rX; add #1, rX` sequence, and initializing `rsrc_alloc_t` in the order `name = NULL`, `flags`,
    `end = irq`, `start = irq` (with `uint8_t irq = val;`) puts both high words in `r4`, stores `name` first, and
    matches the `0xff` compare.
  - Confirmed the division blocker is hard across all repo GCC 3.4.4 target flags selectable from
    `layout/pci-sh7785.cobjects`: `-m4a` (`divsi3_i4_sh4a`) clobbers `r0`/`r1` (so `&pci_verbose` in `r0` and
    `bandwidth` in `r1` cannot be live across `jsr @r2`), `-m4` (`divsi3_i4`) clobbers `r0`..`r3`, and `-m4-single`
    (`divsi3_i4_single`) allows `r0`/`r1`/`r3` live across the call but clobbers `r2` — which conflicts even with the
    `jsr @%1` address operand itself (verified in RTL: `jsr @r3` instead of `jsr @r2`, pushing `&dev->max_lat` to `r6`
    and even spilling `r1` to the stack rather than allocating `operands[1]` to `r2` when all other registers are live).
  - `GCC_3_3_QNX` has an unpatched `divsi3_i4` without `r0`..`r3` clobbers, but is not selectable from
    `layout/pci-sh7785.cobjects` and produces GCC 3.3 codegen (1318/1488 halfwords off).
