# mme-becker

Working notes for the mme-becker whole link (`PLAN.md`): gotchas and the functions tried and left in asm, with what
differs and what was ruled out. The procedure and the general source shapes are in `WHOLE-BINARY.md`.

## Gotchas

- `MME_LOG` and `MME_VLOG` live in `mmeint.h`; without it the calls silently become an implicit function.
- `sync.h` collides with QNX's `<sync.h>` when a file is compiled outside `src/mme-becker`: copy it next to the file.
- A string literal that another object owns is referenced by address in the second file (`((const char *)0x...)` or an
  `extern ... __asm__("s_<address>")`), else the build reports "`.rodata` placements disagree".
- Per new object: the cobjects line needs its `.rodata=ADDR` (and `.data=`) tokens, externs that are not in the link
  description need `__asm__("d_<address>")` or `__asm__("FUN_<address>")`, then one commit with the object.
- A literal that other objects reference by `s_<address>` has to be exported once its owner is in C: append
  `__asm__(".global s_<address>\n\t.set s_<address>, .LC<n>");` to the owner (ms_cache.c, ms_ejected.c), else the
  build stops with "`s_<address>` is not in a unit".
- The mp4 parser (`mp4_*.c`, 080a-080b) is `-O0` with `-fno-delayed-branch`. `mp4_seek.c` and `mp4_probe.c` also
  need `-ftest-coverage`: the original has no `emit_nop` `nop` before its loops after `if (...) return`.
