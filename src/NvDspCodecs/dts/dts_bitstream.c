#include <string.h>
#include "dts.h"

extern const int dts_sample_rates[16];
extern const int dts_bit_rates[32];
extern DtsHuffman *dts_bit_allocation_tables[];
extern DtsHuffman *dts_scale_factor_tables[];
extern DtsHuffman *dts_transition_tables[];
extern int dts_scale_factors_6[];
extern int dts_scale_factors_7[];
extern int dts_prediction_coefficients[][4];
extern const signed char dts_high_frequency_vectors[][32];

#define FIELD(x, at, width) _extur(x, (((at) & 31) << 5) | (32 - (width)))

int dts_read_trailer(DtsDecoderCore *core)
{
    DtsFrame *frame = core->frame;
    DtsBits *bits = core->bits;
    unsigned i;

    if (frame->time_stamp_present)
        frame->time_stamp = fn_807d38c4(bits, 32);
    if (frame->aux_present)
        frame->aux_bytes = fn_807d38c4(bits, 6);
    else
        frame->aux_bytes = 0;
    for (i = 0; i < frame->aux_bytes; i++)
        fn_807d38c4(bits, 8);
    if (frame->crc_present && (frame->downmix || frame->dynamic_range))
        frame->optional_crc = fn_807d38c4(bits, 16);
    return 0;
}

int dts_read_subframe(DtsDecoderCore *core, short *error)
{
    DtsFrame *frame = core->frame;
    DtsBits *bits = core->bits;
    DtsSubband (*samples)[DTS_SUBBANDS] = core->samples;
    DtsSideInfo *side = core->side;
    int *lfe = core->lfe_samples;
    unsigned channel;
    unsigned band;
    unsigned i;
    int j;
    int k;
    int scale;

    frame->subsubframes = fn_807d38c4(bits, 2) + 1;
    frame->partial_samples = fn_807d38c4(bits, 3);
    frame->samples_per_subband = frame->subsubframes * 8 + frame->partial_samples;
    for (channel = 0; channel < frame->channels; channel++)
        for (band = 0; band < frame->subbands[channel]; band++)
            side->prediction_mode[channel][band] = fn_807d38c4(bits, 1);
    for (channel = 0; channel < frame->channels; channel++)
        for (band = 0; band < frame->subbands[channel]; band++)
            if (side->prediction_mode[channel][band]) {
                int index = fn_807d38c4(bits, 12);

                side->prediction_index[channel][band] = index;
                side->prediction[channel][band] = dts_prediction_coefficients[index];
            }
    for (channel = 0; channel < frame->channels; channel++) {
        int table = frame->bit_allocation_table[channel];

        for (band = 0; band < frame->vq_start[channel]; band++) {
            if (table == 6)
                side->bit_allocation[channel][band] = fn_807d38c4(bits, 5);
            else if (table == 5)
                side->bit_allocation[channel][band] = fn_807d38c4(bits, 4);
            else
                side->bit_allocation[channel][band] = dts_huffman(bits, dts_bit_allocation_tables[table]);
            if ((unsigned)side->bit_allocation[channel][band] > 26) {
                *error = 2;
                return 1;
            }
        }
    }
    for (channel = 0; channel < frame->channels; channel++)
        for (band = 0; band < frame->subbands[channel]; band++) {
            side->transition[channel][band] = 0;
            if (frame->subsubframes > 1 && band < frame->vq_start[channel] && side->bit_allocation[channel][band])
                side->transition[channel][band] = dts_huffman(bits, dts_transition_tables[frame->transition_table[channel]]);
        }
    for (channel = 0; channel < frame->channels; channel++) {
        int *factors;
        int sum = 0;

        for (band = 0; band < frame->subbands[channel]; band++)
            side->scale[channel][band][0] = side->scale[channel][band][1] = 0;
        if (frame->scale_factor_table[channel] == 6)
            factors = dts_scale_factors_7;
        else
            factors = dts_scale_factors_6;
        for (band = 0; band < frame->subbands[channel]; band++) {
            if (band >= frame->vq_start[channel] || side->bit_allocation[channel][band]) {
                if (frame->scale_factor_table[channel] < 5)
                    sum += dts_huffman(bits, dts_scale_factor_tables[frame->scale_factor_table[channel]]);
                else if (frame->scale_factor_table[channel] == 5)
                    sum = fn_807d38c4(bits, 6);
                else if (frame->scale_factor_table[channel] == 6)
                    sum = fn_807d38c4(bits, 7);
                side->scale[channel][band][0] = factors[sum];
            }
            if (band < frame->vq_start[channel] && side->transition[channel][band]) {
                if (frame->scale_factor_table[channel] < 5)
                    sum += dts_huffman(bits, dts_scale_factor_tables[frame->scale_factor_table[channel]]);
                else if (frame->scale_factor_table[channel] == 5)
                    sum = fn_807d38c4(bits, 6);
                else if (frame->scale_factor_table[channel] == 6)
                    sum = fn_807d38c4(bits, 7);
                side->scale[channel][band][1] = factors[sum];
            }
        }
    }
    for (channel = 0; channel < frame->channels; channel++)
        if (frame->joint_source[channel] > 0)
            frame->joint_scale_table[channel] = fn_807d38c4(bits, 3);
    for (channel = 0; channel < frame->channels; channel++) {
        short scale = 0;

        if (frame->joint_source[channel] > 0) {
            unsigned source = frame->joint_source[channel] - 1;

            for (band = frame->subbands[channel]; band < frame->subbands[source]; band++) {
                if ((unsigned)frame->joint_scale_table[channel] < 5)
                    scale = dts_huffman(bits, dts_scale_factor_tables[frame->joint_scale_table[channel]]);
                else if (frame->joint_scale_table[channel] == 5)
                    scale = fn_807d38c4(bits, 6);
                else if (frame->joint_scale_table[channel] == 6)
                    scale = fn_807d38c4(bits, 7);
                scale += 64;
                frame->joint_scale[channel][band] = scale;
            }
        }
    }
    if (frame->channels > 2 && frame->downmix)
        for (channel = 0; channel < frame->channels; channel++) {
            frame->downmix_index[channel][0] = fn_807d38c4(bits, 7);
            frame->downmix_index[channel][1] = fn_807d38c4(bits, 7);
        }
    if (frame->dynamic_range)
        fn_807d38c4(bits, 8);
    if (frame->crc_present == 1)
        frame->side_info_crc = fn_807d38c4(bits, 16);
    for (channel = 0; channel < frame->channels; channel++)
        for (band = frame->vq_start[channel]; band < frame->subbands[channel]; band++) {
            int index = fn_807d38c4(bits, 10);

            frame->high_frequency_index[channel][band] = index;
            for (j = 0; j < 16; j++)
                samples[channel][band][4 + j] = 0x00ffffff * dts_high_frequency_vectors[frame->high_frequency_index[channel][band]][j];
        }
    if (frame->lfe) {
        int count = 2 * (frame->lfe * frame->subsubframes);

        frame->output_mode = frame->channel_mode | 0x10000;
        for (k = 8; k < count + 8; k++)
            lfe[k] = (int)(fn_807d38c4(bits, 8) << 24) >> 1;
        scale = dts_scale_factors_7[fn_807d38c4(bits, 8)];
        for (i = 8; i < k; i++)
            lfe[i] = FIXED_MULTIPLY(lfe[i], FIXED_MULTIPLY(scale, 0x047ae147));
        frame->lfe_count = k - 8;
    }
    return 0;
}

