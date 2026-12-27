# SSSProcess

Build facts and open functions of the SSSProcess whole link (`PLAN.md`). The procedure and the general source shapes
are in `WHOLE-BINARY.md`.

## Build

`make SSSProcess` links the firmware file (ifs-root executable, 1.3 MB) byte for byte from the asm generated from the
firmware file plus the C objects in `layout/SSSProcess.cobjects`.

- Link order: `crt1 crti crtbegin unit0 libpal_core libpal_audio libtools libparsercreator libsac libscp_core unit1
  libsvox libsse libm libasound libsocket libc crtend crtn`, ld 2.16.1 `-z now --gc-sections`. unit0 is `main.c`
  (`.text` up to `0804b700`) with its config tables (`.rodata` up to `0811b8d0`, `.data` up to `0817f4d0`): only its
  names stand in `.dynstr` before the libraries' blocks. Everything else is unit1, whose imports follow
  `libscp_core.so` in reference order (`hashorder split`).
- Five imports without a PLT slot (`read_nr4`, `write_ni[124]`, `write_nr4`) had their only references in sections
  `--gc-sections` dropped: `gcname` lines place them.
- `layout/SSSProcess.bodies` is Ghidra's function bodies (FindFunctions, FuncBodies) cut by `tools/bodies_pools.py`,
  with the entries of `FUN_0807a78c`, `FUN_0807a7f4`, `FUN_0808287c`, `FUN_080828b0`, `FUN_080828e4`,
  `FUN_08091fb4` and `FUN_08093e28` put back (the cut took their first halfword as a pool word) and `FUN_0808eec4` and
  `FUN_0808eeec` moved back from 0808eec8 and 0808eef0.
  `tools/ghidra.sh` refuses a project under a path with a `.` component (`.t3` worktrees): run
  `ghidra-analyzeHeadless` with a project directory elsewhere.
- `main` (`0804b2ac`, 1072 bytes) and the `.rodata` that starts with the `#-- HOSTAGENT` text have the shape of
  PSSBSSProcess's `main.c`.
- `080b3308`-`080cbb2c` (156 functions, the speech recognizer engine) is GCC 3.4 `-O0` (`rts; nop`, all
  arguments stored to frame slots); its C files in `srec/` carry `-gcc=3.4 -O0`, named `Srec_NNN` by ordinal in
  the region. `tools/o0lift.py --region 080b3308 080cbb2c Srec src/SSSProcess/srec` lifts the rest statement by
  statement, tries its option variants and writes the runs that match; `tools/accessorgen.py` does the same for
  small `-Os` getters, setters and constant returns; `tools/oslift.py` lifts small `-Os` functions with forward
  branches and calls (the `<topic>_<index>` sources). A generated source that ends before a zero halfword rather
  than a `nop` takes `-nopad`. Of the asm functions up to 150 instructions it leaves about 600 that compile but
  differ (register choice, branch layout, loads it keeps in registers too long) and about 400 it skips: variable
  shifts (`shld`/`shad`), `negc`/`subc`, the FPU, `dmuls`, `mova` jump tables, a T bit set in another block,
  incoming stack arguments read through other registers, and argument registers live across a join. A function whose size plus 2 fills its slot ends its file, and a file followed by a zero halfword
  rather than a `nop` takes `-nopad`.
- `080cbb78`-`080cca24` are helpers of the recognizer, `080cd2bc`-`080cd38c` its parameter access and `080cda00`-`080da518`
  Harman's spell matcher library (`Spellm_*`, `StarRecSML_*`): the callers' error strings give the real names. The `Tts*`
  file names there are guesses. `080fe304`-`0810f96c` is Harman's StarRec recognizer. None of it is third-party.

## Left in asm

Only the third-party speech codec; every other function is in C.

- `081119aa`-`08112fe4`, `08114cbc`, `08114d70` and `081160b0`-`08117a20` (with its pulse search `08115bf0`, called only from there) are an LPC/LSP speech codec, not Harman's: skip.
  `080dad38` (unpacks one coded frame into 29 `unsigned short` parameters with `080dad0c`) and its caller `080daef0`
  (decodes the frame through `081119e4`, `08112208`, `08111d1c` into 240 samples) sit outside those ranges but are
  the same decoder's entry: skip.
- `08114e14`, `08114f90`, `0811511c`, `08115390` and `081144a0` call each other and the codec (`08114cbc`, `081164e8`)
  and do its LPC arithmetic: part of it, skip.