- mpeg4ip (`src/mme-becker/mp4v2`) is upstream 1.4.1 with QNX's changes. SourceForge no longer has the 1.4.1 tarball;
  github.com/synote/mpeg4ip carries the CVS history, and its commit `9452d6c1e9` ("Version 1.4.1") is the tree (1.3.14
  through 1.4.2 have the same `lib/mp4v2`; 1.4.6 adds the VOSH lookup to `MP4GetVideoProfileLevel`, which the binary
  lacks). QNX's changes are mostly the exceptions taken out: a `throw` becomes `return false` from a function that now
  returns `bool` (`MP4Atom::Generate`, `MP4Array::Insert`), or its check goes (`MP4Array::operator[]`, `SetValue`'s
  read-only test, `MP4Malloc`). The mangled names do not change, so the binary does not show which functions got
  `bool`; the callers' tests do. So far `bool`: `MP4Atom::Generate`, `Read`, `Skip`, `ReadProperties`,
  `ReadChildAtoms`, `ExpectChildAtom`, `AddProperty`, `AddReserved`, the atoms' `AddProperties`,
  `MP4Descriptor::Read`, `ReadHeader`, `ReadProperties`, `MP4Descriptor::Write`, `MP4Property::Read`, `Write` and
  `Generate`, `MP4TableProperty::ReadEntry`, `MP4File::GetBytesProperty`, `WriteMpegLength`, `WriteFixed16`,
  `WriteFixed32`, `WriteCountedString`, and `MP4File::ReadUInt16(u_int16_t*)` and its siblings, which now return the
  value through a pointer (`MP4Container::Read` stays `void`). Most calls are checked; some are not
  (`MP4DrefAtom::Read` keeps `MP4Atom::Read`'s result in a local, the counted-string `ReadProperties` in
  `MP4HdlrAtom::Read`, `ExpectChildAtom` in `MP4UdtaAtom::Read`). A trailing call becomes `return call;`. The assert
  line numbers fix the layout: `if (!call)`, `{`, `return false;`, `}` on four lines, and a blank line before a final
  `return true;` (`MP4ContentClassDescriptor::Read` and `MP4RatingDescriptor::Read` put each check on one line and
  have no blank line). `MP4RootAtom::FinishOptimalWrite` has its size check commented out in place (the assert line
  numbers after it need the lines). Not every `throw` turned into a `return`: `MP4Container`'s `Find*Property` return
  on "no such property" but leave the type-mismatch test with an empty body, and `MP4Descriptor::ReadProperties`
  carries on after "overran descriptor"; those throws stay commented out in place; every `throw` in `mp4property.cpp`
  became `return;` after the commented-out throw. The integer properties' inline `Write` returns `false` when
  implicit. `MP4StringProperty::Dump` keeps only the `%ls` branch (the plain `fprintf` is commented out in an empty
  `else`). `MP4File::SetPosition` returns `int` (`-1` on failure, which `MP4Atom::Skip` tests). QNX added external I/O to `MP4File`: `EnableExternalIO(read, setpos, getpos, getsize, handle)` sets an `int` flag and a handle after `m_useIsma` and four function pointers after the cached properties, and `GetPosition`, `SetPosition`, `GetSize` and `ReadBytes` go through them first. `ReadBytes` returns `-1` at end of file or memory; `ReadString` and `ReadCountedString` assign the result to their by-value `char*` parameter (so callers never see it); `WriteString` writes a `static u_int8_t zero` (in `.data`, as 2.95 keeps zero-initialised statics there). QNX's `mpeg4ip.h` maps `FPOS_TO_VAR` to `fpos_t._Off`. `MP4Atom::ReadChildAtoms` declares its `dummy` byte at the top and gains a check after the mandatory-child loop: an `stbl` without exactly one `stco` or `co64` child fails. `MP4Atom::ReadAtom` returns `NULL` for a zero `dataSize`. `MP4Descriptor::Write`, `MP4DescriptorProperty::Read`, `MP4Atom::ReadAtom`, `ReadChildAtoms` and `Rewrite` keep their positions in `int64_t` (the result of
  `GetPosition` is stored straight from `r0`/`r1`). Where the original has more lines than the converted upstream for
  no visible reason (`MP4Container::Write` +15, `MP4Descriptor::Write` +2, `MP4TableProperty::AddProperty` +24,
  `MP4DescriptorProperty::Write` +4, `MP4Atom::Read` +4, `MP4Atom::Write` +11 more, `mp4file_io.cpp`'s `ReadBytes` +4, `EnableMemoryBuffer` +6, `ReadUInt` +6, `ReadBits` +7, `WriteBits` +1, the `MP4BitfieldProperty` class in `mp4property.h` +65), a `#line` before it sets
  the `ASSERT`/`WARNING` lines. Flags: `-gcc=2.95 -qnx -fno-delayed-branch -fno-exceptions -fcheck-new -fhonor-std
  -fno-builtin`, `-filepath=` the original `.../filters/parsers/mp4_parser` directory, and `-linkonce=` the inline
  copies the object's `.text` keeps after its last function. Each object's `.rodata` starts with `%*c`.
- `mp4.cpp` is upstream's C API with every `try`/`catch` taken out (`strip` the blocks and keep the bodies). `new
  MP4File(v)` is always `if ((pFile = new MP4File(v)))` (the assignment is the condition: the `-fcheck-new` test is
  followed by `tst r1,r1` on the stored copy), with `return NULL`/`false` after the block; the wrappers whose member
  now returns `bool` (`GetTrackESConfiguration`, `ReadSample`) test it (`if (call) return true;` then the failure
  stores). `FindTrackIndex` and `GetTrackEsdsObjectTypeId` return `u_int32_t` in `mp4file.h` (the wrapper then
  `extu`s). `MP4GetTrackBitRate` is `if (bitRate) return bitRate; else {...}` around the rest (the `bra` of the
  `else` is the trampoline for the far `bt`) with a dead `if (0) return 0;` before `ConvertFromTrackDuration`.
  QNX's additions: `MP4ReadExternalIO`, `MP4SetExternalIO`, `MP4ParseSPS` (calls mp4av's `h264_nal_unit_type` and
  `h264_detect_boundary`), `MP4GetTrackLanguage` (`short`), `MP4GetTrackH264AVCC`/`AVC1`, the Stsc/Ctts/Stts/Stco
  table getters and `MP4GetSampleFileOffset`. The object's linkonce copies are `MP4Malloc`, `MP4Free` and
  `MP4File`'s inline `GetVerbosity`/`SetVerbosity`.
- `mp4track.cpp`: every `throw` became `return;` (`return false` in `ReadSample`, which now returns `bool`, `return 0`/`NULL`
  in `GetSampleStscIndex`/`GetSampleFile`), left as a comment line above it so the line numbers stay; the
  constructor's check is `if (!success) { } else { CalculateBytesPerSample(); }`. `ReadSample` and `ReadChunk` test
  `SetPosition`/`ReadBytes` against `-1`, and positions are `int64_t`. `GetSampleTimes` ends by storing `-1` through the
  two pointers and an explicit `return;`. The `ASSERT` lines need `#line` directives (the original has more lines
  than the converted upstream); `_FILE_OFFSET_BITS` is not set in `mpeg4ip.h`/`mpeg4ip_config.h` (QNX's `stdio.h` and `sys/stat.h` map
  `fopen`, `fstat` and `open` to the `64` names only when it is 64; the original calls the plain ones). The `Get{Stsc,Ctts,Stts}{NumEntries,TableEntry}`, `GetStcoNumChunks` and
  `GetStcoChunkOffset` getters are QNX's (`if (p) return p->GetValue(); else return 0;`).
