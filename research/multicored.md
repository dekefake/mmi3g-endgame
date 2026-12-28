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
- `0x08059ba0`-`0x0805a400` is libgcc, the `libgcc:<member>` lines of the cobjects list (`tools/libgcc34.sh`), padded by the assembler.
  `__clz_tab`'s object has no code: its empty `.text` range puts it ahead of `libc.so.2`.

## Parked

Halfwords that differ in brackets.

- `listener_receive` `08057600` (33 with the diagnostic build): `client` and `new` swap `r11`/`r12`. Needed: both `accepted` arms
  falling into one `free(client); return 0;`. Ruled out: declaration orders and initialisers.
- `addr_trace_add` `08055700` (298 with the diagnostic build): only a first draft.
