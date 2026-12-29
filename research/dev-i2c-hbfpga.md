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
- All 71 functions compile from C (`devctl_recv`, `devctl_send`, `devctl_sendrecv` use crossjumped identical arms around
  the indirect `set_slave_addr`/`recv` calls so the function pointer becomes global and takes `r1`, plus volatile/tied
  `movua.l` reads and 7 dummy outputs to place `&hdr->recv_len` in `r0`).
