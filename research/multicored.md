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
- `0x08059ba0`-`0x0805a2ff` is libgcc and stays asm: `__movstr_i4_even`/`_odd` and `__movstrSI12_i4`, `__sdivsi3_i4`,
  `__udivsi3_i4`, `__set_fpscr`, `__floatdisf` (`0x08059c60`; Ghidra starts it at `0x08059c6a`), `__divdi3_i4`, `__udivdi3_i4`
  and `__udivmoddi4`.

## Parked

Halfwords that differ in brackets.

- `listener_receive` `08057600` (33 with the diagnostic build): `client` and `new` swap `r11`/`r12`. Needed: both `accepted` arms
  falling into one `free(client); return 0;`. Ruled out: declaration orders and initialisers.
- `addr_trace_add` `08055700` (298 with the diagnostic build): only a first draft.
- `log_loop` `08043640` (257, mostly registers): ours gives the hoisted `pthread_mutex_unlock` address a register, the firmware has none
  left (buffer `r8`, `n` `r9`, `tries` `r10`, `ret` `r11`, sync pointer `r12`, `conn` `r13`, `i` `r14`) and reloads it at each call;
  in ours `n` shares with the sync pointer. Needed: `i = 4` ahead of the unlock, `for (; tries > 0; tries--)`, the `buf->used <= 0`
  arm first. Ruled out: `do` and `while` forms, `goto` and `tries = 0` exits, the unlock behind the loop, inline lock helpers.
  The firmware has two values for `&log.sync[i]`: it is built in `r2`, stored to its stack slot (read back only by the
  `!active[i]` arm's `= 0`) and then copied to `r12` for the test and the `= 1`; ours builds it in the register and
  stores that. `n` (`r9`) holds nothing else in the firmware, so it conflicts with the `r12` copy there.
  Closer: an inlined `log_get_buffer(log, conn, i)` that computes `&log->sync[i]` itself and returns the buffer gives both copies of
  the address and the firmware's blocks (852 of 860 bytes). Left: the register order, and the test of the returned buffer
  in `r8` instead of `r0`. Also ruled out: exits that are always true on `ret`, `n`, `buf` or `buf->used`.
  Closest (164): the buffer fetch written out in the loop, no helper (`if (!log.sync[i]) { buf = first; log.sync[i] = 1; } else buf = next;`, result straight into `r8`),
  and `buf->used = ret`. The registers say that the success path went back to the loop test until after the allocation: with an opaque `if (x) goto
  again;` behind the last print the unlock address loses its register as in the firmware. `n` also needs one use more (it ranks ahead of `ret`),
  so that test is probably on `n`. No test that folds that late was found (`n >= 0`, `n > 0`, `!ret`, `tries = 0`, a flag).
  Per aligned line the written-out form with `for (; tries > 0; tries--)` is still the closest (71 of 354). Also ruled out (6600 forms, none better): the
  retry as a label with `goto`, `do`/`while`, `for (;;)` and `while (tries > 0)` with `continue` (the forms that settled `send_loop`), an explicit
  `sync` pointer, the buffer and `used` tests inverted or nested, `tries = 0; continue;` as the success or error exit. `i` reaches `r14` only
  with the `!active[i]` test ahead of the retry loop, but the firmware repeats that test on every try.
  Inline helpers that return a status for the locked part or the whole retry (960 forms) are much further off.
