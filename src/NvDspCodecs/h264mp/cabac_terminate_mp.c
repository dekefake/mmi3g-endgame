/*
 * H.264 CABAC termination bin
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_cabac.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#define H264_MAIN
#include "h264mp_types.h"

unsigned h264mp_cabac_terminate(CabacEngine *cabac, Bitstream *restrict bits)
{
    unsigned short offset = cabac->offset;
    unsigned bin = 0;
    unsigned short range = cabac->range - 2;

    if (offset >= range) {
        bin = 1;
    } else {
        while (range < 256) {
            unsigned pos;
            unsigned *data;
            unsigned size;
            unsigned bit;

            range <<= 1;
            offset <<= 1;
            pos = bits->position;
            data = bits->data;
            size = bits->size;
            bit = data[pos >> 5] >> (31 - (pos & 31));
            bits->position = pos + 1;
            if (bits->position > size)
                h264mp_error(31, ((MainCabacEnv *)cabac)->decoder);
            offset |= bit & 1;
        }
    }
    cabac->range = range;
    cabac->offset = offset;
    return bin;
}
