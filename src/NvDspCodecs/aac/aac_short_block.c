/*
 * AAC short blocks
 *
 * Copyright (C) 2018 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ixheaacd_channel.c of libxaac (https://github.com/ittiam-systems/libxaac), changed for the DM642 image.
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

#include "aac_basic_ops.h"
#include "aac_filterbank.h"

void aac_interleave(short *out, const short *in, int count, short stride)
{
    int i;

    for (i = 0; i < count; i++) {
        out[i * stride] = _spack2(0, _sshl(in[i], 1));
    }
}

void aac_interleave_overlap(short *out, short *overlap, const short *next, short stride)
{
    int i;

    for (i = 0; i < 64; i++) {
        out[i * stride] = _spack2(0, _sshl(overlap[i], 1));
        overlap[i] = next[i];
    }
}

int aac_read_short_spectrum(AacBitBuffer *buffer, AacChannel *channel, const AacTables *tables)
{
    int *spectrum;
    int band;
    int group;
    const short *offsets;
    int first;
    AacHuffmanReader reader;
    int window;
    int length;
    AacIcsInfo *ics;
    int max_sfb;
    int groups;
    short *coefficients;
    int *zero;
    short *scale_factors;
    char *next;
    short *out;
    char *codebooks;
    short codebook;
    int i;

    ics = &channel->ics;
    codebooks = channel->codebooks;
    scale_factors = channel->scale_factors;
    offsets = tables->short_offsets[ics->sampling_rate_index];
    spectrum = channel->spectrum;
    coefficients = (short *)channel->spectrum + 1024;
    zero = (int *)coefficients;
#pragma UNROLL(16)
    for (i = 0; i < 512; i++) {
        zero[i] = 0;
    }
    reader.bits_left = buffer->bits_left;
    reader.position = 7 - buffer->read_position;
    reader.next = buffer->read_next;
    max_sfb = ics->max_sfb;
    groups = ics->window_groups;
    window = 0;
    for (group = 0; group < groups; group++) {
        length = ics->group_length[group];
        out = coefficients + window * 128;
        next = codebooks;
        band = 0;
        while (band < max_sfb) {
            codebook = *next;
            first = band;
            while (band < max_sfb && *next == codebook) {
                band++;
                next++;
            }
            if (codebook > 0 && codebook < 13) {
                if (aac_huffman_decode(&reader, &tables->section->codebooks[codebook], out, offsets, first, band, length, tables)) {
                    return AAC_ERROR_HUFFMAN;
                }
            }
        }
        codebooks += AAC_SHORT_BANDS;
        window += length;
    }
    buffer->read_position = 7 - reader.position;
    buffer->bits_left = reader.bits_left;
    buffer->read_next = (unsigned char *)reader.next;
    aac_dequantize(spectrum, coefficients, AAC_FRAME_LINES, (const int *)tables->decode->pow43_q17);
    window = 0;
    for (group = 0; group < groups; group++) {
        for (length = 0; length < ics->group_length[group]; length++) {
            aac_scale_spectrum(spectrum + window * 128, scale_factors + group * AAC_SHORT_BANDS, max_sfb, offsets, tables);
            window++;
        }
    }
    return 0;
}

int aac_read_short_sections(AacBitBuffer *buffer, AacChannel *channel)
{
    int group;
    int end;
    int codebook;
    int band;
    int length;
    char *codebooks;
    int section;
    int max_sfb;
    int groups;
    int sfb_count;
    int increment;

    codebooks = channel->codebooks;
    max_sfb = channel->ics.max_sfb;
    sfb_count = channel->ics.sfb_count;
    groups = channel->ics.window_groups;
    for (group = 0; group < groups; group++) {
        band = 0;
        while (band < max_sfb) {
            section = aac_get_bits(buffer, 7);
            codebook = (section >> 3) & 15;
            increment = section & 7;
            length = 0;
            while (increment == 7) {
                length += 7;
                increment = aac_get_bits(buffer, 3);
            }
            length += increment;
            end = band + length;
            if (end > max_sfb) {
                return AAC_ERROR_MAX_SFB;
            }
            if (codebook == AAC_RESERVED_CODEBOOK) {
                return AAC_ERROR_CODEBOOK;
            }
            for (; band < end; band++) {
                codebooks[group * AAC_SHORT_BANDS + band] = codebook;
            }
        }
        for (; band < sfb_count; band++) {
            codebooks[group * AAC_SHORT_BANDS + band] = 0;
        }
    }
    return 0;
}

void aac_read_short_scale_factors(AacBitBuffer *buffer, AacChannel *channel, short global_gain, const AacTables *tables)
{
    int gain;
    int group;
    short *out;
    int groups;
    int bands;
    const AacCodebookInfo *codebook;
    int position;
    char *next;
    char *codebooks;
    int band;
    short *scale_factors;
    int delta;

    position = 0;
    groups = channel->ics.window_groups;
    codebook = &tables->section->codebooks[12];
    codebooks = channel->codebooks;
    scale_factors = channel->scale_factors;
    gain = global_gain;
    bands = channel->ics.max_sfb;
    for (group = 0; group < groups; group++) {
        next = codebooks;
        out = scale_factors;
        for (band = 0; band < bands; band++) {
            switch (*next++) {
            case AAC_ZERO_CODEBOOK:
                *out++ = 0;
                break;
            default:
                *out++ = gain += aac_read_scale_factor(buffer, codebook, tables);
                break;
            case AAC_INTENSITY_OUT:
            case AAC_INTENSITY_IN:
                delta = aac_read_scale_factor(buffer, codebook, tables);
                position = delta + position;
                *out++ = -position;
                break;
            case AAC_NOISE_CODEBOOK:
                aac_noise_read(channel, buffer, codebook, global_gain, band, group, tables);
                out++;
                break;
            }
        }
        codebooks += AAC_SHORT_BANDS;
        scale_factors += AAC_SHORT_BANDS;
    }
}

void aac_clear_side_info(AacChannel *channel)
{
    char *codebooks = channel->codebooks;
    short *scale_factors = channel->scale_factors;
    int group, band;

    for (group = 0; group < AAC_WINDOWS; group++) {
        for (band = 0; band < AAC_SHORT_BANDS; band++) {
            *codebooks++ = 0;
            *scale_factors++ = 0;
        }
    }
}

void aac_short_filterbank(AacChannelHistory *history, int *spectrum, short unused_shift, const AacIcsInfo *ics, short *out, short stride,
                          int *work, const AacTables *tables, int unused_option)
{
    short *overlap;
    short shifts[AAC_WINDOWS];
    const short *short_window;
    int i;
    const short *long_window;
    int headroom;
    const short *twiddle;
    short temp[64];
    short shift;
    const short *window;
    short scale;
    const AacFilterbankTables *base;
    AacWindowState *last;

    last = &history->last;
    window = history->short_windows[aac_window_shape(ics)];
    long_window = history->long_windows[last->window_shape];
    short_window = history->short_windows[last->window_shape];
    overlap = history->last.overlap;
    base = tables->filterbank;
    headroom = aac_headroom(spectrum, work, 1024);
    twiddle = base->short_twiddle[0];
    for (i = 0; i < AAC_WINDOWS; i++) {
        aac_transform_short(spectrum + i * 128, work + i * 128, &shifts[i], twiddle, tables->filterbank, headroom);
        shifts[i] = shifts[i] - headroom;
    }
    scale = shifts[0] + 31;
    shift = scale - 23;
    switch (last->window_sequence) {
    case AAC_ONLY_LONG:
    case AAC_LONG_STOP:
        aac_overlap_long_to_eight_short(spectrum, overlap, out, window, short_window, long_window, shift, stride);
        break;
    case AAC_LONG_START:
    case AAC_EIGHT_SHORT:
        aac_interleave(out, overlap, 448, stride);
        aac_window_overlap(spectrum, overlap + 448, out + 448 * stride, short_window, shift, 64, stride);
        aac_round_samples(temp, spectrum, shift, 64);
        aac_window_overlap(spectrum + 128, temp, out + 576 * stride, window, shift, 64, stride);
        aac_round_samples(temp, spectrum + 128, shift, 64);
        aac_window_overlap(spectrum + 256, temp, out + 704 * stride, window, shift, 64, stride);
        aac_round_samples(temp, spectrum + 256, shift, 64);
        aac_window_overlap(spectrum + 384, temp, out + 832 * stride, window, shift, 64, stride);
        aac_window(spectrum + 512, spectrum + 384, overlap, window, shift, 64, 1);
        aac_interleave_overlap(out + 960 * stride, overlap, overlap + 64, stride);
        break;
    }
    aac_window(spectrum + 640, spectrum + 512, overlap + 64, window, shift, 64, 1);
    aac_window(spectrum + 768, spectrum + 640, overlap + 192, window, shift, 64, 1);
    aac_window(spectrum + 896, spectrum + 768, overlap + 320, window, shift, 64, 1);
    aac_round_samples(overlap + 448, spectrum + 896, shift, 64);
    last->window_shape = ics->window_shape;
    last->window_sequence = ics->window_sequence;
}
