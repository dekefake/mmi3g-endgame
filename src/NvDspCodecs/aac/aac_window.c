/*
 * AAC windowing and Huffman decoding of the spectrum and the scale factors
 *
 * Copyright (C) 2018 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ixheaacd_block.c of libxaac (https://github.com/ittiam-systems/libxaac), changed for the DM642 image.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at:
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 * The license is in the file LICENSE next to this one.
 */

#include "aac_channel.h"

#define ESCAPE_CODEBOOK 11
#define ESCAPE_VALUE 16
#define MAX_QUANTIZED 8191
#define LAST_18_BIT_CODE 0x3ffe8
#define SCALE_FACTOR_OFFSET 60

#define PEEK_2_BYTES(reader) (((reader)->next[0] << 8) | (reader)->next[1])
#define PEEK_3_BYTES(reader) ((unsigned int)(PEEK_2_BYTES(reader) << 8) | (reader)->next[2])

#define SKIP_BITS(reader, count)                    \
    (reader)->position += (count);                  \
    (reader)->next += (reader)->position >> 3;      \
    (reader)->position &= 7

#define READ_ESCAPE(reader, value, norm, offset)                                      \
    value = _extu(PEEK_2_BYTES(reader), (reader)->position + 16, 23);                 \
    norm = _norm(value | 0xfffffe00);                                                 \
    value = norm - 18;                                                                \
    SKIP_BITS(reader, norm - 21);                                                     \
    offset = _extu(PEEK_3_BYTES(reader), (reader)->position + 8, 32 - value);         \
    SKIP_BITS(reader, value);                                                         \
    value = offset + (1 << value)

typedef struct {
    short length;
    unsigned short last;
} HuffmanPrefix;

typedef struct {
    signed char first;
    signed char second;
} HuffmanPair;

void aac_window(const int *in, const int *overlap, short *out, const short *window, short shift, short count, short stride)
{
    int i;
    int value;

    for (i = 0; i < count; i++) {
        value = _ssub(_mpylir(window[i], in[count + i]), _mpylir(window[2 * count - 1 - i], overlap[count - 1 - i]));
        value = _sadd(_sshvl(value, shift), 0x8000);
        out[i * stride] = value >> 16;
    }
    for (i = 0; i < count; i++) {
        value = _ssub(_mpylir(window[count + i], _ssub(0, in[2 * count - 1 - i])), _mpylir(window[count - 1 - i], overlap[i]));
        value = _sadd(_sshvl(value, shift), 0x8000);
        out[(count + i) * stride] = value >> 16;
    }
}

void aac_window_overlap(const int *in, const short *overlap, short *out, const short *window, short shift, short count, short stride)
{
    short i;
    int value;

    _nassert(((int)in & 7) == 0);
    _nassert(((int)overlap & 3) == 0);
    _nassert(((int)window & 3) == 0);
#pragma MUST_ITERATE(64,,64)
    for (i = 0; i < count; i++) {
        value = _ssub(_sshvl(_mpylir(window[i], in[count + i]), shift), _smpy(overlap[count - 1 - i], window[2 * count - 1 - i]));
        out[i * stride] = _sadd(_sshl(value, 1), 0x8000) >> 16;
        value = _ssub(_sshvl(_mpylir(window[2 * count - 1 - i], _ssub(0, in[count + i])), shift), _smpy(overlap[count - 1 - i], window[i]));
        out[(2 * count - 1 - i) * stride] = _sadd(_sshl(value, 1), 0x8000) >> 16;
    }
}

static inline int peek_code(const unsigned char *next, int position)
{
    return _extu((unsigned int)(((next[0] << 8) | next[1]) << 8) | next[2], position + 8, 16);
}

static inline int read_sign(AacHuffmanReader *reader)
{
    int sign = (unsigned int)(*reader->next << (reader->position + 24)) >> 31;

    SKIP_BITS(reader, 1);
    return sign;
}

