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

#include "h264_slice.h"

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
