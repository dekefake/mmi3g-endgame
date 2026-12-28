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

Only the third-party speech codec (44 functions, 18.6 KB); every other function is in C. No public source is known, so it
stays in asm.

- Decoder: `080dad38`, `080daef0`, `081119aa`-`0811250c`. Encoder: `08112754`, `081129a0`, `08112aca`, `08112b10`,
  `081144a0`, `08114cbc`-`081179ac`. The C functions around them (`080dab34`, `080dacb4`, `080dace8`, `08111978`,
  `08112958`, `08112aae`) create, free and wrap it.
- Format: ACELP at 11025 Hz, 240 samples in 31 bytes (248 bits, 11.4 kbit/s), LPC order 14, 4 subframes of 60 samples, no
  header or name string. Parameters in the order of the 29 shorts:

  | Index | Bits | Meaning |
  |---|---|---|
  | 0 | 9 | three anchor LSFs, codebooks `08163448`, `08162c48`, `08162448` (512 entries each) |
  | 1-4 | 6, 10, 9, 10 | the 2 + 3 + 3 + 3 LSFs between the anchors, as lattice point indices computed without a table |
  | 5-8 | 4 each | adaptive codebook gain, `0817cfb4` |
  | 9-12 | 8, 6, 8, 6 | lag in half samples, absolute then relative to it; interpolation filter `0817d0a8` |
  | 13-20 | 4 each | fixed codebook gain per 30 samples, 6th order prediction `0817d088` |
  | 21-28 | 16 each | 4 pulses per 30 samples, 3 bits position and 1 bit sign each, 4 interleaved tracks |

- Encoder analysis: 260-sample Hamming window (`0817d2b0`), covariance matrices up to lag 14 with a lag window (`0817d4ba`),
  reflection coefficients by a covariance lattice recursion, LSPs by Chebyshev root search.
- Not one of: G.723.1, G.729, FS1016, LPC-10, MELP, GSM FR/HR/EFR, AMR, iLBC, Speex (all 8 kHz, LPC order 8 or 10), AMR-WB
  (order 16), MPEG-4 CELP (order 10 or 20). A scan for its tables at any scale through FFmpeg's libavcodec (with
  sipr and WMA Voice), Speex, Opus, codec2, iLBC, opencore-amr, vo-amrwbenc, the ITU-T STL and public G.723.1, G.729, MELPe,
  EVRC and LPC-10 sources found none, nor did a GitHub code search for their first values.
- The LSF scheme (anchors plus algebraic lattice) resembles Xie and Adoul, "Algebraic vector quantization of LSF parameters
  with low storage and computational complexity" (1996), from Sherbrooke, where ACELP comes from. A guess at the origin only.