static inline void decode_quads(AacHuffmanReader *reader, const AacCodebookInfo *codebook, short *out, const short *offsets,
                               int first_band, int last_band, int windows, const AacTables *tables, int is_unsigned)
{
    int number = *(const short *)&codebook->codebook;
    const HuffmanPrefix *prefixes = (const HuffmanPrefix *)tables->decode->codebook_prefix[number];
    const unsigned short *last_code = tables->decode->codebook_last_code[number];
    const unsigned short *first_index = tables->decode->codebook_first_index[number];
    const unsigned char *table = (const unsigned char *)tables->codebooks[number];
    int band;
    int window;
    int i;

    for (band = first_band; band < last_band; band++) {
        for (window = 0; window < windows; window++) {
            for (i = offsets[band]; i < offsets[band + 1]; i += 4) {
                int length;
                int last;
                int code;
                int value;
                int bits;
                int norm;
                const HuffmanPrefix *prefix;
                int entry;

                code = peek_code(reader->next, reader->position);
                norm = 0xffff0000 | code;
                norm = _norm(norm);
                prefix = &prefixes[norm - 15];
                length = prefix->length;
                last = prefix->last;
                bits = 16 - length;
                value = code >> bits;
                while (value > last) {
                    length++;
                    last = last_code[length];
                    bits--;
                    value = code >> bits;
                }
                entry = table[(short)first_index[length] + (last - value)];
                SKIP_BITS(reader, length);
                if (is_unsigned) {
                    int first;
                    int second;
                    int third;
                    int fourth;

                    first = 2 - _extu(entry, 24, 30);
                    second = 2 - _extu(entry, 26, 30);
                    third = 2 - _extu(entry, 28, 30);
                    fourth = 2 - _extu(entry, 30, 30);
                    if (first && read_sign(reader)) {
                        first = -first;
                    }
                    if (second && read_sign(reader)) {
                        second = -second;
                    }
                    if (third && read_sign(reader)) {
                        third = -third;
                    }
                    if (fourth && read_sign(reader)) {
                        fourth = -fourth;
                    }
                    out[i] = first;
                    out[i + 1] = second;
                    out[i + 2] = third;
                    out[i + 3] = fourth;
                } else {
                    out[i] = 2 - _extu(entry, 24, 30);
                    out[i + 1] = 2 - _extu(entry, 26, 30);
                    out[i + 2] = 2 - _extu(entry, 28, 30);
                    out[i + 3] = 2 - _extu(entry, 30, 30);
                }
            }
            out += AAC_SHORT_LINES;
        }
        out -= windows * AAC_SHORT_LINES;
    }
}

static inline void decode_pairs(AacHuffmanReader *reader, const AacCodebookInfo *codebook, short *out, const short *offsets,
                               int first_band, int last_band, int windows, const AacTables *tables, int is_unsigned)
{
    int number = *(const short *)&codebook->codebook;
    const HuffmanPrefix *prefixes = (const HuffmanPrefix *)tables->decode->codebook_prefix[number];
    const unsigned short *last_code = tables->decode->codebook_last_code[number];
    const unsigned short *first_index = tables->decode->codebook_first_index[number];
    const unsigned char *table = (const unsigned char *)tables->codebooks[number];
    int band;
    int window;
    int i;

    for (band = first_band; band < last_band; band++) {
        for (window = 0; window < windows; window++) {
            for (i = offsets[band]; i < offsets[band + 1]; i += 2) {
                int length;
                int last;
                int code;
                int value;
                int bits;
                int norm;
                const HuffmanPrefix *prefix;
                int entry;

                code = peek_code(reader->next, reader->position);
                norm = 0xffff0000 | code;
                norm = _norm(norm);
                prefix = &prefixes[norm - 15];
                length = prefix->length;
                last = prefix->last;
                bits = 16 - length;
                value = code >> bits;
                while (value > last) {
                    length++;
                    last = last_code[length];
                    bits--;
                    value = code >> bits;
                }
                entry = table[(short)first_index[length] + (last - value)];
                SKIP_BITS(reader, length);
                if (is_unsigned) {
                    int first;
                    int second;

                    first = _extu(entry, 24, 28);
                    second = _extu(entry, 28, 28);
                    if (first && read_sign(reader)) {
                        first = -first;
                    }
                    if (second && read_sign(reader)) {
                        second = -second;
                    }
                    out[i] = first;
                    out[i + 1] = second;
                } else {
                    out[i] = entry << 24 >> 28;
                    out[i + 1] = entry << 28 >> 28;
                }
            }
            out += AAC_SHORT_LINES;
        }
        out -= windows * AAC_SHORT_LINES;
    }
}

