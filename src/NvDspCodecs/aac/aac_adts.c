/*
 * AAC headers
 *
 * Copyright (C) 2018 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ixheaacd_headerdecode.c of libxaac (https://github.com/ittiam-systems/libxaac), changed for the DM642 image.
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

int aac_align_bits(AacBitBuffer *buffer)
{
    short count = buffer->read_position + 1;

    if (count == 8) {
        count = 0;
    } else {
        buffer->bits_left -= count;
        buffer->read_position = 7;
        buffer->read_next++;
    }
    return count;
}

int aac_read_program_config(AacProgramConfig *program, AacBitBuffer *buffer)
{
    int j;
    char side;
    int error;
    char front;
    int type;
    char back;
    char coupling;
    int i;
    char lfe;

    program->channels = 0;
    program->element_tag = aac_get_bits(buffer, 4);
    program->object_type = aac_get_bits(buffer, 2);
    type = program->object_type;
    program->sampling_rate_index = aac_get_bits(buffer, 4);
    error = 0;
    if (type != 1) {
        error = AAC_ERROR_ADTS_SYNC;
    }
    if (program->sampling_rate_index >= 12) {
        return AAC_ERROR_PROGRAM_CONFIG;
    }
    front = aac_get_bits(buffer, 4);
    program->front_count = front;
    side = aac_get_bits(buffer, 4);
    program->side_count = side;
    back = aac_get_bits(buffer, 4);
    program->back_count = back;
    lfe = aac_get_bits(buffer, 2);
    program->lfe_count = lfe;
    program->data_count = aac_get_bits(buffer, 3);
    coupling = aac_get_bits(buffer, 4);
    program->coupling_count = coupling;
    if (front + side + back + lfe + coupling > 2) {
        return AAC_ERROR_PROGRAM_CONFIG;
    }
    program->mono_mixdown_present = aac_get_bits(buffer, 1);
    if (program->mono_mixdown_present == 1) {
        program->mono_mixdown = aac_get_bits(buffer, 4);
    }
    program->stereo_mixdown_present = aac_get_bits(buffer, 1);
    if (program->stereo_mixdown_present == 1) {
        program->stereo_mixdown = aac_get_bits(buffer, 4);
    }
    program->matrix_mixdown_present = aac_get_bits(buffer, 1);
    if (program->matrix_mixdown_present == 1) {
        program->matrix_mixdown = aac_get_bits(buffer, 2);
        program->pseudo_surround = aac_get_bits(buffer, 1);
    }
    for (i = 0; i < program->front_count; i++) {
        if ((program->front_is_pair[i] = aac_get_bits(buffer, 1)) & 1) {
            program->channels += 2;
        } else {
            program->channels += 1;
        }
        program->front_tag[i] = aac_get_bits(buffer, 4);
    }
    for (i = 0; i < program->side_count; i++) {
        if ((program->side_is_pair[i] = aac_get_bits(buffer, 1)) & 1) {
            program->channels += 2;
        } else {
            program->channels += 1;
        }
        program->side_tag[i] = aac_get_bits(buffer, 4);
    }
    for (i = 0; i < program->back_count; i++) {
        if ((program->back_is_pair[i] = aac_get_bits(buffer, 1)) & 1) {
            program->channels += 2;
        } else {
            program->channels += 1;
        }
        program->back_tag[i] = aac_get_bits(buffer, 4);
    }
    for (i = 0; i < program->lfe_count; i++) {
        program->channels += 1;
        program->lfe_tag[i] = aac_get_bits(buffer, 4);
    }
    for (j = 0; j < program->data_count; j++) {
        program->data_tag[j] = aac_get_bits(buffer, 4);
    }
    for (i = 0; i < program->coupling_count; i++) {
        program->channels += 2;
        program->coupling_is_switched[i] = aac_get_bits(buffer, 1);
        program->coupling_tag[i] = aac_get_bits(buffer, 4);
    }
    aac_align_bits(buffer);
    program->comment_size = aac_get_bits(buffer, 8);
    for (i = 0; i < program->comment_size; i++) {
        aac_get_bits(buffer, 8);
    }
    return error;
}

static inline void aac_read_object_type(int *object_type, AacBitBuffer *buffer)
{
    *object_type = aac_get_bits(buffer, 5);
}

int aac_read_audio_specific_config(AacState *state, int size, int *used, const AacSectionTables *tables, AacBitBuffer *buffer)
{
    int status;
    unsigned long value, left;
    int position;

    aac_read_object_type(&state->object_type, buffer);
    value = aac_get_bits(buffer, 4);
    if (value > 11 && value < 15) {
        *used = 1;
        return AAC_ERROR_ADTS_SYNC;
    }
    if (value == 15) {
        state->sampling_rate = aac_get_bits(buffer, 24);
    } else {
        state->sampling_rate = tables->rates[value].sampling_rate;
    }
    value = aac_get_bits(buffer, 4);
    state->channel_configuration = value;
    if (state->object_type == 5) {
        value = aac_get_bits(buffer, 4);
        if (value > 11 && value < 15) {
            *used = 1;
            return AAC_ERROR_ADTS_SYNC;
        }
        if (value == 15) {
            state->extension_sampling_rate = aac_get_bits(buffer, 24);
        } else {
            state->extension_sampling_rate = tables->rates[value].sampling_rate;
        }
        aac_read_object_type(&state->object_type, buffer);
    }
    if (state->object_type == 1 || state->object_type == 2 || state->object_type == 3 || state->object_type == 4 ||
        state->object_type == 6 || state->object_type == 7) {
        aac_get_bits(buffer, 1);
        aac_get_bits(buffer, 1);
        aac_get_bits(buffer, 1);
        if (state->channel_configuration == 0) {
            status = aac_read_program_config(&state->config->program, buffer);
            if (status) {
                *used = 1;
                return AAC_ERROR_ADTS_SYNC;
            }
            state->config->program_present = 1;
        }
    }
    position = size * 8 - buffer->bits_left;
    left = (unsigned long)size * 8 - position;
    if (state->object_type != 5 && left >= 16) {
        value = aac_get_bits(buffer, 11);
        if (value == 0x2b7) {
            value = aac_get_bits(buffer, 5);
            if (value == 5) {
                value = aac_get_bits(buffer, 1);
                if (value) {
                    value = aac_get_bits(buffer, 4);
                    if (value > 11 && value < 15) {
                        *used = 1;
                        return AAC_ERROR_ADTS_SYNC;
                    }
                    if (value == 15) {
                        state->extension_sampling_rate = aac_get_bits(buffer, 4);
                    } else {
                        state->extension_sampling_rate = tables->rates[value].sampling_rate;
                    }
                }
            }
        }
    }
    if (state->object_type != 2) {
        *used = 1;
        return AAC_ERROR_ADTS_SYNC;
    }
    *used = size;
    return 0;
}

int adif_read_header(AdifHeader *header, AacBitBuffer *buffer)
{
    int error;
    int i;

    aac_get_bits(buffer, 8);
    aac_get_bits(buffer, 8);
    aac_get_bits(buffer, 8);
    aac_get_bits(buffer, 8);
    header->copyright_id_present = aac_get_bits(buffer, 1);
    if (header->copyright_id_present) {
        for (i = 0; i < 9; i++) {
            header->copyright_id[i] = aac_get_bits(buffer, 8);
        }
        header->copyright_id[i] = 0;
    }
    header->original = aac_get_bits(buffer, 1);
    header->home = aac_get_bits(buffer, 1);
    header->variable_rate = aac_get_bits(buffer, 1);
    header->bit_rate = aac_get_bits(buffer, 23);
    header->last_program = aac_get_bits(buffer, 4);
    for (i = 0; i <= header->last_program; i++) {
        if (header->variable_rate == 0) {
            header->buffer_fullness = aac_get_bits(buffer, 20);
        } else {
            header->buffer_fullness = 0;
        }
        header->program_present = 1;
        error = aac_read_program_config(&header->program, buffer);
        if (error) {
            return error;
        }
    }
    return 0;
}

int adts_read_syncword(AdtsHeader *header, AacBitBuffer *buffer)
{
    int error = 0;

    header->syncword = aac_get_bits(buffer, 12);
    if (header->syncword == ADTS_SYNCWORD) {
        return error;
    }
    error = AAC_ERROR_ADTS_SYNC;
    return error;
}

int adts_find_syncword(AdtsHeader *header, AacBitBuffer *buffer)
{
    int error = 0;

    header->syncword = aac_get_bits(buffer, 12);
    while (header->syncword != ADTS_SYNCWORD) {
        aac_skip_bits(buffer, -4);
        if (buffer->bits_left < 12) {
            error = AAC_ERROR_ADTS_SYNC;
            return error;
        }
        header->syncword = aac_get_bits(buffer, 12);
        if (header->syncword == ADTS_SYNCWORD) {
            aac_skip_bits(buffer, -12);
            error = AAC_ERROR_ADTS_SYNC;
            return error;
        }
    }
    return error;
}

int adts_read_header(AdtsHeader *header, AacBitBuffer *buffer)
{
    int error;
    int i;

    header->id = aac_get_bits(buffer, 1);
    header->layer = aac_get_bits(buffer, 2);
    header->protection_absent = aac_get_bits(buffer, 1);
    header->object_type = aac_get_bits(buffer, 2);
    header->object_type++;
    header->sampling_rate_index = aac_get_bits(buffer, 4);
    header->private_bit = aac_get_bits(buffer, 1);
    header->channel_configuration = aac_get_bits(buffer, 3);
    header->original = aac_get_bits(buffer, 1);
    header->home = aac_get_bits(buffer, 1);
    header->copyright_id_bit = aac_get_bits(buffer, 1);
    header->copyright_id_start = aac_get_bits(buffer, 1);
    header->frame_length = aac_get_bits(buffer, 13);
    header->buffer_fullness = aac_get_bits(buffer, 11);
    header->raw_data_blocks = aac_get_bits(buffer, 2);
    if (header->raw_data_blocks == 0) {
        if (header->protection_absent == 0) {
            header->crc = aac_get_bits(buffer, 16);
        }
    } else {
        if (header->protection_absent == 0) {
            for (i = 1; i <= header->raw_data_blocks; i++) {
                aac_get_bits(buffer, 16);
            }
            header->crc = aac_get_bits(buffer, 16);
        }
    }
    aac_align_bits(buffer);
    if (header->object_type == 2 && header->sampling_rate_index < 12) {
        error = 0;
    } else {
        error = AAC_ERROR_ADTS_SYNC;
    }
    return error;
}

int aac_skip_program_config(AacBitBuffer *buffer)
{
    AacProgramConfig program;

    return aac_read_program_config(&program, buffer);
}
