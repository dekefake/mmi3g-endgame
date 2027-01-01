/*
 * AAC block decoding
 *
 * Copyright (C) 2018 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ixheaacd_aacdecoder.c of libxaac (https://github.com/ittiam-systems/libxaac), changed for the DM642 image.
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
#include "aac_basic_ops.h"
#include "aac_filterbank.h"

typedef struct {
    short coefficients[8];
    short scale_factors[AAC_WINDOWS * AAC_SHORT_BANDS];
    char codebooks[AAC_WINDOWS * AAC_SHORT_BANDS];
} AacChannelWork;

typedef struct {
    AacStereo stereo;
    AacNoiseCorrelation correlation;
} AacPairWork;

static inline int peek_bits(const AacBitBuffer *buffer, int count)
{
    int position = buffer->read_position;
    const unsigned char *next = buffer->read_next;
    int value = 0;

    value = value << 8 | next[0];
    value = value << 8 | next[1];
    value = value << 8 | next[2];
    value = value << (15 - position);
    value = (unsigned)value >> (32 - count);
    return value;
}

int aac_decode_block(AacDecoder *decoder, short *frame_length, int *sampling_rate, char *channel_mode, short *channels, short *output,
                     int frame_status, int *position_arg, AacWorkBuffers *buffers, int decoding, int *element_types, int *type,
                     int *element_arg, AacBitBuffer *buffer, int init, int channel_count, int *element_tags, int stride, int slot,
                     int max_channels, int *program_present_arg, AacProgramConfig *program)
{
    int *position = (int *)(int)position_arg;
    int *element = (int *)(int)element_arg;
    int *program_present = (int *)(int)program_present_arg;
    AacChannel *info[AAC_CHANNELS];
    AacChannelWork *work[AAC_CHANNELS];
    AacPairWork *pair;
    int *base = buffers->base;
    char *extra = buffers->extra[0];
    int error = frame_status;
    int started = 0;
    int first;
    int ch;

    info[0] = (AacChannel *)extra;
    info[1] = (AacChannel *)(extra + sizeof(AacChannel));
    work[0] = (AacChannelWork *)(extra + 2 * sizeof(AacChannel));
    work[1] = (AacChannelWork *)(extra + 2 * sizeof(AacChannel) + sizeof(AacChannelWork));
    pair = (AacPairWork *)(extra + 2 * sizeof(AacChannel) + 2 * sizeof(AacChannelWork));
    decoder->running = 1;
    for (ch = 0; ch < channel_count; ch++) {
        const AacFilterbankTables *tables;

        decoder->channels[ch] = info[ch];
        tables = decoder->tables->filterbank;
        info[ch]->codebooks = work[ch]->codebooks;
        decoder->channels[ch]->coefficients = work[ch]->coefficients;
        decoder->channels[ch]->scale_factors = work[ch]->scale_factors;
        decoder->channels[ch]->spectrum = base + ch * AAC_FRAME_LINES;
        decoder->channels[ch]->stereo = &pair->stereo;
        decoder->channels[ch]->correlation = &pair->correlation;
        decoder->channels[ch]->random = (AacNoiseRandom *)decoder->unknown_36;
        decoder->history[ch]->long_windows[0] = tables->sine_window_long;
        decoder->history[ch]->short_windows[0] = tables->sine_window_short;
        decoder->history[ch]->long_windows[1] = tables->kbd_window_long;
        decoder->history[ch]->short_windows[1] = tables->kbd_window_short;
    }
    if (channel_count == 2) {
        if (decoder->channels[1]->spectrum == (int *)buffers->extra[0]) {
            decoder->channels[1]->spectrum = decoder->channels[0]->spectrum;
        }
    }
    decoder->stream->unknown_12 = 0;
    *position = 0;
    for (ch = 0; ch < channel_count; ch++) {
        aac_noise_reset(decoder->channels[ch]);
    }
    aac_noise_reset_correlated(decoder->channels[0]);
    decoder->frame->element = 0;
    first = 0;
    while (*type != AAC_ELEMENT_END && decoder->running) {
        *type = peek_bits(buffer, 3);
        if (*type == AAC_ELEMENT_FILL || *type == AAC_ELEMENT_DATA || first == 0) {
            *type = aac_get_bits(buffer, 3);
            first = 1;
        } else if (*type != AAC_ELEMENT_END) {
            *type = -1;
            break;
        } else {
            *type = aac_get_bits(buffer, 3);
        }
        if (buffer->bits_left < 0) {
            decoder->running = 0;
        }
        switch (*type) {
        case AAC_ELEMENT_FILL: {
            short count = aac_get_bits(buffer, 4);

            if (count == 15) {
                count = aac_get_bits(buffer, 8) + 14;
            }
            for (; count > 0; count--) {
                aac_get_bits(buffer, 8);
            }
            if (!started) {
                first = 0;
            }
            break;
        }
        case AAC_ELEMENT_PROGRAM_CONFIG:
            if (*program_present == 1 || *program_present == 3) {
                aac_skip_program_config(buffer);
                *program_present = 3;
            } else {
                int failed = aac_read_program_config(program, buffer);

                if (failed) {
                    decoder->running = 0;
                    error = AAC_ERROR_PROGRAM_CONFIG;
                } else {
                    *program_present = 2;
                }
            }
            if (!started) {
                first = 0;
            }
            break;
        case AAC_ELEMENT_SINGLE:
        case AAC_ELEMENT_LFE:
            if (decoder->running) {
                error = aac_read_single_channel(buffer, decoder->channels, (AacElement *)decoder->stream, decoder->tables,
                                                &element_tags[*element]);
                started = 1;
                if (error) {
                    decoder->running = 0;
                    decoder->stream->unknown_12 = add16(decoder->stream->unknown_12, 1);
                } else {
                    aac_decode_single_channel(decoder->channels, (AacElement *)decoder->stream, decoder->tables);
                    decoder->stream->unknown_12 = add16(decoder->stream->unknown_12, 1);
                    if (decoder->stream->unknown_12 == 2) {
                        *position = 1;
                    }
                }
            }
            break;
        case AAC_ELEMENT_PAIR:
            if (decoder->running) {
                error = aac_read_channel_pair(buffer, decoder->channels, (AacElement *)decoder->stream, decoder->tables,
                                              &element_tags[*element]);
                started = 1;
                if (error) {
                    decoder->running = 0;
                    decoder->stream->unknown_12 = add16(decoder->stream->unknown_12, 2);
                } else {
                    aac_decode_channel_pair(decoder->channels, decoder->tables);
                    decoder->stream->unknown_12 = add16(decoder->stream->unknown_12, 2);
                }
            }
            break;
        case AAC_ELEMENT_END:
            error = 0;
            break;
        case AAC_ELEMENT_DATA:
            aac_skip_data_stream(buffer, &decoder->start);
            if (!started) {
                first = 0;
            }
            break;
        case AAC_ELEMENT_COUPLING:
            error = AAC_ERROR_COUPLING;
            break;
        }
        if (init) {
            if (*type == AAC_ELEMENT_PAIR || *type == AAC_ELEMENT_LFE || *type == AAC_ELEMENT_SINGLE ||
                *type == AAC_ELEMENT_COUPLING) {
                element_types[*element] = *type;
            }
        }
    }
    decoder->running = decoder->running && frame_status;
    if (error >= 0) {
        AacIcsInfo ics[AAC_CHANNELS];
        int *spectra[AAC_CHANNELS];
        short shifts[AAC_CHANNELS];
        int slots[AAC_CHANNELS];

        slots[0] = slot;
        slots[1] = slot + 1;
        for (ch = 0; ch < channel_count; ch++) {
            ics[ch] = decoder->channels[ch]->ics;
            spectra[ch] = decoder->channels[ch]->spectrum;
            shifts[ch] = decoder->channels[ch]->coefficients[0];
        }
        for (ch = 0; ch < decoder->stream->unknown_12; ch++) {
            if (aac_is_long_block(&ics[ch])) {
                aac_long_filterbank(decoder->history[ch], spectra[ch], shifts[ch], &ics[ch], output + slots[ch], stride,
                                    (int *)buffers->extra[ch], decoder->tables, decoder->unknown_52);
            } else {
                aac_short_filterbank(decoder->history[ch], spectra[ch], shifts[ch], &ics[ch], output + slots[ch], stride,
                                     (int *)buffers->extra[ch], decoder->tables, decoder->unknown_52);
            }
        }
    }
    if (*type == AAC_ELEMENT_END) {
        aac_byte_align(buffer, &decoder->start);
    }
    *frame_length = decoder->stream->frame_length;
    *sampling_rate = decoder->stream->sampling_rate;
    switch (decoder->stream->unknown_12) {
    case 1:
        *channel_mode = 0;
        break;
    case 2:
        *channel_mode = 1;
        break;
    default:
        *channel_mode = 2;
        break;
    }
    *channels = decoder->stream->unknown_12;
    if (!decoder->frames) {
        decoder->frames++;
        return 0;
    }
    decoder->frames++;
    return error;
}
