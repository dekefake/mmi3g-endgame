/*
 * AAC decoder start
 *
 * Copyright (C) 2018 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ixheaacd_api.c of libxaac (https://github.com/ittiam-systems/libxaac), changed for the DM642 image.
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

int aac_state_start(AacState *state, AacConfig *config, unsigned char *input, unsigned char *output, const AacTables *tables,
                    const AacReservedTable *option, int *unused)
{
    AdtsHeader header;
    AacWorkBuffers buffers;
    AacBitBuffer saved;
    AacBitBuffer *buffer;
    AacCore *core;
    int input_size = config->channels * 512 + config->channels * 256;
    int consumed, offset, end, type, position, rate, error, count, start, total, single;
    int highest_rate = 0;
    int i, k;
    short channels, unknown_84;
    char unknown_86 = 0;

    state->frame_length = 0;
    if (!state->channels_started) {
        if (config->unknown_24) {
            state->bytes_consumed = 0;
            state->channels_started = 1;
            state->sampling_rate = config->unknown_24;
        } else {
            if (!state->input_bytes) {
                state->bytes_consumed = 0;
                return 0;
            }
            error = aac_find_header(state, input, state->input_bytes, config->unknown_40[0], &consumed,
                                    aac_core_section_tables(state->core), config->unknown_40[1]);
            if (error > 0) {
                state->bytes_consumed = 1;
                return AAC_ERROR_ADTS_SYNC;
            }
            if (!error) {
                state->channels_started = 1;
            }
            state->bytes_consumed = consumed;
            if (state->sampling_rate == state->extension_sampling_rate) {
                config->unknown_32 = 1;
            }
            if (state->channels_started != 1) {
                return 4098;
            }
        }
        aac_bit_buffer_init(&state->buffer, input, (short)input_size);
        state->decoder_memory = &state->buffer;
        for (i = 0; i < AAC_CHANNELS; i++) {
            state->decoders[i] = aac_core_start(state->decoder_memory, (AacFrameState *)state->channel_memory, state->sampling_rate,
                                                state->core, 2, 1);
            if (!state->decoders[i]) {
                state->bytes_consumed = 1;
                return AAC_ERROR_ADTS_SYNC;
            }
        }
        state->unknown_108 = state->decoder_memory;
        state->frame_length = 0;
        return 0;
    }
    config->element_types[0] = -1;
    buffer = state->decoder_memory;
    if (!state->input_bytes) {
        state->bytes_consumed = 0;
        return 0;
    }
    state->frame_length = 0;
    state->unknown_8 = 0;
    config->element_types[1] = -1;
    config->element_types[2] = -1;
    config->unknown_40[4] = 0;
    buffer->end = input + state->input_bytes - 1;
    buffer->base = input;
    buffer->read_next = input;
    buffer->bits_left = state->input_bytes << 3;
    buffer->size = state->input_bytes << 3;
    saved = *buffer;
    ((AacFrameState *)state->channel_memory)[0].element = 0;
    ((AacFrameState *)state->channel_memory)[1].element = 0;
    aac_byte_align(state->unknown_108, &state->decoders[0]->unknown_0[1]);
    if (state->is_adts && !state->raw_data_blocks) {
        if (adts_find_syncword(&header, buffer)) {
            state->bytes_consumed = buffer->read_next - buffer->base;
            if (!state->bytes_consumed && !buffer->bits_left) {
                state->bytes_consumed = state->input_bytes;
            }
            return 6144;
        }
        if (adts_read_header(&header, buffer)) {
            state->bytes_consumed = 1;
            return 6144;
        }
        state->protection_absent = header.protection_absent;
        state->raw_data_blocks = header.raw_data_blocks + 1;
    }
    type = -1;
    for (i = 0;; i++) {
        if (i >= 2) {
            state->bytes_consumed = 1;
            return -28670;
        }
        aac_work_buffers(&buffers, state->scratch, output, 1, config->channels);
        error = aac_decode_block(state->decoders[i], &unknown_84, &rate, &unknown_86, &channels, output, 1, &position, &buffers,
                                 state->decoding, config->element_types, &type, &i, state->unknown_108, 1, 2, config->element_tags, 1,
                                 0, config->channels, &config->program_present, &config->program);
        if ((unsigned)config->channels <= 2 && config->element_types[i] == AAC_ELEMENT_COUPLING) {
            state->bytes_consumed = 1;
            return -26621;
        }
        if (((AacFrameState *)state->channel_memory)[0].element) {
            config->unknown_40[4] = 1;
        }
        if (error) {
            if (!state->flushing) {
                state->bytes_consumed = buffer->read_next - buffer->base;
                if (!state->bytes_consumed && !buffer->bits_left) {
                    state->bytes_consumed = state->input_bytes;
                }
                return -28671;
            }
            return error;
        }
        if (state->is_adts) {
            if (header.raw_data_blocks && !header.protection_absent) {
                header.crc = aac_get_bits(buffer, 16);
            }
            state->raw_data_blocks--;
        }
        state->bytes_consumed = buffer->read_next - buffer->base;
        if (!state->bytes_consumed && !buffer->bits_left) {
            state->bytes_consumed = state->input_bytes;
        }
        if (rate == 8000 && config->unknown_16 == 1) {
            config->unknown_16 = 0;
        }
        state->bytes_consumed = 0;
        state->decoders[i] = aac_core_start(buffer, (AacFrameState *)state->channel_memory, state->sampling_rate, state->core, 2, 1);
        state->decoder_memory = buffer;
        if (highest_rate < rate) {
            highest_rate = rate;
        }
        if (type == 7) {
            i++;
            break;
        }
    }
    offset = 0;
    total = 0;
    single = i == 1;
    for (k = 0; config->element_types[k] == AAC_ELEMENT_SINGLE || config->element_types[k] == AAC_ELEMENT_PAIR ||
                config->element_types[k] == AAC_ELEMENT_LFE || config->element_types[k] == AAC_ELEMENT_COUPLING; k++) {
        if (config->element_types[k] == AAC_ELEMENT_SINGLE || config->element_types[k] == AAC_ELEMENT_LFE) {
            count = 1;
        }
        if (config->element_types[k] == AAC_ELEMENT_COUPLING) {
            continue;
        }
        if (config->element_types[k] == AAC_ELEMENT_PAIR) {
            count = 2;
        }
        total += count;
        if (total > config->channels) {
            state->bytes_consumed = 1;
            return -28670;
        }
        core = state->core;
        start = offset;
        aac_core_attach(state, count, &offset, &end, single, tables, (int)option, (int)unused, 1);
        state->core = core;
        state->decoders[k] = 0;
        (&state->unknown_100)[k] = 0;
        state->decoding = 0;
        state->flushing = 0;
        state->unknown_132 = 1;
        state->unknown_136 = 0;
        state->decoders[k] = aac_core_start(state->decoder_memory, &((AacFrameState *)state->channel_memory)[k], state->sampling_rate,
                                            (AacCore *)((char *)state->core + start), count, 1);
        if (!state->decoders[k]) {
            state->bytes_consumed = 1;
            return AAC_ERROR_ADTS_SYNC;
        }
        state->unknown_108 = state->decoder_memory;
    }
    config->channel_mask = aac_channel_mask(config);
    channels = 0;
    for (i = 0; config->element_types[i] == AAC_ELEMENT_SINGLE || config->element_types[i] == AAC_ELEMENT_PAIR ||
                config->element_types[i] == AAC_ELEMENT_LFE || config->element_types[i] == AAC_ELEMENT_COUPLING; i++) {
        if (config->element_types[i] == AAC_ELEMENT_SINGLE || config->element_types[i] == AAC_ELEMENT_LFE) {
            channels++;
        }
        if (config->element_types[i] == AAC_ELEMENT_PAIR) {
            channels += 2;
        }
    }
    if (i == 1 && channels == 1) {
        config->unknown_40[3] = 0;
    }
    if (i == 1 && channels == 2) {
        config->unknown_40[3] = 1;
    }
    if (i == 2 && channels == 2) {
        config->unknown_40[3] = 2;
    }
    if (config->unknown_8 == 1) {
        channels = 1;
    }
    if (config->unknown_20 == 1 && (i == 1 || channels >= 2)) {
        channels = 2;
    }
    if (config->unknown_16 && highest_rate != 16000) {
        highest_rate = 16000;
    } else if (config->unknown_12 && highest_rate != 8000) {
        highest_rate = 8000;
    }
    state->decoding = 1;
    config->unknown_28 = channels;
    config->unknown_24 = highest_rate;
    *buffer = saved;
    state->raw_data_blocks = 0;
    state->frame_length = 0;
    return 0;
}

void aac_state_clear(void *memory)
{
    char *p = memory;
    int i;

    for (i = 0; i < 128; i++) {
        *p++ = 0;
    }
}

int aac_state_open(AacState *state, AacConfig *config, const AacTables *tables, const AacReservedTable *option, int *unused)
{
    int used = 0;
    int channels;

    if (!config->initialized) {
        state->channel_memory = (char *)(((int)state + sizeof(AacState) + 7) & ~7);
        aac_state_clear(state->channel_memory);
        state->core = (AacCore *)(state->channel_memory + 128);
        state->config = config;
        channels = config->channels;
        used = aac_core_size();
        aac_core_open(state->core, &used, channels == 1 ? 1 : 2, 1);
        state->overlap = aac_core_overlap(state->core);
        state->is_adts = 0;
        state->raw_data_blocks = 0;
        state->is_adif = 0;
        state->sampling_rate = 0;
        state->extension_sampling_rate = 0;
        state->error = 0;
        state->decoders[0] = 0;
        state->unknown_100 = 0;
        state->decoders[1] = 0;
        state->unknown_104 = 0;
        state->unknown_136 = 0;
        state->decoding = 0;
        state->unknown_132 = 1;
        state->flushing = 0;
        state->unknown_20 = 0;
        state->channels_started = 0;
        aac_core_set_tables(state->core, tables, (int)option);
        state->input_bytes = 0;
        state->unknown_148 = 0;
        state->unknown_8 = 0;
        state->unknown_152 = 0;
        config->initialized = 1;
        if (config->unknown_12 == 1 && config->unknown_16 == 1) {
            config->unknown_12 = 0;
        }
    }
    return 1;
}

void aac_list_elements(AacState *state)
{
    int *tag;
    int *channel;
    int *type;
    int count;
    int i;

    channel = state->config->element_channels;
    type = state->config->element_types;
    tag = state->config->element_tags;
    count = 0;
    for (i = 0; i < state->config->program.front_count; i++) {
        if (!state->config->program.front_is_pair[i]) {
            *channel++ = count++;
            *type++ = AAC_ELEMENT_SINGLE;
            *tag++ = state->config->program.front_tag[i];
        }
    }
    for (i = 0; i < state->config->program.side_count; i++) {
        if (!state->config->program.side_is_pair[i]) {
            *channel++ = count++;
            *type++ = AAC_ELEMENT_SINGLE;
            *tag++ = state->config->program.side_tag[i];
        }
    }
    for (i = 0; i < state->config->program.back_count; i++) {
        if (!state->config->program.back_is_pair[i]) {
            *channel++ = count++;
            *type++ = AAC_ELEMENT_SINGLE;
            *tag++ = state->config->program.back_tag[i];
        }
    }
}

int aac_state_move(AacState *state, AacConfig *config, const AacTables *tables, const AacReservedTable *option, int *unused)
{
    int offset, end;
    AacCore *core;
    int result;
    int single;
    int last;
    short channels;
    int start;
    int i;

    result = 0;
    last = -1;
    i = 0;
    while (config->element_types[i] == AAC_ELEMENT_SINGLE || config->element_types[i] == AAC_ELEMENT_PAIR ||
           config->element_types[i] == AAC_ELEMENT_LFE || config->element_types[i] == AAC_ELEMENT_COUPLING) {
        i++;
        last++;
    }
    single = last == 0;
    if (state->decoding) {
        offset = 0;
        i = 0;
        while (config->element_types[i] == AAC_ELEMENT_SINGLE || config->element_types[i] == AAC_ELEMENT_PAIR ||
               config->element_types[i] == AAC_ELEMENT_LFE || config->element_types[i] == AAC_ELEMENT_COUPLING) {
            if (config->element_types[i] == AAC_ELEMENT_SINGLE || config->element_types[i] == AAC_ELEMENT_LFE) {
                channels = 1;
            }
            if (config->element_types[i] == AAC_ELEMENT_PAIR) {
                channels = 2;
            }
            if (config->element_types[i] == AAC_ELEMENT_COUPLING) {
                i++;
                continue;
            }
            if (single == 1) {
                channels = 2;
            }
            start = offset;
            core = state->core;
            aac_core_attach(state, (unsigned)channels, &offset, &end, single, tables, (int)option, (int)unused, 0);
            state->core = core;
            state->decoders[i] = aac_core_start(state->decoder_memory, &((AacFrameState *)state->channel_memory)[i],
                                                state->sampling_rate, (AacCore *)((char *)state->core + start), (unsigned)channels, 0);
            if (!state->decoders[i]) {
                result = -1;
            }
            state->unknown_108 = state->decoder_memory;
            i++;
        }
    }
    return result;
}
