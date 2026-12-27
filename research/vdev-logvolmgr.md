# vdev-logvolmgr

Harman's logical volume manager (`usr/bin/vdev-logvolmgr`): serves `/dev/lvm` and `/mnt/lvm`, installs, checks and
mounts the navigation database packages. `make vdev-logvolmgr` links firmware asm with the C objects of
`layout/vdev-logvolmgr.cobjects`.

## Build facts

- Link: ld 2.16.1, `hashorder split`; libgcc's objects sit between `libsocket.so.2` and `libc.so.2` (`@SOCKET`,
  `@LIBC`), QNX's static slog behind `libc.so.2`.
- Harman's C is GCC 3.4.4 `-O3 -fno-regmove -fomit-frame-pointer` (`lvmflags` in `src/vdev-logvolmgr/build.sh`). Without
  `-fno-regmove`, functions of any size keep a wrong copy or two (`mov r9,r3; add #21,r3` against `add #21,r9`).
- `layout/vdev-logvolmgr.cobjects` holds `split` lines: one source per original file, one object per function, so
  `-O3` inlines static helpers as the original did. A function gets its address from its `__asm__("FUN_<address>")`
  declaration; one without an address is compiled but dropped.
- Every function starts on 32 bytes; `layout/vdev-logvolmgr.bodies` has the real starts (Ghidra had put many behind
  their first pool load).
- `LVM_TRACE(level, line, ...)` is the original's debug macro with its source line; `__FUNCTION__` gives the names.
  `lvm_loglevel` is an enum: its load moves over `int` stores, which an `unsigned` would not.
- `LVM_BADPTR` compares with `NULL` and `-1`.
- Files link in alphabetical order of their source names (`io_close`, `io_dir`, `io_hello`, `io_lseek`, ...), so a new
  function's neighbours tell which file it belongs to. The readers between `io_write` and `lvm_term` are `loader_` files:
  in `res_config.c` the helpers defined ahead of them would be inlined.
  `res_recalculate_dependencies` has `res_recalc.c` for the same reason: it calls the list lock that `res_list.c` would inline.
- `-O3` turns on `-frename-registers`: a function that differs only in scratch registers has its if/else arms in the
  other order in the source.

## Parked

- `res_filedef_check_integrity` (`0x08052120`): 1208 of 2144 halfwords, 1038 of 1431 instructions equal; exact up to
  `0x080521a6`, so the prologue and both flags in `r13`/`r14` match. Draft `out/drafts/vdev-logvolmgr/
  res_filedef_check_integrity.c`. What the allocator says is still missing:
  1. `ret` has to be live over the check area loops (it then conflicts with `r13`/`r14` and goes to the stack). The draft
     does it with `else if (ret == 0)` ahead of the partial check, which leaves a test the firmware does not have.
  2. The progress code is `last = percent; now = done; if (total / 100 != 0) now = done / (total / 100); percent = now;
     if (last != now) ...`: `percent` in `r9` over the back edge, `last` at 980, the new value in `r13`. The new value
     has 3 references (priority 3.33) and loses `r13` to the 64-bit `left` (2.14, times 2 for its size); a fourth
     reference is enough, but regmove (`optimize_reg_copy_1`) turns the compare's into `percent`. With both forced by an
     `asm`, `checks` still moves to `r14` and the area loops' offset stays 4 bytes low.
  Needed: a chain of `if (ret == 0)` blocks (`dir != NULL && ret == 0` first, `(checks & 0x40) && ret == 0` last), both
  flags `= 0` at the top, set by the two strings and cleared with `if (!(checks & 2))`, the limit read three times,
  `areas[i][k++] = strtol(...)` with `j += 2`. Ruled out: `last = percent` behind the compare (gives `last` a register),
  an inline function that takes `last` (the copy is propagated away), other forms of the `RES_BADOBJ` guard (a main path
  at 45-47% would also free the registers, no guard gives that), 48 ways to set and mask the flags.
