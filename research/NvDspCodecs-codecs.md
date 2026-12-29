# NvDspCodecs.elf: the codecs at 0x808ebf00-0x809dab00

Which codec each `text_*` section belongs to, how the codecs are called, and what the two H.264 decoders accept.
Names are in `layout/NvDspCodecs.symbols`. `text_809d5d40` is not covered.

What a statement rests on:

- **run**: the firmware code was run in a small C64x interpreter and compared with the standard's formula or with a
  synthetic input
- **code**: read from the disassembly
- **string**, **table**: a version string, or a function table that TI's `.cinit` records write into memory
- **guess**: not proven, and not in the symbols file

## Sections

Assigned by following calls and address references from each codec's function table and version string.

| Codec | Sections | Version string |
|---|---|---|
| H.264 Main | 808ebf00 8095cf00 8097af80 80998900 809ca380 809ccf00 809d1080 809d2500 809d2e00 809d3700 809d4000 809d5700 | `IS_H264_MP_Dec_C64x_$Revision: 1.9.4.34 $` |
| H.264 Baseline | 8091c9a0 (its data from 8092d260) 8092dd00 8098d800 8099c120 | `IS_H264_BP_Dec_C64x_$Revision: 1.41.2.15 $` |
| CAL, the common video layer | 80936e60 (data from 8093e6c0) | `CAL_Dec_C64x_$Revision: 1.28.2.34 $` |
| WMV9 / VC-1 | 80909fc0 | `WMV9_MP_AP_DEC Ver:0.8` |
| MPEG-4 | 80969d00 80980600 809af000 809bbe20 | `IS_MPEG4_Dec_C64x_$Revision: 1.19 $` |
| MPEG-2 | 80991480 80994fa0 | `IS_MPEG2_Dec_C64x_$Revision: 1.30 $` |
| DivX 3.11 | 809a5e80 809b7300 809c6fc0 | none; CAL calls it `ITT_DEC_STR_DIVX311` |
| AAC | 8093ee00 80984e00 809b9d00 | `IS_ENHAACP_Dec_C64x_$Revision: 2.3 $` |
| MP3 decoder | 80963880 8096fc80 809bfd20 | `IS_MP3_Dec_C64x_$Revision: 1.4 $` |
| MP3 encoder | 80946c00 8094e820 809a9000 | `IS_MP3_Enc_C64x_$Revision: 1.5 $` |
| AC-3 | 809ac060 809bde00 809c1ac0 809c54e0 809c8a80 809d0560 809d6360 809d6920 809d7460 809d7e40 809d8260 809d8660 809d8e60 809d9240 809d9940 809d9c80 809d9f80 809da1e0 809da3c0 809da600 809da7c0 809da940 809daa00 | `IS_AC3_Dec_C64x_Revision: 1.1` |
| SBC encoder | 809a2c80 | none; its caller 807bb980 uses the string `SBCENC` |
| DSP/BIOS and TI run-time support | 80975700 | none (guess: called from all tasks, no codec data) |
| Small IALG module used by CAL and MPEG-2 | 809d1ac0 | none; table at 809d2480, purpose unknown |
| Nothing refers to it | 809da6e0 | one function, `vector_headroom` |

Several codecs keep part of their code below 0x808ebf00: WMV9, MPEG-2, MPEG-4, DivX, AAC and the MP3 decoder.

## H.264: what the parsers accept

Run: `h264mp_parse_sps`, `h264mp_parse_pps`, `h264bp_parse_sps` and `h264bp_parse_pps` on synthetic parameter sets. The
number is the code passed to `h264mp_error` / `h264bp_error`, which stops the DMA channels and `longjmp`s back to `process`.

