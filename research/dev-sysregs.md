# dev-sysregs

Harman's FPGA register set resource manager (`usr/bin/dev-sysregs`, `PLABEL` `PL_qnx_dev-sysregs_08392A`, QNX
6.3.2 PSP3), GCC 3.4.4 SH4A C, 93 functions behind the asm-first link (ld 2.16.1, `hashorder split`), dev-ipc's
recipe.

- Link: `crt1 crti crtbegin <units> libc.so.2 slog-1.17-nopic crtend crtn`, crt objects with `SHARED=1`.
- It carries devb-sdc-hbfpga's PIC DMA code (`pciDma_alloc_opts`, `_pcidma_conf`; `.data.rel.ro` tables
  between `.dtors` and `.dynamic`, three GOT slots after the PLT's): `linkasm.py --pic`. The GOT relocations
  put `_pcidma_conf`, `pciDma_alloc_opts` and slog's `slogf` in `.dynsym`, after `_end` in `.dynstr`.
- `qnx_info.py --fill-bss --data-paddr`.
- The DMA code is the audio drivers' `pcidma` library, built `-O2 -fpic`: `pcidma_7751.c`, `pcidma_7780.c` and
  `pcidma_7785.c` of `src/deva-ctrl-hbfacb`, `pcidma_bitfield.c` of `src/deva-ctrl-hbfab`, and newer `pcidma.c` and
  `pcidma_fpga.c` here. Their `.data.rel.ro.local` parts come first in `.data.rel.ro`, so the link description's
  range for it starts behind them.
- libgcc's `_ashldi3` is compiled from GCC 3.4.4's `libgcc2.c` with `-fno-delayed-branch`.

## Open functions

The C is committed but not in `layout/dev-sysregs.cobjects`.

- `bcmu_attach` (`0x08041b60`, `bcmu.c`): 1/160, `movua.l @r3+` for `movua.l @r3`, the compiler's `movua.l` pattern
  (`dev-i2c-hbfpga.md`). Identical with the diagnostic build. Packed views, bit-fields and 64-bit locals are worse.
- `parse_line` (`0x08045340`): 42 halfwords off, one place. The BCMU case loads `error` for `if (!error)` behind the priority check as `mov #64,r2;
  add r15,r2; mov.l @(32,r2),r2`, ours as `mov #96,r0; mov.l @(r0,r15),r2`; the rest is the 4 bytes this moves.
  `reload_combine` makes ours because `r0` is free there; in the firmware `r0` (the `sched_get_priority_max` result)
  still counts as used behind the test, by an insn that is gone in the final code. `prio > max ? max : prio` as the
  last argument of `bcmu_attach` keeps the pair but leaves its own compare. Ruled out: another variable for the
  maximum, its type and scope, the types and scopes of the case's other variables, a local for the result or the
  level, the other nestings of the attach and its messages, repeating any of the checks in the condition.
  `reload_combine` scans the insn stream backwards (blocks still in source order: the message block stands above the
  `error` load, the attach block below it) and takes `r0` unless, below the load and above the next store to `r0` or
  call, there is a use of `r0` (a no-op `r0 = r0` copy of the maximum counts), an unconditional jump, or a conditional
  jump to a label where a pseudo in `r0` is live. Ours has only `bf` to the switch end there. So the firmware's
  `if (!error)` jumps to, or is followed in the stream by, something that still holds the maximum. Also ruled out:
  `if (prio <= max && !error) ... else if (prio > max)` (880), `else if (!error)` and `if (error) break;` (both 42),
  the message in the `else` of `prio <= max` (289), `error == 0 && prio <= max` (727), `error = 1` ahead of the
  message (630). Draft: `out/drafts/dev-sysregs/parse_line.c`.
  The order of the cases (device, cpurange, fpgaid, bcmu, rsrcdb, remark, default) and which of them test `key != NULL`
  first follow from the reload registers and are certain.
  Also ruled out: `while`, `switch`, `goto` and `do {} while (0)` forms of `if (!error)`, an `else` arm with dead assignments, storing the maximum in
  either arm.
