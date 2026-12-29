#include <string.h>
#include "dts.h"

extern int dts_block_codes[8][3];
extern DtsHuffman *dts_quant_tables[11][8];
extern int dts_lossy_steps[][4];
extern int dts_lossless_steps[][4];

int dts_init(void **handle, IALG_MemRec *memtab)
{
    DtsDecoderCore *core = memtab[0].base;
    *handle = core;
    core->frame = memtab[1].base;
    memset(core->frame, 0, sizeof(DtsFrame));
    core->pcm_offset = 0;
    core->bits = memtab[2].base;
    core->pcm = memtab[3].base;
    core->cosines = memtab[4].base;
    core->sums = memtab[5].base;
    core->differences = memtab[6].base;
    core->window_perfect = memtab[7].base;
    core->window_nonperfect = memtab[8].base;
    core->history = memtab[9].base;
    core->overlap = memtab[10].base;
    core->lfe_filter_64 = memtab[11].base;
    core->lfe_filter_128 = memtab[12].base;
    core->lfe_samples = memtab[13].base;
    core->samples = memtab[14].base;
    core->side = memtab[15].base;
    core->channel_pcm[0] = core->pcm;
    core->channel_pcm[1] = core->pcm + 512;
    core->channel_pcm[2] = core->pcm + 1024;
    core->channel_pcm[3] = core->pcm + 1536;
    core->channel_pcm[4] = core->pcm + 2048;
    core->lfe_pcm = core->pcm + 2560;
    core->channel_history[0] = core->history;
    core->channel_history[1] = core->history + 512;
    core->channel_history[2] = core->history + 1024;
    core->channel_history[3] = core->history + 1536;
    core->channel_history[4] = core->history + 2048;
    core->channel_overlap[0] = core->overlap;
    core->channel_overlap[1] = core->overlap + 64;
    core->channel_overlap[2] = core->overlap + 128;
    core->channel_overlap[3] = core->overlap + 192;
    core->channel_overlap[4] = core->overlap + 256;
    fn_807d3984(core->bits);
    dts_synthesis_init(core);
    fn_807cb9d0(core);
    return 0;
}

int dts_free(DtsDecoderCore *core, IALG_MemRec *memtab)
{
    memtab[0].size = sizeof(DtsDecoderCore);
    memtab[0].alignment = 0;
    memtab[0].space = 2;
    memtab[0].base = core;
    memtab[1].size = sizeof(DtsFrame);
    memtab[1].alignment = 0;
    memtab[1].space = 2;
    memtab[1].base = core->frame;
    memtab[2].size = sizeof(DtsBits);
    memtab[2].alignment = 0;
    memtab[2].space = 2;
    memtab[2].base = core->bits;
    memtab[3].size = 12288;
    memtab[3].alignment = 16;
    memtab[3].space = 17;
    memtab[3].base = core->pcm;
    memtab[4].size = 2176;
    memtab[4].alignment = 16;
    memtab[4].space = 17;
    memtab[4].base = core->cosines;
    memtab[5].size = 64;
    memtab[5].alignment = 16;
    memtab[5].space = 2;
    memtab[5].base = core->sums;
    memtab[6].size = 64;
    memtab[6].alignment = 16;
    memtab[6].space = 2;
    memtab[6].base = core->differences;
    memtab[7].size = 2048;
    memtab[7].alignment = 16;
    memtab[7].space = 17;
    memtab[7].base = core->window_perfect;
    memtab[8].size = 2048;
    memtab[8].alignment = 16;
    memtab[8].space = 17;
    memtab[8].base = core->window_nonperfect;
    memtab[9].size = 10240;
    memtab[9].alignment = 0;
    memtab[9].space = 2;
    memtab[9].base = core->history;
    memtab[10].size = 1280;
    memtab[10].alignment = 16;
    memtab[10].space = 2;
    memtab[10].base = core->overlap;
    memtab[11].size = 2048;
    memtab[11].alignment = 16;
    memtab[11].space = 17;
    memtab[11].base = core->lfe_filter_64;
    memtab[12].size = 2048;
    memtab[12].alignment = 16;
    memtab[12].space = 17;
    memtab[12].base = core->lfe_filter_128;
    memtab[13].size = 64;
    memtab[13].alignment = 16;
    memtab[13].space = 2;
    memtab[13].base = core->lfe_samples;
    memtab[14].size = 23040;
    memtab[14].alignment = 16;
    memtab[14].space = 2;
    memtab[14].base = core->samples;
    memtab[15].size = sizeof(DtsSideInfo);
    memtab[15].alignment = 0;
    memtab[15].space = 2;
    memtab[15].base = core->side;
    return 16;
}

