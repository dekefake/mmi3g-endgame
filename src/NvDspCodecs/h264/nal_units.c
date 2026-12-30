/*
 * H.264 NAL unit boundaries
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
#line 1
#include "h264_bitstream.h"

#define CHECKBIT(a, i) ((a) & (1 << i))
#define NUM_OF_ZERO_BYTES_BEFORE_START_CODE 2

void H264(strip_trailing_bits)(Bitstream *bits)
{
    unsigned last_word;
    unsigned word;
    unsigned char last_byte;
    signed char i;

    last_word = bits->size >> 5;
    i = _extu(bits->size, 27, 30);
    if (i) {
        word = bits->data[last_word];
        last_byte = (word << ((i - 1) << 3)) >> 24;
    } else {
        word = bits->data[last_word - 1];
#ifdef H264_MAIN
        last_byte = (word << 24) >> 24;
#else
        last_byte = _extu(word, 24, 24);
#endif
    }
    for (i = 0; (i < 8) && !CHECKBIT(last_byte, i); ++i)
        ;
    bits->size = bits->size - (i + 1);
}

#ifdef H264_MAIN
int H264(next_nal_unit)(const unsigned char *data, unsigned position, unsigned size, unsigned *start_code_length)
{
    int zeros = 0;
    unsigned start;

    *start_code_length = 0;
    while (position < size) {
        if (data[position] == 0)
            zeros++;
        else if (data[position] == 0x01 && zeros >= NUM_OF_ZERO_BYTES_BEFORE_START_CODE) {
            *start_code_length = zeros + 1;
            break;
        } else {
            zeros = 0;
        }
        position++;
    }
    zeros = 0;
    start = position;
    while (position < size) {
        if (data[position] == 0)
            zeros++;
        else if (data[position] == 0x01 && zeros >= NUM_OF_ZERO_BYTES_BEFORE_START_CODE) {
            break;
        } else {
            zeros = 0;
        }
        position++;
    }
    return position - zeros - start - 1;
}
#else
int H264(next_nal_unit)(const unsigned char *data, unsigned start, unsigned size, unsigned *offset)
{
    unsigned position = start;
    int zeros = 0;
    int length = 0;

    while (position < size) {
        if (data[position] == 0) {
            zeros++;
        } else if (data[position] == 1 & zeros >= 2) {
            position++;
            break;
        } else {
            zeros = 0;
        }
        position++;
    }
    *offset = position;
    zeros = 0;
    while (position < size) {
        if (data[position] == 0) {
            zeros++;
        } else if (data[position] == 1 & zeros >= 2) {
            position++;
            length = position - zeros - *offset - 1;
            break;
        } else {
            zeros = 0;
        }
        position++;
        length = position - zeros - *offset;
    }
    return length;
}
#endif

int H264(nal_unit_length)(const unsigned char *data, unsigned start, unsigned size, unsigned *offset)
{
    int length = H264(next_nal_unit)(data, start, size, offset);

    return length == -1 ? 0 : length;
}