int dts_read_info(unsigned char *input, int size, DtsInfo *info)
{
    DtsBits bits;
    unsigned sync;
    unsigned format;

    memset(&bits, 0, sizeof(bits));
    bits.bytes_left = size;
    bits.next = input;
    fn_807d38c4(&bits, 32);
    sync = fn_807d38c4(&bits, 28);
    info->next_frame_bytes = _extu(sync, 18, 18) + 1;
    format = fn_807d38c4(&bits, 15);
    info->channel_mode = _extu(format, 17, 26);
    info->sample_rate = dts_sample_rates[_extu(format, 23, 28)];
    info->bit_rate = dts_bit_rates[_extu(format, 27, 27)];
    info->bits = 16;
    return 0;
}

int dts_read_header(DtsDecoderCore *core, short *error)
{
    DtsFrame *frame = core->frame;
    DtsBits *bits = core->bits;
    DtsSideInfo *side = core->side;
    unsigned word1;
    unsigned word4;
    unsigned word5;
    unsigned word6;
    unsigned word7;
    unsigned word8;
    unsigned word9;
    int shift0;
    int shift1;
    int shift2;
    unsigned resolution;
    int *clear;
    unsigned i;
    unsigned j;

    fn_807d38c4(bits, 32);
    word1 = fn_807d38c4(bits, 28);
    frame->frame_type = _extu(word1, 4, 31);
    frame->deficit_samples = _extu(word1, 5, 27);
    frame->crc_present = _extu(word1, 10, 31);
    frame->sample_blocks = _extu(word1, 11, 25);
    frame->frame_bytes = _extu(word1, 18, 18) + 1;
    word1 = fn_807d38c4(bits, 28);
    frame->channel_mode = _extu(word1, 4, 26);
    frame->sample_rate = _extu(word1, 10, 28);
    frame->bit_rate = _extu(word1, 14, 27);
    frame->downmix = _extu(word1, 19, 31);
    frame->dynamic_range = _extu(word1, 20, 31);
    frame->time_stamp_present = _extu(word1, 21, 31);
    frame->aux_present = _extu(word1, 22, 31);
    frame->hdcd = _extu(word1, 23, 31);
    frame->extension_id = _extu(word1, 24, 29);
    frame->extension_present = _extu(word1, 27, 31);
    frame->sync_in_subsubframe = _extu(word1, 28, 31);
    frame->lfe = _extu(word1, 29, 30);
    frame->predictor_history = _extu(word1, 31, 31);
    if (!frame->predictor_history)
        dts_clear_history(core);
    if (frame->crc_present)
        frame->header_crc = fn_807d38c4(bits, 16);
    else
        frame->header_crc = 0;
    word1 = fn_807d38c4(bits, 23);
    frame->perfect_reconstruction = _extu(word1, 9, 31);
    frame->encoder_version = _extu(word1, 10, 28);
    frame->copy_history = _extu(word1, 14, 30);
    resolution = _extu(word1, 16, 29);
    switch (resolution) {
    case 0:
    case 1:
        frame->source_bits = 16;
        frame->output_bits = 2;
        break;
    case 2:
    case 3:
        frame->source_bits = 20;
        frame->output_bits = 4;
        break;
    case 5:
    case 6:
        frame->source_bits = 24;
        frame->output_bits = 5;
        break;
    default:
        return 1;
    }
    frame->front_sum = _extu(word1, 19, 31);
    frame->surround_sum = _extu(word1, 20, 31);
    frame->dialog_normalization = _extu(word1, 21, 28);
    frame->subframes = _extu(word1, 25, 28) + 1;
    frame->channels = _extu(word1, 29, 29) + 1;
    if (frame->channels > 5) {
        *error = 1;
        return 1;
    }
    word4 = fn_807d38c4(bits, frame->channels * 5);
    for (i = 0, shift0 = 32 - frame->channels * 5; i < frame->channels; i++, shift0 += 5) {
        frame->subbands[i] = FIELD(word4, shift0, 5) + 2;
        if (frame->subbands[i] < 2 || frame->subbands[i] > 32) {
            *error = 1;
            return 1;
        }
    }
    word5 = fn_807d38c4(bits, frame->channels * 5);
    for (i = 0, shift0 = 32 - frame->channels * 5; i < frame->channels; i++, shift0 += 5) {
        frame->vq_start[i] = FIELD(word5, shift0, 5) + 1;
        if (frame->vq_start[i] < 2 || frame->vq_start[i] > 32) {
            *error = 1;
            return 1;
        }
    }
    word6 = fn_807d38c4(bits, frame->channels * 3);
    for (i = 0, shift1 = 32 - frame->channels * 3; i < frame->channels; i++, shift1 += 3) {
        frame->joint_source[i] = FIELD(word6, shift1, 3);
        if (frame->joint_source[i] > 4) {
            *error = 1;
            return 1;
        }
    }
    word7 = fn_807d38c4(bits, frame->channels * 2);
    for (i = 0, shift2 = 32 - frame->channels * 2; i < frame->channels; i++, shift2 += 2)
        frame->transition_table[i] = FIELD(word7, shift2, 2);
    word8 = fn_807d38c4(bits, frame->channels * 3);
    for (i = 0, shift0 = 32 - frame->channels * 3; i < frame->channels; i++, shift0 += 3)
        frame->scale_factor_table[i] = FIELD(word8, shift0, 3);
    word9 = fn_807d38c4(bits, frame->channels * 3);
    for (i = 0, shift1 = 32 - frame->channels * 3; i < frame->channels; i++, shift1 += 3)
        frame->bit_allocation_table[i] = FIELD(word9, shift1, 3);
    for (i = 0; i < frame->channels; i++) {
        side->quant_table[i][0] = 0;
        side->quant_table[i][1] = fn_807d38c4(bits, 1);
    }
    for (j = 2; j < 6; j++)
        for (i = 0; i < frame->channels; i++)
            side->quant_table[i][j] = fn_807d38c4(bits, 2);
    for (j = 6; j < 11; j++)
        for (i = 0; i < frame->channels; i++)
            side->quant_table[i][j] = fn_807d38c4(bits, 3);
    for (j = 0; j < frame->channels * 16; j++)
        side->quant_table[i][11 + j] = 0;
    clear = side->scale_adjust[0];
    for (j = 0; j < DTS_CHANNELS * DTS_ABITS; j++)
        *clear++ = 0;
    for (i = 0; i < frame->channels; i++)
        if (side->quant_table[i][1] == 0)
            side->scale_adjust[i][1] = fn_807d38c4(bits, 2);
    for (j = 2; j < 6; j++)
        for (i = 0; i < frame->channels; i++)
            if ((unsigned)side->quant_table[i][j] < 3)
                side->scale_adjust[i][j] = fn_807d38c4(bits, 2);
    for (j = 6; j < 11; j++)
        for (i = 0; i < frame->channels; i++)
            if ((unsigned)side->quant_table[i][j] < 7)
                side->scale_adjust[i][j] = fn_807d38c4(bits, 2);
    if (frame->crc_present == 1)
        frame->audio_header_crc = fn_807d38c4(bits, 16);
    else
        frame->audio_header_crc = 0;
    return 0;
}
