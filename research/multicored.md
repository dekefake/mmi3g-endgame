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
- The `struct in_addr` reads of `0x08055700`, `0x08057600`, `0x08058c60` and `0x08058f40` are `movua.l`. The repo's compiler
  models it as `sign_extract:SI`, which cse and combine fold to `mov.l`; upstream GCC has `(unspec:SI [(mem:BLK)])`. With a
  diagnostic build that uses the unspec form plain C gives the firmware's `movua.l`, so the four cannot match before
  `patches/gcc/gcc-3.4.4-sh4a-movua.patch` changes.
- `udp_send` and `udp_receive` (`src/multicored/udp_message.c`) match byte for byte with that diagnostic build. The file is
  not linked; its functions belong in `udp.c` once the pattern changes.
  - With the repo compiler, `const volatile` packed reads (`U_VOL`) get `udp_send` to 16/368 hw and `udp_receive` to 8/688 hw,
    both exact size and schedule. Remaining diffs are purely `reload` spill-register selection caused by `combine` refusing to
    fold volatile `movua` into `r4`, so `movua` never emits `RELOAD_FOR_OUTPUT (R0_REGS)`:
    - In `udp_send`, `r0` never enters `used_spill_regs`, so the three in-loop `mc_print` calls and the loop `0xff` reload take
      `r1` instead of `r0`. Forcing `r0` into `used_spill_regs` via 7 live dummy `"=r"` outputs across the loop `0xff` reload
      fixes all 16 loop hw, but any `STMT_EXPR` inside `mc_print(...)` arguments triggers `calls.c` `precompute_arguments`
      before `add #-12, r15` (shifting the stack adjust and leaving `b1`'s `0xff` reload at `r0` instead of `r1`, 20/368 hw).
      Spilling `t->flags` or `mc_scope` outside `MC_DEBUG` via 7-10 dummy `"=r"` outputs fails to trigger a zero-cost `R0_REGS`
      reload.
    - In `udp_receive`, `ntohl` #2 and #3 in both `MC_DEBUG` blocks cycle `r2`/`r3` instead of resetting `last_spill_reg = 0`
      before each `ntohl` call to get `r1`. Function-pointer / `extern __asm__("ntohl")` aliases break GCSE hoisting, adding
      pool entries and local `r0` allocations.
- `0x08059ba0`-`0x0805a400` is libgcc, the `libgcc:<member>` lines of the cobjects list (`tools/libgcc34.sh`), padded by the assembler.
  `__clz_tab`'s object has no code: its empty `.text` range puts it ahead of `libc.so.2`.

## Parked

Halfwords that differ in brackets.

- `listener_receive` `08057600` (33 with the diagnostic build; 37/512 with the repo compiler using `U_VOL` and caching the
  loop's first `U_VOL` into a local passed to `ntohl #1`): hits the same `ntohl` #2/#3 `r2`/`r3` vs `r1` `last_spill_reg`
  blocker at `080577f0`/`080577f8`, plus the `client`/`new` (`r11`/`r12`) and `dev->timeout`/`MC_DEBUG` `bbro` order.
  Ruled out: declaration orders, initialisers, `if (config != NULL && sock != NULL)` wrapper, swapping `client->len`/`f18`
  and `==` operands.
- `addr_trace_add` `08055700` (298 with the diagnostic build; 292/400 with the repo compiler): outer `while` loop rotates
  `strcmp` ahead of `p->name[0] == 0` and keeps `ifa` in `r14` instead of spilling `ifa` to `@r15` and keeping `addr` in
  `r14` and `&net_masks[i]` in `r13`. Ruled out: `for`/`if+do-while`/`while`/`goto` loop shapes, reusing vs local temp for
  `new->addr`, boosting `addr` ref count via empty `asm`, non-volatile `unaligned_ret32_hold`, `volatile ifa`.
