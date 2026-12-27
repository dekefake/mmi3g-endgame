# devg-fpga.so

QNX graphics driver for the Basic's Harman/Becker FPGA (GHuber, 2007, PL_qnx_devg-fpga_07505A), QNX DDK 6.3.2 structure.
Every function is exported, so `.dynsym` names them all. `src/devg-fpga/build.sh` links it from `layout/devg-fpga.link`
with firmware asm for what is not in C yet.

- Link order: driver objects, `libffb.so.2`, disputil (`disp_*`, `cache_*`), libgcc, `libc.so.2`, slog. The `@ffb` and
  `@libc` marker objects put the libraries there, which orders `.dynstr`.
- disputil, libgcc and slog (12f20-16260) are stock QNX code and stay in asm.
- The copy in `ifs-emg` (`lib/dll/devg-fpga.so`) is the same file: only `p_paddr` of the two `PT_LOAD`s differs, which
  mkifs sets. The card build repacks `ifs-root` and `efs-system` only, so that copy stays with the stock image.
- GCC 3.4.4 `-O2 -fPIC -fomit-frame-pointer -fno-regmove -ffast-math`, strict aliasing on, no `-g`.

## Parked functions

`park <function>` in the layout splices the firmware body over the C one; a static function also gets its address and size.

- `fpga_vcap_program` (vcap.c): 772 for 760 bytes. The C version gets `props->srcHeight` for the interlace test from
  global CSE (a pseudo live over the clamps), the original loads it again, which frees a register for `maxX` and `endY`.
  Declaration order, packing order, test forms and separate register values were tried.
- `fpga_layer_query` (layer.c): 396/396 bytes, 12 halfwords: only register numbers of `size` and the loaded `out->size`,
  and the order of the `memset` arguments. All forms of the size selection were tried.
  The pseudo that holds zero must rank between `fpga` and `size` in global allocation; store orders, tail forms and a `mode` pointer do
  not move it (8 halfwords at best).
- `fpga_read_pnp_config` (config.c): 868/868 bytes, 123 halfwords: same instructions, but `pnp`, the constant -1, `major` and
  `minor` get other registers and the blocks that fill missing options come in another order. Condition forms, block
  order and initial values were tried.
- `fpga_ctx_blit` (context.c): 1044 for 1040 bytes. Same blocks; the original loads `map->stride` only after the division and
  spills it, and other registers rotate from there. Nested, combined and separate conditions, `goto` placements and the
  position of the `stride` copy were tried.
- `fpga_2dengine_draw_aa_line` (engine2d.c): 752/752 bytes, 8 halfwords in the steep branch: place of the 0x8000 load before
  the direction test. Statement orders and separate variables for the offset were tried.
  Closest: `value = fy1 - start; start = value + 0x8000;` and then the direction test that sets `offset` to `start` or `-start`; the
  reload of `dirX` takes `r1` instead of `r2`. A constant variable and `offset = 0x8000` first were tried too.
- `fpga_3d_draw_triangle` (prim.c): 1088 for 1160 bytes. Same steps; the original keeps `head`, `count`, `used`, `first` and
  `plane` on the stack, the C version keeps `head` and `plane` in registers. Loop forms, test forms and types were tried.
- `fpga_3d_draw_points` (prim.c): 320 for 312 bytes. The original leaves the converted `y` in `fpul` and converts it into a
  register at each use. Loop forms, `float` locals and repeated conversions were tried.
- `fpga_snapshot` (snapshot.c): 1272/1272 bytes: same instructions, but the initialisation of `draw` is scheduled in another
  order and the reload registers rotate from there to the end. About 130 orders of these assignments were tried.
- `fpga_dmac_transfer` (dmac.c): 1268 for 1344 bytes. The original places the copy after the final return and keeps the
  misalignment in a saved register. The copy as inline function with early returns or nested tests, the order of the offset
  terms, of the tests for the one-block transfer and the forms of the idle test were tried.
- `fpga_3d_span_complex_x555` (span_x555.c): 6028 for 6142 bytes; `fpga_3d_span_complex_x888` (span_x888.c): 5756 for 5820.
  Same steps, prologue and most registers agree; about 300 instructions of each differ: the order and sharing of the case blocks
  and the copies between the three source factors (x888 has `srcRed` in r4 instead of r6). Tried: about 1500 mixes of the case orders of
  all ten switches and of the chained, separate and copied factor assignments per span, both arm orders of the `constant` tests.
  Both came from one source, so forms that suit only one of them are wrong: the best factor forms still differ between the two.