int dts_alloc(IALG_MemRec *memtab)
{
    memtab[0].size = sizeof(DtsDecoderCore);
    memtab[0].alignment = 0;
    memtab[0].space = 2;
    memtab[0].attrs = 1;
    memtab[1].size = sizeof(DtsFrame);
    memtab[1].alignment = 0;
    memtab[1].space = 2;
    memtab[1].attrs = 1;
    memtab[2].size = sizeof(DtsBits);
    memtab[2].alignment = 0;
    memtab[2].space = 2;
    memtab[2].attrs = 1;
    memtab[3].size = 12288;
    memtab[3].alignment = 16;
    memtab[3].space = 17;
    memtab[3].attrs = 1;
    memtab[4].size = 2176;
    memtab[4].alignment = 16;
    memtab[4].space = 17;
    memtab[4].attrs = 1;
    memtab[5].size = 64;
    memtab[5].alignment = 16;
    memtab[5].space = 2;
    memtab[5].attrs = 1;
    memtab[6].size = 64;
    memtab[6].alignment = 16;
    memtab[6].space = 2;
    memtab[6].attrs = 1;
    memtab[7].size = 2048;
    memtab[7].alignment = 16;
    memtab[7].space = 17;
    memtab[7].attrs = 1;
    memtab[8].size = 2048;
    memtab[8].alignment = 16;
    memtab[8].space = 17;
    memtab[8].attrs = 1;
    memtab[9].size = 10240;
    memtab[9].alignment = 0;
    memtab[9].space = 2;
    memtab[9].attrs = 1;
    memtab[10].size = 1280;
    memtab[10].alignment = 16;
    memtab[10].space = 2;
    memtab[10].attrs = 1;
    memtab[11].size = 2048;
    memtab[11].alignment = 16;
    memtab[11].space = 17;
    memtab[11].attrs = 1;
    memtab[12].size = 2048;
    memtab[12].alignment = 16;
    memtab[12].space = 17;
    memtab[12].attrs = 1;
    memtab[13].size = 64;
    memtab[13].alignment = 16;
    memtab[13].space = 2;
    memtab[13].attrs = 1;
    memtab[14].size = 23040;
    memtab[14].alignment = 16;
    memtab[14].space = 2;
    memtab[14].attrs = 1;
    memtab[15].size = sizeof(DtsSideInfo);
    memtab[15].alignment = 0;
    memtab[15].space = 2;
    memtab[15].attrs = 1;
    return 16;
}

int dts_reset(DtsDecoderCore *core)
{
    memset(core->history, 0, 10240);
    memset(core->overlap, 0, 1280);
    return 0;
}

int dts_num_alloc(void)
{
    return 16;
}

int dts_huffman(DtsBits *bits, DtsHuffman *table)
{
    int code = 0;
    int length = 0;
    int i;

    while (1) {
        length++;
        code <<= 1;
        code |= fn_807d38c4(bits, 1);
        i = 0;
        while (table[i].length && table[i].length < length)
            i++;
        if (!table[i].length)
            return 0;
        while (table[i].length == length) {
            if (table[i].code == code)
                return table[i].value;
            i++;
        }
    }
}