- `rtphint.cpp`: same conversion as `mp4track.cpp` (`return;` after each commented `throw`, `return 0;` in the three
  hint-track getters, `continue;` in `MP4RtpPacket::Read`'s default case; `ReadExtra` is `bool` with the `ReadUInt32`
  pointer forms and an empty `if (entryLength < 8) { }`). `GetPayload` takes `char*` locals (the `strchr` calls are
  `std::strchr(char*, int)`), and positions are `int64_t`.
- `mp4file.cpp`: the `throw`s become `return;`/`return false;` (`Read`, `ReadFromFile`, `GenerateTracks`,
  `CacheProperties`, `ProtectWriteOperation`, `FindIntegerProperty`, `FindBytesProperty`, `GetBytesProperty` and
  `GetTrackBytesProperty` are `bool`), and `ProtectWriteOperation`'s result is tested (`if (!...) return;`). Some
  callers pass `""` instead of their name (the `.rodata` diff shows which). `FindTrackIndex` and `FindTrakAtomIndex`
  return `int16_t` (`return (int16_t)i;`, `return -1;`): with the call's type equal to the variable's, 2.95 expands
  `trackIndex = FindTrackIndex(trackId)` call first, address after, as the original does; QNX's getters test
  `trackIndex >= 0` (the `TableEntry` ones test `entryIndex` instead), and `AllocTrackId` tests `!= -1` with
  `continue; } else { return trackId; }`. `Read` names an external-I/O file `"*extern-io*"`, `Open` uses a 60-byte
  `struct stat` with a 32-bit `st_size` at offset 4 (QNX 6.3.2's header is 84 bytes), `FindStringProperty` is `if
  (!Find) { } else if (...) { }`. `mp4util.h`'s `STRTOINT32` copies the four bytes into a `char buf[5]` before
  `htonl`. A `#line` inside a multi-line macro call does not take: put it before the call.
- `mp4util.cpp`'s copy of the inline `tolower` stays in its `.text` without a name (calls go to libc's weak
  import): `-linkonce=tolower=FUN_080e2be0` keeps it under the asm label.
- The function compare does not check call targets: `open` against `open64` only shows in the full build.
- `ms_inserted.c` keeps an empty `__asm__("");` before the 3575 `goto fail`: without it jump2 cross-jumps that tail
  with the identical 3566 one. The original keeps both, so one of its jumps was not on `fail`'s jump chain when jump2
  started; no source form for that found yet.
- `fd_add_node` (`fd_node.c`) has an empty `__asm__("");` before the `strdup`: `type` and `path` tie exactly in
  global-alloc priority and the pseudo number gives `path` the lower register; one more insn in both live ranges
  breaks the tie as in the original. Empty `do { } while (0)`s and block scopes there add nothing to the lengths.