| Parameter | Main | Baseline |
|---|---|---|
| `profile_idc` | **every value**, all 256 tried | 66, or any with `constraint_set0_flag`; else 10 |
| `level_idc` | not checked | not checked |
| Width in macroblocks | 4-45, else 11 | 4-45, else 11 |
| Height in map units | at least 2, else 11 | at least 2, else 11 |
| Width x height in map units | at most 1620, else 11 | at most 1620, else 11 |
| Size against the create parameters | not checked in the parser | larger gives 47 |
| Interlaced (`frame_mbs_only_flag` = 0), MBAFF | accepted | 10 |
| `num_ref_frames` | up to 16, else 24 | up to 16, else 24 |
| `pic_order_cnt_type` | 0-2, else 21 | 0-2, else 21 |
| CABAC | accepted | 10 |
| Slice groups (FMO) | 10 | accepted |
| `weighted_pred_flag` | accepted | parsed without an error |
| `weighted_bipred_idc` | 0-2, else 51 | 0-2, else 44 |
| Reference index count | up to 32, else 38 | up to 32, else 35 |
| `chroma_qp_index_offset` | -12 to 12, else 33 | -12 to 12, else 30 |
| Redundant pictures | parsed | parsed |

- The Main profile check is a bug (code, 808f6cac-808f6cc8): it computes `profile == 66 && profile == 77`, which is never
  true, and accepts when that is false. Extended (88) and High (100) therefore pass the check.
- **High is still not supported.** The parser does not know the fields High adds after the SPS id, so it reads them as frame
  number length, picture order and size. Of 288 High 4:2:0 parameter sets tried, 264 failed with 11, 24, 27 or 28 and 24
  were accepted with wrong values.
- Main applies the 1620 limit to map units, so an interlaced 45x36 set (72 macroblocks high) also passes the parser.
  Whether the rest of the decoder copes with it was not checked.
- Both PPS parsers stop after `redundant_pic_cnt_present_flag`: `transform_8x8_mode_flag`, the scaling lists and the
  second chroma offset are never read (run: the read position stays in front of them).
- Baseline rejects B slices, types 1 and 6, with 10 (code, 8099ddcc).
- NAL types (code, tables 809d9674 and 8092dc4c): 1 and 5 slice, 6 SEI, 7 SPS, 8 PPS, 9 delimiter, 10 and 11 end, 12 ignored.
  Data partitions 2-4 are ignored; any other type gives error 6.

### No 8x8 transform

- The only inverse transform either decoder calls is 4x4, plus the 4x4 DC transform for Intra16x16 luma.
- The CABAC initialisation table (808c3500, 4 tables x 52 QP x 400 contexts x 2 bytes) holds contexts 0-398, with entry 399
  always zero. The 8x8 flag and 8x8 residuals need 399 and up.
- The PPS flag that switches it on is never read.

High profile needs new parsing, the 8x8 transform, 8x8 intra prediction, more CABAC contexts and scaling lists.

### Kernels

Main and Baseline carry their own copies, nearly identical. `_h` and `_v` in the deblocking names are the edge direction:
`_h` filters across a horizontal edge.

| Function | Arguments | Basis |
|---|---|---|
| `*_idct4x4_add` | a4 coefficients, b4 picture (prediction in, result out), a6 stride, b6 blocks per row, a8 1 = use the mask, b8 block count, a10 coded-block mask | run, bit-exact |
| `*_mc_luma_half_h`, `_half_v` | a4 source 2 samples left of / above the block, b4 destination, a6 width, b6 height, a8 source stride, b8 destination stride | run, bit-exact |
| `*_mc_luma_centre_v` | a4 source 2 left and 2 above, b4 16-bit intermediate, a6 destination, b6 width + 5, a8 height, b8 width, a10 source stride, b10 destination stride | run, bit-exact |
| `*_mc_luma_centre_h` | as above, but b6 width, a8 height + 5, b8 height | run, bit-exact |
| `*_mc_chroma` | a4/b4 Cb/Cr source, a6/b6 destination, a8/b8 x/y fraction, a10/b10 size, a12/b12 strides | code: `(... + 32) >> 6` with weights from 8-x, 8-y |
| `h264mp_mc_bi_average` | | code |
| `*_luma_dc_dequant` | a4 coefficients, b4 scale | code |
| `*_intra_4x4`, `*_intra_16x16_chroma`, `*_deblock_*` | | code |

Main's CABAC decoder is `h264mp_cabac_*`: engine set-up (range 510, 9 bits), bypass, terminate, and one function per syntax
element. CAVLC is `*_cavlc_*`.

