# multicored

Harman's multicore logging daemon (`usr/bin/multicored`): takes console, slog and SH4/ST10 log channels, serves them
over TCP, writes them to toggling log files and starts the processes of its config file. `make multicored` links firmware
asm with the C objects of `layout/multicored.cobjects`.

## Build facts

- Harman's C is GCC 3.4.4 `-m4a -O2 -fno-regmove -fomit-frame-pointer`, assembled with `--isa=sh4a`.
- `layout/multicored.cobjects` holds `split` lines, one source per topic, one object per function. A function gets its
  address from its `__asm__("FUN_<address>")` declaration.
- `MC_DEBUG(level, scope, ...)` is the debug macro (`mc_verbosity > level && (mc_scope & scope)`). Some unconditional
  prints are a `do {} while (0)` macro too (`MC_PRINT`): it pops the stack arguments before the next statement.
- The `struct in_addr` reads of `0x08057600` and `0x08058f40` are `movua.l`. The repo's compiler
  models it as `sign_extract:SI`, which cse and combine fold to `mov.l`; upstream GCC has `(unspec:SI [(mem:BLK)])`. With a
  diagnostic build that uses the unspec form plain C gives the firmware's `movua.l`.
- `udp_receive` (`src/multicored/udp_message.c`) matches byte for byte with that diagnostic build. The file is
  not linked; its function belongs in `udp.c` once it matches or the pattern changes.
  - With the repo compiler, `const volatile` packed reads (`U_VOL`) get `udp_receive` to 8/688 hw, exact size and schedule.
    Remaining diffs are purely `reload` spill-register selection caused by `combine` refusing to fold volatile `movua` into `r4`,
    so `movua` never emits `RELOAD_FOR_OUTPUT (R0_REGS)`:
    - In `udp_receive`, `ntohl` #2 and #3 in both `MC_DEBUG` blocks cycle `r2`/`r3` instead of resetting `last_spill_reg = 0`
      before each `ntohl` call to get `r1`. Function-pointer / `extern __asm__("ntohl")` aliases break GCSE hoisting, adding
      pool entries and local `r0` allocations. Ruled out: `STMT_EXPR` / `static __inline__` wrappers (including 8-dummy
      `r0`-occupancy) inside `mc_print` stack args trigger `calls.c` `precompute_arguments`, moving `add #-20, r15` past
      `ntohl` and spilling `config`/`sock`; pure C comma expressions overlapping `ntohl` return values with `U_VOL` force
      `RELOAD_FOR_OUTPUT (R0_REGS)` and turn `ntohl #3` to `r1`, but `local-alloc` ignores `qty_phys_copy_sugg = {r4}`
      since `r4` is outside `R0_REGS`, adding `mov r0, r1; mov r1, r4`.
- `0x08059ba0`-`0x0805a400` is libgcc, the `libgcc:<member>` lines of the cobjects list (`tools/libgcc34.sh`), padded by the assembler.
  `__clz_tab`'s object has no code: its empty `.text` range puts it ahead of `libc.so.2`.

## Parked

Halfwords that differ in brackets.

- `listener_receive` `08057600` (8/512 hw at exact size 1024 in unlinked `src/multicored/listener_receive.c`; was 37/512):
  `__builtin_expect(dev->timeout != NULL, 0)` fixes `dev->timeout`/`MC_DEBUG` `bbro` order, `(volatile client_addr_t *)client`
  fixes the `client->len`/`f18` store order, and one dummy output across `trace->dest` unswaps `r1`/`r2` in the loop.
  The 8 remaining halfwords (`080577e6`–`08057802`) are solely the same `ntohl` #2/#3 `r2`/`r3` vs `r1` `last_spill_reg`
  blocker as `udp_receive` (`STMT_EXPR`/inline wrappers trigger `precompute_arguments`, comma-expression overlaps add
  `mov r0, r1; mov r1, r4`, `extern __asm__("ntohl")` aliases hoist to `r14`).