static inline int decode_escape_pairs(AacHuffmanReader *reader, short *out, const short *offsets, int first_band, int last_band,
                                      int windows, const AacTables *tables)
{
    const HuffmanPair *table = (const HuffmanPair *)tables->section->codebook_11;
    int band;
    int window;
    int i;
    int value;
    int code;
    int sign;
    int signs;
    int first_magnitude;
    int last;
    int first;
    int second;
    int offset;

    for (band = first_band; band < last_band; band++) {
        for (window = 0; window < windows; window++) {
            for (i = offsets[band]; i < offsets[band + 1]; i += 2) {
                int length;
                int bits;
                int second_magnitude;
                const HuffmanPrefix *prefix;
                const HuffmanPair *pair;

                code = peek_code(reader->next, reader->position);
                value = 0xffff0000 | code;
                value = _norm(value);
                prefix = &((const HuffmanPrefix *)tables->decode->codebook_prefix[ESCAPE_CODEBOOK])[value - 15];
                length = prefix->length;
                last = prefix->last;
                bits = 16 - length;
                value = code >> bits;
                while (value > last) {
                    length++;
                    last = tables->decode->codebook_last_code[ESCAPE_CODEBOOK][length];
                    bits--;
                    value = code >> bits;
                }
                pair = &table[(last - value) + (short)tables->decode->codebook_first_index[ESCAPE_CODEBOOK][length]];
                first = pair->first;
                second = pair->second;
                first_magnitude = first;
                second_magnitude = second;
                signs = code << length;
                sign = _extu(signs, 16, 31);
                if (first_magnitude) {
                    length++;
                    signs <<= 1;
                    if (sign) {
                        first = -first;
                    }
                }
                sign = _extu(signs, 16, 31);
                if (second) {
                    length++;
                    if (sign) {
                        second = -second;
                    }
                }
                SKIP_BITS(reader, length);
                if (first_magnitude == ESCAPE_VALUE) {
                    READ_ESCAPE(reader, value, last, offset);
                    first = first < 0 ? -value : value;
                }
                if (second_magnitude == ESCAPE_VALUE) {
                    READ_ESCAPE(reader, value, last, offset);
                    second = second < 0 ? -value : value;
                }
                if (_abs(first) > MAX_QUANTIZED || _abs(second) > MAX_QUANTIZED) {
                    return 1;
                }
                out[i] = first;
                out[i + 1] = second;
            }
            out += AAC_SHORT_LINES;
        }
        out -= windows * AAC_SHORT_LINES;
    }
    return 0;
}

int aac_huffman_decode(AacHuffmanReader *reader, const AacCodebookInfo *codebook, short *out, const short *offsets, int first_band,
                       int last_band, int windows, const AacTables *tables)
{
    int start_position = reader->position;
    const unsigned char *start_next = reader->next;
    int number = *(const short *)&codebook->codebook;
    int error;

    if (number == ESCAPE_CODEBOOK) {
        error = decode_escape_pairs(reader, out, offsets, first_band, last_band, windows, tables);
    } else {
        if (number <= 4) {
            if (number > 2) {
                decode_quads(reader, codebook, out, offsets, first_band, last_band, windows, tables, 1);
            } else {
                decode_quads(reader, codebook, out, offsets, first_band, last_band, windows, tables, 0);
            }
        } else if (number > 6) {
            decode_pairs(reader, codebook, out, offsets, first_band, last_band, windows, tables, 1);
        } else {
            decode_pairs(reader, codebook, out, offsets, first_band, last_band, windows, tables, 0);
        }
        error = 0;
    }
    reader->bits_left = reader->bits_left - ((reader->next - start_next) << 3) - reader->position + start_position;
    return error;
}

static inline unsigned int peek_word(const unsigned char *next)
{
    return (unsigned int)(((((next[0] << 8) | next[1]) << 8) | next[2]) << 8) | next[3];
}

static inline void skip_bits(AacBitBuffer *buffer, int count)
{
    int position = count - buffer->read_position + 7;

    buffer->read_next += position >> 3;
    buffer->read_position = 7 - (position & 7);
    buffer->bits_left -= count;
}

int aac_read_scale_factor(AacBitBuffer *buffer, const AacCodebookInfo *codebook, const AacTables *tables)
{
    int fields;
    int index;
    const AacScalefactorCode *first;
    unsigned int prefix;
    int length;
    int code;
    int first_length;
    const AacScalefactorCode *codes;
    int value;
    int offset;
    int bits;
    const AacScalefactorCode *entry;
    int position;

    position = buffer->read_position;
    code = _extur(peek_word(buffer->read_next), (((7 - position) & 31) << 5) | 12);
    value = _norm(0xfff00000 | code);
    value = tables->decode->scalefactor_prefix[value - 11];
    fields = value;
    prefix = value;
    index = (fields >> 4) & 127;
    offset = fields & 15;
    first_length = (int)prefix >> 11;
    codes = tables->section->scalefactor_codes;
    first = &codes[index];
    length = first_length;
    bits = code >> (20 - length);
    entry = &codes[(prefix >> 4) & 127];
    if (bits > (int)first->code) {
        length = first_length + 1;
        bits = code >> (20 - length);
        entry = &first[offset];
        if (bits > LAST_18_BIT_CODE) {
            entry += 7;
            length++;
            bits = code >> (20 - length);
        }
    }
    skip_bits(buffer, length);
    entry += entry->code - bits;
    return (short)((signed char)entry->index - SCALE_FACTOR_OFFSET);
}