- The media framework code (stream reader, fildes streamer, wav and mpega parsers, 08077240-080b...) is `-O2
  -fno-function-cse -fno-delayed-branch`, not `-O1`: `mpega_parser_init` (0810a1a0) is `-O1` and the rest of that unit
  is `-O2`, so they are separate objects. At `-O2` the haifa scheduler hoists constant and argument-register loads
  above the prologue's frame setup, which is why those functions look unscheduled in `-O1`. A pad or filter method on
  a pad is reached as `o->pad->ops->...` (pad at +0xc of the filter, `ops` at pad+0x480): where the original reloads
  `*(o + 0xc)` after each store, write the full chain; where it keeps one register, use a `struct sr_pad *p` local.
  The mpega objects that keep a called function's address in a register across calls (`mpega_xing_parse`,
  `mpega_create`) are `-O2 -fno-delayed-branch` without `-fno-function-cse`.
  A call result kept in r0 and tested with `tst r0,r0` is `if ((x = f()) == NULL)`, and a later store of 0 in that
  branch then reuses r0 (`stream_reader_start`). A 64-bit stack argument that is compared with -1 through two `-1`
  registers is one `int64_t` parameter, not two ints. `src[1]` and `src[0]` read with `src += 2` in a loop become
  two induction registers at `-O2` (strength reduction), not at `-O1`. `wav_ima_block` is its own object with
  `-fno-builtin` (the original calls `memset` on its buffers): one `i` serves every loop (the reversed `dt` counter of
  the first loop then shares the call-saved register of the later ones), the spilled source pointer is a local copy
  of the parameter declared before `n`, and the clamp is `if (x < 0) x = 0; else if (x > 88) x = 88;` on an
  unsigned byte (the dead `< 0` arm is folded away but still orders the pseudos). Rounding up to a multiple
  (`div`, `mul.l`, `cmp/eq` against the product, then `product + align`) is `if (n != n / a * a) n += a - n % a;`:
  the `/ a * a + a` form swaps the registers of n and a. Rounding down is `n -= n % a;`.
- At `-O1` CSE stops at every label, so a constant or callee address that the original loads afresh where ours reuses
  a register marks a label in between: `if (a) x = 1; else if (b) x = 1; else if (c) x = 1;` instead of `a || b || c`
  (jump2 merges the copies of `x = 1`), and a variable reassigned from a call (`if ((n = qdb_rows(res)) == 1)` after
  `n = 3` served as the argument count) where the constant is not reused (`_mss_bfsrecurse_sync_playlists`).
- Error blocks that the original places right after the first failure test, ahead of the main loop, are each written
  out in full at their failure site (`fclose(fp); if (device_mountpath_valid(...) == -1) return 0x82; return 2;`)
  instead of `goto fail` to a shared tail (`plss_m3u_updateDevicePlaylists`). The playlist plugins open files with
  `fopen64`, not `fopen`.

### Gracenote (`src/gracenote`, 0811f7c0 and 081210e0-08146060)

- `$GCC_2_95_3 -O -fno-delayed-branch`; the 2.95 of `-gcc=nto2.95` gains nothing in this half. Functions are 32-byte aligned with `nop` padding.
- `list.c` is one object from `gn_lists_query_availability` to 081302e0: its functions share one `""`.
- The empty string of `gn_edbim_copy_file` belongs to 081221e0, which stays in asm. The function names it (`str_empty`) and clears the rest with
  `memset` declared with an `unsigned long` size; the built-in's own prototype loads the arguments in another order.

## Left in asm

Proprietary, no public source, not to be decompiled:

