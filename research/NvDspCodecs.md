# NvDspCodecs.elf

The media DSP's program (`etc/NvDspCodecs.elf`, efs-system, 3G High only): nVidia's mixer and video tasks, TI's DSP/BIOS
and the Ittiam and TI codecs, for the TI DM642 (C64x, little endian). `src/NvDspCodecs/build.py` rebuilds it byte for byte.

## Build facts

- The file is an SH ELF wrapper around one section, `.nvidia.dspcode`: load records `{u32 address, u32 size, bytes}`
  back to back, no checksum. Each record is one output section of TI's linker. `layout/NvDspCodecs.sections` lists them in
  file order with their kind; `tools/dspelf.py` writes the wrapper.
- `tools/dspasm.py` writes one assembly file per section from the firmware file (`out/build-hnav/NvDspCodecs/asm`),
  assembled and linked with GNU binutils for `tic6x-elf` (`$BINUTILS_TIC6X`). 470801 instruction words, 121 of them left as
  `.word` because gas has no way to write them or they are data between functions.
- Branch targets, `mvk`/`mvkh` pairs up to 64 words apart and aligned data words that hold an address inside a section become
  symbols. A pair further apart, an address split over registers and every address of uninitialized memory stay plain
  numbers, and a number that happens to look like an address becomes a symbol too: the bytes are right, but moving
  code or data needs each reference checked.
- `layout/NvDspCodecs.symbols` names addresses (`address name`); the generated assembly uses the names.

## C units

- `layout/NvDspCodecs.units`: `address size source [flags]`, one object per file, sorted by address. The object must be
  global and named like the file. `tools/dspunit.py` strips the directives from GCC's assembly and the section's assembly file
  includes it in place of the original bytes. Alignment is dropped too: the size in the list has to be the exact size.
- Only data. The code is TI's compiler at `-O2`/`-O3` and hand-written assembly. GCC 16.2 (`$GCC_TIC6X`) does not come
  close: `return 0;` is `bnop .S2 b3,4; mvk .L1 0,a4` in the firmware and `b .S2 b3 || mvk .D1 0,a4; nop 5` from GCC, at
  every option tried, and TI's packets padded with `|| nop 1` have no counterpart. Identical C needs TI's own compiler.
