# SSSProcess

The speech services process (`usr/bin/SSSProcess`), C. `src/SSSProcess/build.sh` builds it from source without the stock file; both
firmwares have the same file but for the load address.

## Build facts

| Part | Source | Compiler |
|---|---|---|
| Harman/Temic code, StarRec recognizer, speech codec | `src/SSSProcess/`, grouped into the original's objects by `objects.txt` (`tools/regroup.py --function-sections`) | GCC 3.4.4 `-Os -fno-gcse`; `srec/` mostly `-O0` |
| libgcc's `__set_fpscr` | `qnx_libgcc sh3e set_fpscr` | gas `--isa=sh3e` |

- Link order: `crt1 crti crtbegin`, the first object of `objects.txt`, `libpal_core libpal_audio libtools libparsercreator libsac
  libscp_core`, the other objects, `libsvox libsse libm libasound libsocket`, `__set_fpscr`, `libc crtend crtn`; ld 2.16.1
  `-z now --gc-sections`. The first object is `main.c`, `Main_SamStopCB.c` and the config tables of `samConfig.c`: only its names stand
  in `.dynstr` before the libraries' blocks.
- `objects.txt` has 39 objects. A new one starts only where a string or table proves it, so an object there can hold several of the
  original's.
- `unusedStrings.c` has the strings of functions `--gc-sections` removed; the `ref` lines have the imports only those functions called
  (`read_nr4`, `write_ni[124]`, `write_nr4`).
- `starrec/tts_memSize.c` is a file of its own because GCC folds the constant where it sees the definition.
- `080b3308`-`080cbb2c` (156 functions, the speech recognizer engine) is GCC 3.4 `-O0` (`rts; nop`, all arguments stored to frame
  slots), named `Srec_NNN` by ordinal in the region.
- `080cbb78`-`080cca24` are helpers of the recognizer, `080cd2bc`-`080cd38c` its parameter access and `080cda00`-`080da518`
  Harman's spell matcher library (`Spellm_*`, `StarRecSML_*`): the callers' error strings give the real names. The `Tts*`
  file names there are guesses. `080fe304`-`0810f96c` is Harman's StarRec recognizer. None of it is third-party.
- The error texts of the licence check are stored bit-inverted; `Text_Invert` turns them back.

## Speech codec

`src/SSSProcess/codec/`, third-party; no public source is known. `stts/Wbd11Stream_Create.c` creates the decoder and holds its three
anchor codebooks, `codec/Lsf_EncoderTables.c` the 16-bit ones of the encoder.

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
