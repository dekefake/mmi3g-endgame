#include <string.h>
#include "dts.h"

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
    fn_807b98cc(core);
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
