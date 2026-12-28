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

## Waiting for the compiler: message handler (`0x08047a80`)

`src/pci-sh7785/io_msg.c` is committed but not in `layout/pci-sh7785.cobjects`. Built with a compiler that models
`movua.l` as an unspec on block memory, the whole binary is identical for both firmwares. The line for the layout is
`08047a80 src/pci-sh7785/io_msg.c .rodata=08050078 -O2 -fomit-frame-pointer`.

- With the repo's compiler only the two reads of `info->Class` (`0x080495a2`, `0x08049684`) differ, and the registers of
  the few reloads behind them: `movua.l` becomes `mov.l`. A read through a volatile packed pointer gives `movua.l`, but the
  one at `0x08049684` sits in the delay slot of a `bra`, where reorg puts no volatile reference. Plain reads are folded by
  the rescan in `C-BYTE-MATCH.md` ("`movua.l` that is a plain `mov.l`"): the function has six address-taken `uint8_t` and
  `uint16_t` locals. As arrays or structs they do not trigger it, but change the frame.
- Newly tried and ruled out with the repo compiler: declaring `power_up`'s `cmd2, cmd, ctl` and `rescan`'s `hdr` as
  `volatile` with non-volatile pointer casts on accesses, and grouping `line` and `cmd2` into a 4-byte `struct` after
  `addup_resources`, preserves the exact `0x48c` frame and avoids `fixup_var_refs`; pairing `u32p_t *p = &info->Class;
  __asm__ ("" : "+r" (p));` with a same-line `static inline` `find_class` wrapper (or `volatile` in `else`) emits both
  exact `movua.l` blocks (including `0x08049684` in the `bra` delay slot). However, the reloads behind `switch` still
  start at `r3` instead of `r2` (`*err = ENODEV`) because with the diagnostic compiler `combine` merges `(set r4 (movua))`
  in `case PCI_SEARCH_CLASS`, triggering a `RELOAD_FOR_OUTPUT(R0_REGS)` that resets `last_spill_reg = r0`. Forcing an
  `R0_REGS` reload there by holding `fn = find_class` across `c_` reaches 6 of 5280 halfwords (only `0x08049682..0x0804968c`
  differ), but `local_alloc`/`global_alloc` will not prefer `r4` for a `pref R0_REGS` pseudo once `r0` is busy, leaving
  `mov r0,r1; mov.l find_class,r0; mov r1,r4`.
- `"%s: Header Type %x"` (`0x0804f940`) is a literal of `pci_free_resource.c`, referenced as `s_header_type`. It needs a
  global symbol before the handler can be linked: `-add-symbol=s_0804f940=.rodata:0x30,global,object` on that object's line
  in the layout, as for the two strings `main.c` shares.