- `WMA_LoadEncryptionObject` (08085cc0): reads the content-key fields of protected files.
- Gracenote eCDDB, 0811f7c0 and 081210e0-08146060 (`src/gracenote`): only what loads, unscrambles or holds keys, client IDs or licences.
  - Keys and ciphers: `gn_crypt_read_key_area_data`, `gn_crypt_init`/`_shutdown`, every `load_record_key_*` and `load_key_area_key_*`, 0813ae80,
    0813b0a0, 0813b940, 0813ba00, 0813bbe0, 0813bc80, `crypt_get_record_sym_key`, `crypt_init_record_*`, `crypt_init_update_package_decrypt`,
    `crypt_decrypt_*`, `crypt_sym_*`, `crypt_asym_*`.
  - MID seeds: `gnsys_mid_seed*`, `gnsys_secondary_mid_seed*`, `gnllu_lookup`.
  - Vendor, product and client identity: `gn_get_vendor`, `gn_get_product`, 081221e0 (database header check), 081306e0, 08141500 (index header),
    `gnllu_initialize`, `gnsys_init_local_lookups`, `gnsys_init_online_lookups`, `gnolu_set_override`, `gnolu_get_override`.
  - Client validation and scrambled `ext_data`: 08135f20, 08136ce0, 08138560, 08138800, 08127a80, 08127bc0.

`_init`, `_start` and `_fini` come from `qnx/crt`, the PLT stubs from the linker.

## Gracenote eCDDB, 08146060-0816c6a0

In C in `src/gracenote/part2` (`db/` is the local database), next to `src/gnencode`, `src/gnltc` and `src/gnzlib`.

- The platform layer (08168180-0816c6a0) is `-O0 -fno-delayed-branch`, everything before it `-O -fno-delayed-branch
  -fno-function-cse`.
- Error numbers are `0x9000 | package << 16 | code`; the package tells which module a function belongs to (2 database, 7 crypt,
  8 comm, 0x18 GCSP, 0x1a local store, 0x20 data encode, 0x25 offline update).
- A repeated `""` or format string marks the start of the next original object: the GCSP requests are one object per command.
- Constants of a C object that another object uses need a global definition with `__asm__("d_<address>")` in the header
  (`gn_gcsp_header_compression`); static functions shared between split objects take `__asm__("FUN_<address>")`.
- Kept in asm on purpose, not to be decompiled: whatever loads, stores, builds or fetches keys, client IDs or licences.
  `load_record_key*`, `load_key_byte`, `load_key_area_*`, `gen_mid2`, `gn_get_client_id`, `gnsys_get_cid_tag`,
  `gn_set_client_id_file_name`, `crypt_init_record_encrypt`, `crypt_encrypt_record`, `crypt_get_record_encrypted_size`,
  `convert_toc_from_storage`, `gn_crypt2_encrypt_prim`, `gn_crypt2_decrypt_prim`, `gn_crypt2_genkeyhash`, `gn_crypt4_encrypt` and
  `gn_crypt4_decrypt` (all five load a fixed key table), `gn_crypt2_genkey`, `gn_crypt2_import`, `gn_crypt2_getiv`,
  `gn_crypt2_getopaque`, `gn_crypt2_gethash` and `gn_crypt3_genkey` (they make a key or take one apart), `gn_crypt3_test` (holds a
  constant of unknown purpose), `generate_iv`, `gn_ofb_tea`, `gnmltc_decrypt_key`, `gnmltc_encrypt_key`, `gnmltc_genkey`, `gen_random`,
  `gn_GCSP_generate_client_keys`, `gn_GCSP_load_keys`, `gn_GCSP_store_keys`, `gn_GCSP_convert_XML`,
  `gn_GCSP_load_validation`, `gn_GCSP_store_validation`, and the two statics of the key exchange (0814de60, 0814e320).
  The key tables in `.rodata` and `.data` stay with them.
- `-extstr=<symbol>` on a cobjects line drops the file's own `""` and uses `<symbol>` instead (`tools/extstr.py`): for a function whose object
  shares the empty string with functions still in asm between them (`gn_crypt2_test`). The file that owns the string exports `s_<address>`.
- The TOC storage object (08153fe0-081549e0) is `-gcc=nto2.95`: its leaves need no `-leaf=` there, and `convert_toc_for_storage` matches
  only there (about 60,000 source variants on `-gcc=2.95` stayed one store off or worse). Try `nto2.95` on any object here that has `-leaf=` entries or a function where only registers differ.

