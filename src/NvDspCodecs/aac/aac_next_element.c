/*
 * AAC element order
 *
 * Copyright (C) 2018 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ixheaacd_common_lpfuncs.c of libxaac (https://github.com/ittiam-systems/libxaac), changed for the DM642 image.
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
#include "aac_adts.h"
#include "aac_channel.h"

int aac_next_element(AacState *state, int index, int *element, int *channels, const int *tags, int count, char *flags,
                     int max_channels)
{
    char *used = (char *)(int)flags;
    AacBitBuffer *buffer = state->unknown_108;
    int *start = &state->decoders[index]->unknown_0[1];
    int shift = 15 - buffer->read_position;
    const unsigned char *next = buffer->read_next;
    unsigned bits;
    int type;
    int tag;
    int id;
    int i;
    short length;

    *element = index;
    if (index == 0) {
        aac_byte_align(state->unknown_108, start);
    }
    bits = (next[0] << 8 | next[1]) << 8 | next[2];
    bits = bits << shift >> 25;
    tag = bits & 15;
    type = bits >> 4 & 7;
    while (type == AAC_ELEMENT_DATA || type == AAC_ELEMENT_PROGRAM_CONFIG || type == AAC_ELEMENT_FILL) {
        id = aac_get_bits(buffer, 3);
        if (id == AAC_ELEMENT_DATA) {
            aac_skip_data_stream(buffer, start);
        }
        if (id == AAC_ELEMENT_PROGRAM_CONFIG) {
            if (state->config->program_present == 1 || state->config->program_present == 3) {
                aac_skip_program_config(buffer);
                state->config->program_present = 3;
            } else {
                if (aac_read_program_config(&state->config->program, buffer)) {
                    return AAC_ERROR_PROGRAM_CONFIG;
                }
                state->config->program_present = 2;
            }
        }
        if (id == AAC_ELEMENT_FILL) {
            length = aac_get_bits(buffer, 4);
            if (length == 15) {
                length += aac_get_bits(buffer, 8) - 1;
            }
            while (length > 0) {
                aac_get_bits(buffer, 8);
                length--;
            }
        }
        next = buffer->read_next;
        shift = 15 - buffer->read_position;
        bits = (next[0] << 8 | next[1]) << 8 | next[2];
        bits = bits << shift >> 25;
        tag = bits & 15;
        type = bits >> 4 & 7;
    }
    if (count == 2 && max_channels == 2 && state->config->program_present == 2 && index == 0) {
        aac_list_elements(state);
    }
    *channels = 1;
    if (type == AAC_ELEMENT_PAIR) {
        *channels = 2;
    }
    for (i = 0; i < count; i++) {
        if (state->config->element_types[i] == type && tag == tags[i] && !used[i]) {
            used[i] = 1;
            *element = i;
            break;
        }
    }
    if (i == count) {
        aac_skip_bits(buffer, (short)(buffer->bits_left - buffer->size));
        return AAC_ERROR_ELEMENT;
    }
    return 0;
}

int aac_channel_mask(AacConfig *config)
{
    int mask;
    int count;
    int pair;
    int single;
    int i;

    config->element_channels[0] = 0;
    config->element_channels[1] = 0;
    pair = 0;
    single = 0;
    count = 0;
    mask = 0;
    for (i = 0; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_PAIR) {
            config->element_channels[i] = count;
            mask += 3;
            count += 2;
            pair = i + 1;
            break;
        }
    }
    for (i = 0; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_SINGLE) {
            config->element_channels[i] = count;
            mask += 4;
            count++;
            single = i + 1;
            break;
        }
    }
    for (i = 0; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_LFE) {
            config->element_channels[i] = count;
            mask += 8;
            count++;
            break;
        }
    }
    for (i = pair; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_PAIR) {
            config->element_channels[i] = count;
            mask += 48;
            count += 2;
            pair = i + 1;
            break;
        }
    }
    for (i = single; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_SINGLE) {
            config->element_channels[i] = count;
            mask += 256;
            count++;
            break;
        }
    }
    for (i = pair; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_PAIR) {
            config->element_channels[i] = count;
            mask += 192;
            break;
        }
    }
    return mask;
}
