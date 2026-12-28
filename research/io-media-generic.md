# io-media-generic

Working notes for the io-media-generic whole link (`PLAN.md`): QNX's io-media with its stock graph modules, shipped by the
3G Basic only (`io-media-generic.fw := bnav`, `make bnav io-media-generic-verify`). `io-media-nvidia` is the High's.

## Build facts

- Old link layout, ld 2.15, with mme-becker's runtime objects (same build tag, `TAGID=2039@210807`): `crti crt1 crtbegin`
  without `SHARED`, `slog` at `08083400` behind libc. `src/io-media-generic/leftovers.txt` holds the linker memory in the
  `-z now` jump slots, as for io-media-nvidia.
- Link line from `.dynstr`: `A libasound B libsocket C libaoi libc slog`. The markers in `layout/io-media-generic.link` are not
  exact: libasound can sit anywhere between the first use of `strncpy` (`0804a774`) and of `sprintf` (`08050974`),
  libsocket between `send` (`0806db00`) and `itoa` (`0807b680`), libaoi after `select` (`08081964`).
- The link-time libasound lacks `strcat`, `__movstr_i4_odd`, `__movstrSI12_i4` and `__udivmoddi4` (`soshdr.py --drop`), and has the
  names libc defines as undefined.
- `layout/io-media-generic.bodies` comes from tracing the code from every pointer into `.text` and from each aligned start
  left over, with the `braf` tables (word and byte entries, relative to `braf` + 4) read as data. It covers every
  instruction. Ghidra's auto-analysis had not finished after ten minutes.

## Shared sources

- The two io-media binaries hold the same QNX code at other addresses. Sources both build are in `src/io-media/`, what only
  one of them has in `src/io-media-nvidia/` and `src/io-media-generic/`. The parser, reader and gsm code comes from
  `src/mme-becker/`, `src/mmf/`, `src/libgsm/` and `src/libmmfilter/`.
- Shared sources name the High's addresses. `layout/io-media-generic.map` holds the shift of each address range and
  `tools/relabel.py` rewrites the labels and pool constants of the compiler output with it. Sources in
  `src/io-media-generic/` name the Basic's addresses and are not translated.
- `-redefine-sym=<a>=<b>` on a cobjects line renames a symbol of the object, so that one source can be placed several times.
  A `v_<address>` line is an object with data only.
- A cobjects line without compiler flags takes the source's `cflags:` line, and without one
  `-qnx -O1 -fno-function-cse -fno-delayed-branch`. The filter and reader code is `-O2` with the same options.
  `main.c` and `mm_get_graph_error.c` are GCC 3.3.5 in the High and 2.95 here.
- Published sources: libgsm 1.0.10 (`-O2 -DWAV49 -DNDEBUG`, fetched by the build), libgcc from QNX's GCC 2.95 branch
  (`08082d80`-`08083400`) and slog from openQNX.

## Left in asm

QNX's stock graph modules, 143 of 1088 functions and 28.5 of 196.3 KB of code. Neither the High nor mme-becker has a close
counterpart, and no published source is known.

| Code | Module | Functions | Bytes |
|---|---|---|---|
| `080433e0`-`08048f00` | `cam_trackplayer`, `cdda_trackplayer` | 91 | 16518 |
| `08050d20` | `trackcopier` | 1 | 256 |
| `080584c0`-`0805b1a0` | `trackplayer` | 38 | 8618 |
| `08070580`-`08071dc0` | `cdda_parser` | 13 | 3828 |

## Bluetooth module

`src/io-media-generic/a2dp_player.c` is one object of the original: `.text` `0804d740`-`0804ec44`, `.rodata`
`080864a4`-`08086a20`, up to the `temic_bluetooth` init pair the module registry at `080838d0` points to. No function is parked.

- Compiler: GCC 2.95.3 (`$GCC_2_95_3`) `-m4 -ml -O1 -fno-function-cse -fno-delayed-branch`. The first functions tried
  matched at `-O1 -fno-delayed-branch`; over all 29, `-O2` and `-fomit-frame-pointer` match none. `-fno-function-cse` changes
  nothing here and is only taken over from the MME code of the same build.
- Names of the graph, output and device tables follow the `DCMD_IOM_*` order in `src/iomedia-client/iomedia.h`; the slots
  the module leaves empty, `struct settings`, and the `reserved` and `spare` fields are guesses.
- Stock behaviour kept as it is: `set_time_notification` ignores the interval, no track change events are sent and a pause on
  the phone is not followed.

## Copier

- `src/io-media-generic/trackcopier.c` and `trackcopier_class.c` are one object of the original (`.text` `0804ec60`-`08050ec0`,
  `.rodata` `08086a20`-`08087460`), cut in two around the parked `08050d20` (`trackcopier_get_resource`).
- Parked `08050d20`: everything matches but `g->bitrate = *p`, which wants the field's address in `r1` and the value in
  `r2`. The rest needs the clamped size in its own local (`n = size > 4 ? 4 : size`), `ret = -1` on every error path and one
  `return ret`. Address first with those registers means the value was allocated after the block's locals, so it is probably a
  variable with a second use in another block. Taking it from the `strcmp` result is the closest (2 halfwords), but puts it in
  `r0`. A local for the value gives the registers but loads it ahead of the address. Ruled out: `memcpy`, struct, float,
  pointer, enum, union and 64-bit copies, a volatile access, inline getters and setters, reuse of `n`, `r->offset`, the
  mutex results or the return value.