## WMA parser and decoder, first half

08082c20-08094280, own-written C in `src/wmadec` (the ASF parser in `asf/`), all `-O2 -fno-delayed-branch -fno-function-cse`; `resample.c` also
`-fno-builtin`. Constant tables stay in the firmware's data. Parked, with the share of matching code of the best draft:

- `WMAFileDecodeClose` (080830c0, .948): the metadata address goes through r0 instead of r1, as does `file` at the last `options` store. Ruled out: shared or
  separate counters, all forms of the options block, a result variable.
- `WMA_LoadAudioObject` (08085400, .991): the first read's size is stored from r0 after the test, ours goes through r11. One `u32 value` that every
  `READ16`/`READ32` is assigned to gives the rest. Ruled out: other variables for that result, inline readers.
- `audecInput` (080897e0, .823): the 64-bit time is loaded from the stack ahead of the argument stores. Ruled out: the body in a loop, `s64` time.
- `prvDecodeInfo` (08089c20, .914): the original spills the version bits and keeps `32 - version_bits` in r13, ours the reverse. The two packet header
  fields of the bit stream are read as `volatile`. Ruled out: declaration orders, one variable for both widths.
- `auReconCoefficentsHighRate_Dec` (0808bce0, .817): allocation.
- `auInvRlcCoefV3_Channel_Dec` (0808c0a0, .797): `coefficients[*position]` in the tail gives the right shape but swaps r10/r11, and the result is in r7
  instead of r6. Ruled out: other forms of the tail's test and value.
- `prvDecodeSubFrameHighRate` (0808c1c0, .982): r12/r13 of a hoisted zero and of a decoder field address are swapped in one case; the zero needs more
  priority. Ruled out: dead zero stores, the order of the resets, declaration and zero-initialisation orders.
- `prvMultiXIDCTInit` (0808e6c0, .851): the original keeps 0.5f in fr15 and reloads 0.125f in the loop, ours the reverse. Ruled out: `/ 8`, constants in variables.
- `prvSetBarkIndex` (0808f400, .58): the frame is 52 bytes against 32, with the config pointer spilled.
- `prvCalcQ3Q4` (0808fee0, .979): one extra `exts.w`. Ruled out: about 40 spellings of the end value, `s16` and `int` offsets.
- `prvAdaptTrigToSubframeConfig` (0808ff80, .977): the constant 0xa8c is hoisted out of the loop, then rematerialised in r0.
- `drcApplyDrcCurve` (08093e00, .734): the 24-byte step sits in a register that both element pointers add, and the count is copied to a second one.

## WMA decoder, second half (08094280-080a7da0)

Converted from the firmware into `src/wmadec/part2`, all `-gcc=2.95 -qnx -O2 -fno-delayed-branch`, functions aligned to
32 bytes, `float` arguments in `fr5`, `fr4`. The constant tables stay in the firmware's data. No key or DRM code was
found in this range.

Not tried: `drcInit`, `drcProcess`, `prvInverseQuantizeMidRate`, `prvLpcToSpectrum` (inlines the quarter-wave code of
`prvDoLpc4`, so that one comes first).

Parked, closest first (halfwords that differ, what differs, what was ruled out):

- `prvDecodeTransformOnOffInfo` 21: `state` and `&state->...` swap r12/r13. Pointer-to-element spellings of each of the nine
  group accesses, separate pointers and declaration orders change nothing.
- `prvGetFramePCM` 27: `size * 3 / 2` keeps `shld -31` for its sign, ours folds it to `subc; sub`. Operand orders, types of
  `size`, inline helpers and `do while (0)` ruled out.
- `drcDecode` 40: two register ties (r11/r12 in the inlined sample read, r2/r6 in the inlined scaling). All local scopes and
  the parameter forms of the inlines tried; `drcLookaheadInit` matches with the same inlines.
