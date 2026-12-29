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
- GCC is for data only. GCC 16.2 (`$GCC_TIC6X`) does not make TI's code at any option tried: `return 0;` is `bnop .S2 b3,4; mvk .L1 0,a4` in
  the firmware and `b .S2 b3 || mvk .D1 0,a4; nop 5` from GCC, and TI's packets padded with `|| nop 1` have no counterpart.

## C functions

- `layout/NvDspCodecs.functions`: `address size source section [flags]`, sorted by address, compiled by TI's CGT 5.1.0 with
  `-mv6400 -g --mem_model:data=far` (no `-o`: nVidia's code is not optimized, every variable lives on the stack). The two McASP
  drivers need `--mem_model:code=far` as well.
- A file whose functions all match is listed once, as `.text`. Until then its functions are listed one by one as `.text:_name`, which
  adds `-mo` (a section per function). Some functions match only in the whole file: the assembler pads a packet with `|| nop 1` depending on
  its position. The names of the functions inside a `.text` come from `layout/NvDspCodecs.symbols`. `.const` and `.switch` sections are listed the same way, and a `.far` one whose
  address is uninitialized memory only defines its symbol.
- `tools/dspcoff.py` turns the listed sections of the object into `.word` lines and relocations against the names in
  `layout/NvDspCodecs.symbols` or of other units. nVidia's functions are only 4-byte aligned, and a branch offset counts from its 32-byte
  fetch packet, so it moves the offsets to the function's real address, as a linker does.
- `python3 tools/dspmatch.py <source.c>` compiles a file, finds each function in the image, prints its layout line and the address of
  everything it uses, or the differences (`--at name=address` for a function that does not match yet or is there twice). It needs
  one build first, for the compiler and the firmware. `--whole` compares the file's `.text` as one section
  (`--at <file>_text=address` to see where it differs).
- A `near` variable is addressed from `b14`, which is 0x809d8a60 (`STATIC_BASE` in `tools/ticoff.py`).
- A file's initialized variables make its `.cinit` section, which can be listed as well and replaces the `cinit_*.c` tables.
- `assert` is the one of TI's `assert.h`. Its texts hold the original file name and line, so name the source like the original,
  begin it with `#line 1 "<name>"` and put the asserts on their lines. The strings of a file are one `.const` section in source order: with every
  assert of the file in place it can be listed and replaces the `*_strings.c` file, also while some functions do not match yet.
- The linker sorted the files by size, and a file's functions are together in source order.
- Source shapes: `if (c < n) n = c;` matches where `if (n > c) n = c;` and `?:` do not, the operand order of a comparison shows. A
  parameter reloaded from the stack right before a call is converted there, `unsigned` to `int` for example.
- A braced `if`/`else` body ends with a debug boundary (`nop 2` before the branch); an unbraced one has the branch in the delay slots.
  Statements from one macro have no boundary between them. `x = x ^ 1` matches where `x ^= 1` does not. Register fields are written
  `(x & ~mask) | ((value << shift) & mask)`.
- Signedness steers registers through the whole function, its callers included: when only a few registers are swapped, try `int` against
  `unsigned` on locals and parameters first.
  A conversion elsewhere in the function does it too: an address passed as a pointer where the called function takes `unsigned`.
- Nested `if` differs from `a && b`. `a = b = x` loads the value once, two statements load it twice. A stray `nop 1` after a store at the end of a
  block marks a loop boundary, for example `do { ... } while (0)` over several lines.

### Parked

- `monitor_task` (0x807a5f30, `monitor/NvModule_Monitor.c`): 27 of 618 words, load order and registers in its two
  `transfer_scheduler_channel_create` calls (cases 27 and 28). The scheduler's real prototypes, other types of the request, the locals and
  `host_queue_write`, and casts did not help. With `host_queue_read` taking an `unsigned` address case 27 gets the order case 28 has, so a
  conversion before case 27 is probably missing. Not tried: the queue argument, `SEM_pend`, `codec_slot_*`.

## Which TI compiler

**nVidia's code: CGT 5.1.0.** TI gives it out after a login and an export form; `nix/toolchains.nix` (`ti-cgt-c6000`) has the address and
the hash, and the setup is in `SOURCE.md`. 5.1.11 makes the same code for the functions tried, but 118 of the 349 functions
of 5.1.0's `rts6400.lib` are in the image byte for byte, against 39 of 348 for 5.1.11 and 10 for 6.0.x.

- 6.0.7, 6.0.16, 6.0.31, 6.1.10, 6.1.23 and 7.4.24 do not match, in 78 C forms and with every option tried.
- 12 functions of DSP/BIOS 5.33.05 are in the image.

**CSL needs another one, probably 4.32.** 74 functions of `csldm642.lib` (CSL 2.31.00.16, on the CCS 3.3.83.20 disc) are in the image. Its release
note gives CGT 4.32 or 5.1.0 with `-mo -al -k -qq -o3 -ml3`. 5.1.0 and 5.1.11 with those flags make 70 of the library's 246
functions, and a search of the image finds none of those (it skips functions under 8 words). In `IRQ_disable` they take the `.L`
unit where the library has `.D`. The codec libraries prefer `.D` as well.

TI's compiler, sources and libraries are under TI's licence and stay out of the repo.