int dts_read_samples(DtsDecoderCore *core)
{
    DtsFrame *frame = core->frame;
    DtsBits *bits = core->bits;
    DtsSubband (*samples)[DTS_SUBBANDS] = core->samples;
    DtsSideInfo *side = core->side;
    int block_code_bits[8] = {0, 7, 10, 12, 13, 15, 17, 19};
    unsigned subsubframe;
    unsigned channel;
    unsigned band;
    int i;

    for (subsubframe = 0; subsubframe < frame->subsubframes; subsubframe++) {
        for (channel = 0; channel < frame->channels; channel++)
            for (band = 0; band < frame->vq_start[channel]; band++) {
                int *out = samples[channel][band] + DTS_HISTORY + subsubframe * 8;
                int allocation = side->bit_allocation[channel][band];
                int select = side->quant_table[channel][allocation];
                DtsHuffman *table = dts_quant_tables[allocation][select];

                if (allocation == 0) {
#pragma UNROLL(4)
                    for (i = 0; i < 8; i++)
                        *out++ = 0;
                }
                if (allocation >= 11 || !dts_quant_tables[allocation][select]) {
                    if (allocation < 8) {
                        int code = fn_807d38c4(bits, block_code_bits[allocation]);
                        int offset = dts_block_codes[allocation][0];

                        out[0] = code % dts_block_codes[allocation][2] - offset;
                        out[1] = code / dts_block_codes[allocation][2] % dts_block_codes[allocation][2] - offset;
                        out[2] = code / dts_block_codes[allocation][2] / dts_block_codes[allocation][2] % dts_block_codes[allocation][2] - offset;
                        out[3] = code / dts_block_codes[allocation][2] / dts_block_codes[allocation][2] / dts_block_codes[allocation][2] % dts_block_codes[allocation][2] - offset;
                        code = fn_807d38c4(bits, block_code_bits[allocation]);
                        out[4] = code % dts_block_codes[allocation][2] - dts_block_codes[allocation][0];
                        out[5] = code / dts_block_codes[allocation][2] % dts_block_codes[allocation][2] - dts_block_codes[allocation][0];
                        out[6] = code / dts_block_codes[allocation][2] / dts_block_codes[allocation][2] % dts_block_codes[allocation][2] - dts_block_codes[allocation][0];
                        out[7] = code / dts_block_codes[allocation][2] / dts_block_codes[allocation][2] / dts_block_codes[allocation][2] % dts_block_codes[allocation][2] - dts_block_codes[allocation][0];
                    } else {
                        for (i = 0; i < 8; i++)
                            *out++ = _spack2(0, _extr(fn_807d38c4(bits, allocation - 3), ((3 - allocation) & 31) | ((96 - allocation * 32) & 992)));
                    }
                } else {
                    for (i = 0; i < 8; i++)
                        *out++ = dts_huffman(bits, table);
                }
            }
        if (subsubframe == frame->subsubframes - 1 || frame->sync_in_subsubframe)
            fn_807d38c4(bits, 16);
    }
    return 0;
}