- `prvLMSPredictorPred_I32_C` 47: registers.
- `prvDecodeSubFrameChannelResidueMono_Unified_MLLM_Or_PLLM` 72: the start index of the last loop (`seekPoint == 1 ? 1 : 0`) gets an
  extra `exts.w` from a `short` inline; an `int` one becomes `movt`. The store in that loop is duplicated in both arms.
- `prvGetNextMaskRunDEC` 77: in case 0 the 0xe4 of `&state->stream` sits in its own register and is added to a copy of
  `state`; ours loads it into the result register. Inline getters and local pointers ruled out.
- `prvEntropyDecodeChannelXform` 75: in case 0 the first store is `state->groups[i].count = 0` through `@(r0,r2)`, then the group pointer is
  formed from the same offset; every spelling tried gives the store its own induction variable. The rest is then an r12/r13 swap.
- `prvDoLpc4` 106, `prvLpcJLoopBottom` 129: float register order.
- `prvInitInverseQuadRootTable` 112: loop 1 keeps 1.0, 0x800 and its limit inside the loop, ours hoists them. Inlines with
  a union, an `int` or a `float`, and explicit counters ruled out.
- `prvLMSPredictorPred_I16_C` 92 (ours 32 bytes longer), `auGetPCM` 188 (the 0 stored to `*count` reuses the tested register),
  `prvDecodeTileHdr` 313 (38 without register names), `prvDecLMSPredictor_I32_C` 189 (ours 64 bytes longer),
  `prvDecLMSPredictor_I16_C` 273, `prvFFT4DCT` 389, `auDctIV` 394, `prvInverseQuantizeLowRate` 445,
  `prvGetBandWeightMidRate` 609 (ours 96 bytes shorter: the power lookup is inlined four times, ours shares one).

## Libraries

- The QNX libc objects and Gracenote's libraries come from a 2.95 that neither `$GCC_2_95_3` nor
  `$GCC_2_95_3_QNX_NTO` is: it generates the branch's code (`-gcc=2.95`) but, like the nto compiler, saves no `pr`
  in a leaf with a frame pointer. The branch sets `regs_ever_live[PR_REG]` in `initial_elimination_offset` for the
  return-address pointer, which reload calls for every function; FSF 2.95.3 lacks that kludge, so the original is
  a branch revision before it. An object of only non-leaf functions takes `-gcc=2.95`; one of only leaves takes
  `-gcc=nto2.95` when its code agrees with the branch (most LibTomMath leaves do). No flag or source form keeps the
  branch from saving `pr` except `-fcall-used-pr`, which a unit mixing both applies to its leaves (`-leaf=`).
- Gracenote LibTomMath (`src/gnltc`, LibTomMath 0.30 with Gracenote's changes, one object per `bn_*.c`, `-O
  -fno-delayed-branch -fno-function-cse`): `tommath.h` sets 15-bit digits in 32-bit words (`mp_word` is `unsigned
  long`), `MP_PREC` 64, `_gnmem_*` heap calls and `gnmem_memset`/`gnmem_memcpy`, and fixed eight-argument
  `mp_init_multi`/`mp_clear_multi` (the callers pass `NULL`s). Gracenote dropped the fast/Karatsuba/Toom paths, made
  `mp_mul_d`/`mp_sub_d` wrappers through a temporary, took the digit loops in `mp_copy` out for memcpy/memset and the
  zeroing out of `mp_clear`; `mp_div` is 0.32's `BN_MP_DIV_SMALL` one; `mp_exptmod` is Gracenote's own
  left-to-right binary Montgomery ladder.
- `src/gnencode`: Gracenote's MD5 is RSA's reference `md5.c` (1/91, RSA's notice kept) with static functions that return 0
  behind the `gnencode_md5` dispatcher; the CRC-32 is SNIPPETS' `crc_32.c` with Gary S. Brown's free table; the cipher under
  `gn_ofb_tea` is Wheeler and Needham's TEA (public domain). All `-O -fno-delayed-branch`, leaves with `-leaf=`.
