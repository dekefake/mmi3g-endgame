# dev-i2c-hbfpga

Harman's I2C resource manager for the H/B FPGA (`usr/bin/dev-i2c-hbfpga`, `PLABEL` `PL_qnx_dev-i2c-hbfpga_08362A`,
QNX 6.3.0 SP2 PSP10), GCC 3.4.4 SH4A C, 71 functions behind the asm-first link (ld 2.16.1, `hashorder split`), multicored's
recipe.

- Link: `crt1 crti crtbegin <units> libc.so.2 slog crtend crtn`, crt objects without `SHARED`; the slog is `$QNX_SLOG/slog.c` as in multicored.
- Harman's driver files (`hb_*`, `recv`, `send`, `init`, `dump_fpga`) need `-fno-unit-at-a-time` (functions in source
  order); the resource manager library and `hblog.c` need unit-at-a-time (static callees inlined, `_QNX_info` first).
- `qnx_info.py --pack --no-final-newline` (`QNX_usage` ends without a newline).
- The Ghidra bodies went through `bodies_pools.py`: a swallowed pool word dropped the `InterruptAttachEvent`,
  `InterruptUnmask` and `setprio` imports.

## Parked: movua.l

- `devctl_recv` (`0x08045fc0`), `devctl_send` (`0x08046340`), `devctl_sendrecv` (`0x080466e0`): the C in
  `devctl_recv.c`, `devctl_send.c`, `devctl_sendrecv.c` is not in `layout/dev-i2c-hbfpga.cobjects`. It differs in
  147/448, 190/464 and 167/592 halfwords, all from how the compiler treats unaligned loads:
  `gcc-3.4.4-sh4a-movua.patch` models `movua.l` as `sign_extract:SI` of an SI mem, which cse and combine turn into a
  plain `mov.l`, a reused value or `movua.l @rN+`. The firmware loads the field again with `movua.l @rN` every time.
  A diagnostic build with the pattern as `(unspec:SI [mem:BLK])` compiles all three byte for byte.
- Ruled out with the repo compiler: `movua.l` as inline asm (volatile or not, `r` or `m` operands, `r0` register
  variable, `memory` clobber), volatile packed reads. `Sua` operands are not recognised in asm.
- With the repo compiler `devctl_recv` gets down to 2 of 448 halfwords: `len`/`stop` of `hdr` through `const volatile`
  packed pointers, `mhdr->len` via `+r(v)`, `mhdr->stop` via `const volatile` + `+r(v)`, `set_slave_addr` cached in a
  local `fn_`, `q_ = &slave->fmt`, `((volatile i2c_dev_t *)dev)->hdl`, `slave->addr` through `asm ("" : "=r"(w) : "0"(v))`
  and `q_` through `const volatile` packed pointer. Every instruction, schedule and delay slot matches; only `fn_` gets
  `r2` instead of `r1` (`mov.l @(4,r8), r2` and `jsr @r2`). Cause: `call_valuei` sets `qty_phys_sugg[fn_] = {r0}` in
  `local-alloc.c`, so `fn_` takes `r0` in pass 1, forcing the `pref R0_REGS` `movua` pseudos into `r1` (`r5`/`r6` are
  outside `R0_REGS`, so `local_alloc` ignores `qty_phys_copy_sugg` and picks `REG_ALLOC_ORDER[0]` = `r1`), which then forces
  `reload` to reallocate `fn_` from `r0` to `r2` (in the unspec compiler, `combine` folds `movua` directly into `r5`/`r6`,
  leaving `r1` free). Ruled out: `fn_` in `if`/`else` before `.L15` (crossjumped before `local_alloc`), `asm` ties/`+r` on
  `fn_` (`+r` still allocates `fn_` to `r0` in `local_alloc`; splitting `=r(fn2_):"0"(fn_)` still leaves `fn2_` as the
  `call_valuei` operand in `local_alloc` where it takes `r0`), interleaving `fn_` between `movua` and `asm("=r":"0")`,
  loading `fn_` after `movua` (gives `jsr @r0`, 9 hw), volatile/non-volatile `asm` and statement orders on `fn_`, `q_`,
  `hdl`, `addr`, `fmt`.
- Carrying the same read forms over gets `devctl_send` (`0x08046340`) to 2 of 464 halfwords (same `set_slave_addr` `r2` vs
  `r1` at `0x080463e4`/`0x080463f2`) and `devctl_sendrecv` (`0x080466e0`) to 6 of 592 halfwords (`umax` inputs via `const
  volatile`, `set_slave_addr` via the same `fn_`/`q_`/`w0`/`const volatile` pattern, `if (recv_len)` cached with `=r:"0"`
  inside the `if`, `sp_ = &hdr->stop` via `const volatile`, `rfn_ = dev->mfuncs.recv`, and one `asm ("" : : "r" (dev))`
  before `return` to unswap `dev`/`ctp` in `r13`/`r14`). The 6 remaining halfwords are `set_slave_addr` `r2` vs `r1`
  (`0x080467d8`/`0x080467e6`), `recv` `r3` vs `r1` (`0x0804680c`/`0x0804681a`), and `0x08046800..0x08046802` (`r1` vs `r0`
  for `&hdr->recv_len` base).