## Calling a codec

Every codec has a TI XDAIS table: `implementationId, algActivate, algAlloc, algControl, algDeactivate, algFree, algInit,
algMoved, algNumAlloc`, then `process` (+0x24), `control` (+0x28) and `version`, at +0x2c for audio, +0x30 for CAL and +0x38 for H.264. DivX 3.11 has 0
at +0x24, and the SBC encoder has no version entry. Video codecs also have an `IDMA2_Fxns` table: `implementationId, dmaChangeChannels, dmaGetChannelCnt, dmaGetChannels, dmaInit`.

| Codec | IALG table | IDMA2 table | CAL type |
|---|---|---|---|
| H.264 Baseline | 8092d260 | 8092d2a0 | 1 |
| H.264 Main | 8081c7b8 | 8081c7f8 | 2 |
| MPEG-2 | 8081cea8 | 8081cee8 | 3 |
| MPEG-4 (also H.263) | 8081cda4 | 8081cde4 | 4, 9 |
| WMV9 | pointer at 809d8e34, never seen filled | pointer at 809d8e38, likewise | 5, 11 |
| DivX 3.11 | 8081c2e8 | 8081c328 | 10 |
| CAL itself | 8093e6c0 | 8093e6f4 | |
| AAC | 8081c850 | | |
| MP3 decoder | 8081cb34 | | |
| MP3 encoder | 8081cba4 | | |
| AC-3 | 8081b100 | | |
| SBC encoder | 809d7420, filled by `sbcenc_fill_fxns` | | |

`cal_ialg_fxns_for_type` and `cal_idma2_fxns_for_type` turn the type into the tables (run for 0-12). Types 7 and 8 return 0.
Types 5, 6 (`H263`) and 11 read their tables from pointers (809d8e2c-809d8e38). These are 0 after start-up and only CAL's two
lookup functions refer to them by address; whether anything fills them was not found.

**A new video decoder** plugs in here: provide both tables and return them for a free type (7 or 8), or replace the tables of
type 1 or 2.

### Create parameters

| Offset | Meaning | Basis |
|---|---|---|
| +0 | size of the structure | TI convention |
| +4 | maximum height | code: the wrapper at 807b0b00 stores 480 |
| +8 | maximum width | code: the wrapper stores 720 |
| +12 | reference frames; H.264 Baseline allocates one more | run |
| +32, +36 | length in bytes and address of a stored SPS; Baseline takes the size from it when the length is not 0 | code, 8092566c-80925720 |
| +240 | CAL only: codec type | code |

### Process (H.264)

- a4 is the handle; the decoder's state is at handle+8. b4 is the input `{+0 address, +4 bytes, +12 kept by the decoder}`, a6
  the output, whose +0 receives the bytes consumed. One call decodes one NAL unit, header byte first.
- It returns 0, or the error code when a parser stopped. A missing handle returns 0x3000.
- Main and Baseline both request 29 DMA channels.

### Memory requested (`algNumAlloc` and `algAlloc`, run)

"Internal" is XDAIS space 2 or 0, "external" is space 0x11. Video sizes are for 720x576 with zero reference frames asked for.

| Codec | Tables | Internal | External | Notes |
|---|---|---|---|---|
| H.264 Main | 5 | 92,160 | 11,391,128 | fixed; parameters only have to exist, otherwise -1 |
| H.264 Baseline | 55 | 69,525 | 2,555,012 | 13,080,452 external without parameters (15 references) |
| MPEG-4 | 50 | 47,253 | 2,088,380 | three frames |
| MPEG-2 | 32 | 46,808 | 1,866,810 | three frames |
| DivX 3.11 | 47 | 46,284 | 1,459,082 | two frames |
| AC-3 | 4 | 12,004 | | 96, 8272, 3072 (scratch), 564 |
| AAC | 7 | 26,028 | 3,252 | with its default parameters |
| MP3 decoder | 7 | 30,708 | | 348, 12372, 7168 (scratch), four tables |
| MP3 encoder | 7 | 48,706 | | 596, 19408, 15360 (scratch), four tables |