int dts_dequantize(DtsDecoderCore *core)
{
    DtsFrame *frame = core->frame;
    DtsSideInfo *side = core->side;
    DtsSubband (*samples)[DTS_SUBBANDS] = core->samples;
    int (*steps)[4];
    unsigned channel;
    unsigned band;
    unsigned i;
    int j;
    unsigned end;

    if (frame->bit_rate == 31)
        steps = dts_lossless_steps;
    else
        steps = dts_lossy_steps;
    for (channel = 0; channel < frame->channels; channel++) {
        for (band = 0; band < frame->vq_start[channel]; band++) {
            int *out = &samples[channel][band][DTS_HISTORY];
            int allocation = side->bit_allocation[channel][band];
            unsigned transition = side->transition[channel][band];
            int select = side->quant_table[channel][allocation];
            int step = steps[allocation][side->scale_adjust[channel][select]];
            int count = frame->samples_per_subband;
            int scale;
            unsigned limit;

            if (transition == 0)
                transition = frame->subsubframes;
            limit = transition * 8;
            scale = FIXED_MULTIPLY(step, side->scale[channel][band][0]);
            for (i = 0; i < limit; i++) {
                *out = (short)*out * scale;
                out++;
            }
            scale = FIXED_MULTIPLY(step, side->scale[channel][band][1]);
            for (; i < count; i++) {
                *out = (short)*out * scale;
                out++;
            }
            if (side->prediction_mode[channel][band]) {
                int *coefficients = side->prediction[channel][band];
                int *in = &samples[channel][band][DTS_HISTORY];

                for (j = 0; j < count; j++) {
                    int sum = FIXED_MULTIPLY(coefficients[0], in[j - 1]);

                    sum = _sadd(sum, FIXED_MULTIPLY(coefficients[1], in[j - 2]));
                    sum = _sadd(sum, FIXED_MULTIPLY(coefficients[2], in[j - 3]));
                    sum = _sadd(sum, FIXED_MULTIPLY(coefficients[3], in[j - 4]));
                    in[j] = _sadd(sum << 2, in[j]);
                }
            }
        }
        end = frame->subbands[channel];
        for (band = frame->vq_start[channel]; band < end; band++) {
            unsigned total = frame->samples_per_subband;
            int *in = &samples[channel][band][DTS_HISTORY];
            int scale = side->scale[channel][band][0];

            for (i = 0; i < total; i++) {
                *in = FIXED_MULTIPLY(scale, *in);
                in++;
            }
        }
    }
    for (channel = 0; channel < frame->channels; channel++)
        for (band = 0; band < DTS_SUBBANDS; band++) {
            unsigned count = frame->samples_per_subband;

            samples[channel][band][0] = samples[channel][band][count];
            samples[channel][band][1] = samples[channel][band][count + 1];
            samples[channel][band][2] = samples[channel][band][count + 2];
            samples[channel][band][3] = samples[channel][band][count + 3];
        }
    for (channel = 0; channel < frame->channels; channel++) {
        if (frame->joint_source[channel] == 0) {
            for (band = frame->subbands[channel]; band < DTS_SUBBANDS; band++)
                for (i = 0; i < frame->samples_per_subband + DTS_HISTORY; i++)
                    samples[channel][band][i] = 0;
        } else {
            unsigned source = frame->joint_source[channel] - 1;

            for (band = frame->subbands[channel]; band < frame->subbands[source]; band++) {
                short scale = frame->joint_scale[channel][band];

                for (i = 0; i < frame->samples_per_subband + DTS_HISTORY; i++)
                    samples[channel][band][i] = (long long)samples[source][band][i] * scale;
            }
            for (band = frame->subbands[source]; band < DTS_SUBBANDS; band++)
                for (i = 0; i < frame->samples_per_subband + DTS_HISTORY; i++)
                    samples[channel][band][i] = 0;
        }
    }
    return 0;
}

int dts_decode_frame(DtsDecoderCore *core, unsigned char *input, int size, char *output, int unknown_a8, DtsInfo *info)
{
    DtsFrame *frame = core->frame;
    DtsBits *bits = core->bits;
    short error = 0;
    unsigned i;

    fn_807d38a0(bits);
    bits->bytes_left = size;
    bits->next = input;
    if (dts_read_header(core, &error) == 1)
        return 1;
    for (i = 0; i < frame->subframes; i++) {
        fn_807cb840(core);
        if (dts_read_subframe(core, &error) == 1)
            return 1;
        if (dts_read_samples(core) == 1)
            return 1;
        dts_dequantize(core);
        dts_synthesis(core);
        fn_807cb8c0(core, frame->lfe);
        info->output_offset = i * core->frame->samples_per_subband * 32;
        dts_output(core, (short *)(output + info->output_offset * 12), unknown_a8, frame->output_bits);
    }
    info->output_offset = i * core->frame->samples_per_subband * 32;
    if (dts_read_trailer(core) == 1)
        return 1;
    info->frame_bytes = info->next_frame_bytes;
    info->output_mode = core->frame->output_mode;
    return 0;
}

int dts_clear_history(DtsDecoderCore *core)
{
    DtsFrame *frame = core->frame;
    DtsSubband (*samples)[DTS_SUBBANDS] = core->samples;
    int channel;
    int subband;
    int i;

    for (channel = 0; channel < frame->channels; channel++)
        for (subband = 0; subband < DTS_SUBBANDS; subband++)
            for (i = 0; i < DTS_HISTORY; i++)
                samples[channel][subband][i] = 0;
    return 0;
}
