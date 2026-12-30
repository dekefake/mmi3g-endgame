/*
 * H.264 NAL start codes and emulation prevention bytes
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_nal.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#include "h264_codec.h"
#include "h264_error.h"
#include "h264_slice.h"

#define MAX_NAL_BYTES 0x100000

#ifndef H264_MAIN
void h264bp_trim_trailing_zeros(NalBuffer *nal)
{
    int size = nal->length;
    const unsigned char *data = (const unsigned char *)nal->data;
    unsigned word = (size - 1) >> 2 << 2;
    unsigned char byte = word - size + 4;

    while (data[word + byte] == 0) {
        nal->length--;
        byte++;
        if (byte == 4) {
            byte = 0;
            word--;
        }
    }
}
#endif

int H264(find_start_code)(const unsigned char *data, unsigned size, int *start, int *length)
{
    unsigned i = 0;
    int zeros = 0;

    *start = -1;
    *length = 0;
    while (i < size) {
        if (data[i] == 0) {
            zeros++;
        } else if ((data[i] == 1) & (zeros >= 2)) {
            *length = zeros + 1;
            *start = i - zeros;
            i++;
            return i;
        } else {
            zeros = 0;
        }
        i++;
    }
    return i;
}

#ifndef H264_MAIN
void fn_80927014(H264Decoder *decoder, DecodeResult *result)
{
    Bitstream *bits = decoder->bits;
    unsigned (*extract)(unsigned *, int *, const unsigned char *, unsigned, int, int, unsigned char, unsigned,
                        const unsigned char **) = decoder->settings.nal_setup.extract;
    NalBuffer *nal = decoder->nal;
    unsigned length = nal->length;
    PartialNal *partial = &decoder->partial_nal;
    const unsigned char *input = (const unsigned char *)nal->data;
    unsigned char *find_start = &decoder->find_start;
    int remaining = length;
    const unsigned char *data = input;
    unsigned char truncated = 0;
    unsigned *target;
    const unsigned char *end;
    int start_length;
    int start;
    int written;
    const unsigned char *next;
    unsigned word = 0;
    unsigned char position = 0;

    nal->data = bits->data;
    result->bytes_consumed = 0;
    if (!*partial->running)
        return;
    if (*find_start == 1) {
        int skipped = h264bp_find_start_code(data, length, &start, &start_length);

        data += skipped;
        remaining = length - skipped;
        if (start == -1) {
            result->bytes_consumed = length;
            return;
        }
        if (remaining == -1)
            remaining = 0;
        *find_start = 0;
    }
    end = input + length;
    position = 0;
    word = 0;
    if (remaining + partial->length > MAX_NAL_BYTES) {
        truncated = 1;
        remaining = MAX_NAL_BYTES - partial->length;
    }
    if (!partial->length) {
        target = nal->data;
    } else {
        int bytes = partial->length - (partial->length & ~3);

        target = (unsigned *)((unsigned char *)nal->data + (partial->length & ~3));
        word = *target >> (32 - (unsigned char)bytes * 8);
        position = bytes;
    }
    while (remaining) {
        int consumed;
        int offset = position;
        unsigned zeros = extract(target, &written, data, remaining, partial->zeros, 2, offset, word, &next);
        int at_end;

        partial->zeros = zeros;
        at_end = next - end == 1;
        consumed = next - data - at_end;
        if (next[-1] == 1 && zeros > 1) {
            written = written - zeros;
            nal->length = partial->length + (written - offset);
            result->bytes_consumed = next - input;
            target = nal->data;
            partial->length = partial->zeros = 0;
            h264bp_decode_nal(decoder);
            position = word = truncated = 0;
            if (decoder->mb_count && decoder->mb_count >= decoder->active_sps->max_mb_addr + 1) {
                *partial->running = 0;
                remaining -= consumed;
                break;
            }
        } else {
            result->bytes_consumed = length;
            written -= at_end;
            if (nal->last == 1) {
                nal->length = partial->length + written - offset;
                h264bp_decode_nal(decoder);
                truncated = 0;
            } else {
                partial->length = partial->length + (written - offset);
                if (truncated == 1) {
                    partial->length = 0;
                    partial->zeros = 0;
                    h264bp_error(ERROR_SIZE_EXCEEDS_MEMORY, decoder);
                }
            }
        }
        remaining -= consumed;
        data += consumed;
    }
    if ((nal->last == 1) & (remaining == 0))
        h264bp_reset_output(decoder);
}
#endif