- The totals include the read-only tables the codec asks to have copied (attribute 2).
- Main's five blocks are 20, 11,390,976, 62,464 (scratch), 29,696 and 132 bytes.
- A Baseline frame takes `(w+48)*(h+40) + 2*(w/2+16)*(h/2+16)` bytes, checked for 720x576 and 640x480. Baseline also asks for a
  fixed 1 MiB block.
- `cal_num_alloc` returns 200, room for the codec's own requests.
- The H.264 decoders get their frame buffers through a second small module, `BufAPI(H264)`: 2 tables, 8 and 568 bytes.

## Other codecs

**MPEG-2, MPEG-4 and DivX 3.11** share kernels; MPEG-4 and DivX are almost the same code.

- `*_idct8x8_add` (run, within 0.6 of the exact result): the AAN fast transform. Coefficients must already carry the AAN scale
  factors with 12 fraction bits. a4 coefficients, b4 coded-row mask, a6 destination, b6 stride, a8 prediction or 0 for
  intra, b8 its stride. MPEG-4 and DivX take 32-bit coefficients; MPEG-2 takes 16-bit ones and multiplies them by the table in
  a10.
- `*_mc_copy`, `_half_h`, `_half_v`, `_half_hv` (run, with upward rounding): a4 source, b4 its stride, a6 destination, b6 its
  stride, a8 height, b8 width; 16x16, 8x8 and 16x8 were tried. `_copy` takes a4 destination, b4 source, a6 and b6 their
  strides, and a8 the block area divided by 32: 8 for 16x16, 4 for 16x8, 2 for 8x8. Other values of a8 copy wrongly or too much.
- `mpeg2_mc_*_average` (run) averages with what is already in the destination, for B pictures; checked for 16x16. For `mpeg2_mc_half_average` a8 is
  the distance to the second sample: 1 or the stride.
- `mpeg4_dequant_h263` and `mpeg4_dequant_mpeg` (code): the two MPEG-4 quantisation methods. The second applies the matrix and the
  mismatch correction.
- Bit readers `*_get_bit`, `_get_bits`, `_show_bits` (run) work on `{bit position, ...}`: MPEG-4 and DivX have the address at +4 and
  the size at +8, MPEG-2 the size at +4 and the address at +8.

**WMV9 / VC-1**

- `wmv9_inverse_transform_8x8` (a4 coefficients in place, b4 block count) and `wmv9_inverse_transform` (a4 coefficients, b4 list
  of output addresses, a6 count, b6 width, a8 height; 8x8, 8x4, 4x8, 4x4) are bit-exact to the VC-1 formulas (run).
- `wmv9_loop_filter_h` works across horizontal edges, `wmv9_loop_filter_v` across vertical ones (code: weights 2, -5, 5, -2).
- 8090a300, 8090bae0, 8090c460, 8090cc80 and 8090d580 are motion compensation (guess: interpolation arithmetic on blocks).

**SBC encoder**

- `sbcenc_crc8` is the SBC header checksum, polynomial 0x1d, start value 0x0f (run). `sbcenc_pack_frame` writes the 0x9c sync byte.
- The default is 44,100 Hz, and byte +12 of the frame description selects 4 or 8 subbands (code).

**AAC, MP3 and AC-3**

- Named: the interface functions, `aac_get_bits` and the two MP3 readers (all three readers run).
- `aac_get_bits` state: +0 start, +4 last byte, +8 address, +16 index of the next bit (starts at 7), +20 bits left.
- `ac3dec_decode_frame` decodes six blocks per frame (guess: loop over 256-sample blocks).

## Open

- The filter banks, Huffman and bit-allocation functions of AAC, MP3 and AC-3 have no names: nothing there was checked against
  a reference.
- H.264 frame buffer handling (8091e464-80921884, 808fa068-808fdb80) is matched between the two decoders but not named.
- The commands of the H.264 `algControl` functions (0-13, tables 8092dbd8 and 809d963c) are not decoded.
- WMV9's IALG table was not found, so its interface functions and create parameters are unknown.
