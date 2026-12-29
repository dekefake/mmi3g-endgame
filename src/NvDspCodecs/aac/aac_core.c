#include <string.h>

#include "aac_core.h"

extern const AacDecodeTables aac_decode_tables;
extern const AacSectionTables aac_section_tables;
extern const AacFilterbankTables aac_filterbank_tables;

void aac_core_set_tables(AacCore *core, const AacTables *tables, int option)
{
    core->decoder.tables = tables;
    core->decoder.unknown_52 = option;
}

void aac_core_open(AacCore *core, int *offset, int channels, int clear)
{
    AacChannelMemory **memory = &core->decoder.channel_memory;

    if (clear) {
        memset(core, 0, sizeof(AacCore));
    }
    ((AacOverlap **)memory)[-37] = (AacOverlap *)((char *)core + *offset);
    if (clear) {
        memset((char *)core + *offset, 0, channels * sizeof(AacOverlap));
    }
    *offset += channels * sizeof(AacOverlap);
    *memory = (AacChannelMemory *)((char *)core + *offset);
    if (clear) {
        memset((char *)core + *offset, 0, channels * sizeof(AacChannelMemory));
    }
    *offset += channels * sizeof(AacChannelMemory);
}

int aac_core_size(void)
{
    return sizeof(AacCore);
}

AacOverlap *aac_core_overlap(const AacCore *core)
{
    return core->overlap;
}

const AacSectionTables *aac_core_section_tables(const AacCore *core)
{
    return core->decoder.tables->section;
}

int aac_core_option(const AacCore *core)
{
    return core->decoder.unknown_52;
}

const AacTables *aac_core_tables(const AacCore *core)
{
    return core->decoder.tables;
}

void aac_tables_init_offsets(AacTables *tables)
{
    tables->codebooks[0] = 0;
    tables->codebooks[1] = tables->section->codebook_1;
    tables->codebooks[2] = tables->section->codebook_2;
    tables->codebooks[3] = tables->section->codebook_3;
    tables->codebooks[4] = tables->section->codebook_4;
    tables->codebooks[5] = tables->section->codebook_5;
    tables->codebooks[6] = tables->section->codebook_6;
    tables->codebooks[7] = tables->section->codebook_7;
    tables->codebooks[8] = tables->section->codebook_8;
    tables->codebooks[9] = tables->section->codebook_9;
    tables->codebooks[10] = tables->section->codebook_10;
    tables->codebooks[11] = tables->section->codebook_10;
    tables->codebooks[12] = tables->section->codebook_10;
    tables->short_offsets[0] = tables->section->short_offsets_96;
    tables->short_offsets[1] = tables->section->short_offsets_96;
    tables->short_offsets[2] = tables->section->short_offsets_64;
    tables->short_offsets[3] = tables->section->short_offsets_48;
    tables->short_offsets[4] = tables->section->short_offsets_48;
    tables->short_offsets[5] = tables->section->short_offsets_48;
    tables->short_offsets[6] = tables->section->short_offsets_24;
    tables->short_offsets[7] = tables->section->short_offsets_24;
    tables->short_offsets[8] = tables->section->short_offsets_16;
    tables->short_offsets[9] = tables->section->short_offsets_16;
    tables->short_offsets[10] = tables->section->short_offsets_16;
    tables->short_offsets[11] = tables->section->short_offsets_8;
    tables->short_offsets[12] = 0;
    tables->short_offsets[13] = 0;
    tables->short_offsets[14] = 0;
    tables->short_offsets[15] = 0;
    tables->long_offsets[0] = tables->section->long_offsets_96;
    tables->long_offsets[1] = tables->section->long_offsets_96;
    tables->long_offsets[2] = tables->section->long_offsets_64;
    tables->long_offsets[3] = tables->section->long_offsets_48;
    tables->long_offsets[4] = tables->section->long_offsets_48;
    tables->long_offsets[5] = tables->section->long_offsets_32;
    tables->long_offsets[6] = tables->section->long_offsets_24;
    tables->long_offsets[7] = tables->section->long_offsets_24;
    tables->long_offsets[8] = tables->section->long_offsets_16;
    tables->long_offsets[9] = tables->section->long_offsets_16;
    tables->long_offsets[10] = tables->section->long_offsets_16;
    tables->long_offsets[11] = tables->section->long_offsets_8;
    tables->long_offsets[12] = 0;
    tables->long_offsets[13] = 0;
    tables->long_offsets[14] = 0;
    tables->long_offsets[15] = 0;
}

void aac_tables_init(AacTables *tables)
{
    tables->section = &aac_section_tables;
    tables->decode = &aac_decode_tables;
    tables->filterbank = &aac_filterbank_tables;
    aac_tables_init_offsets(tables);
}

void aac_core_init_tables(AacCore *core)
{
    aac_tables_init((AacTables *)core->decoder.tables);
}

AacDecoder *aac_core_start(void *memory, AacFrameState *frame, int sampling_rate, AacCore *core, int channels, int clear)
{
    const AacRateInfo *rate;
    int i, k;

    if (clear) {
        core->decoder.frame = frame;
        core->decoder.stream = &core->stream;
        aac_stream_info_init(core->decoder.stream);
    }
    for (i = 0; i < channels; i++) {
        core->decoder.history[i] = &core->history[i];
        core->decoder.unknown_36 = &core->unknown_88;
        if (clear) {
            core->decoder.history[i]->last.window_shape = 0;
            core->decoder.history[i]->last.window_sequence = 0;
        }
        if (clear) {
            core->decoder.history[i]->overlap = core->overlap[i].samples;
            for (k = 0; k < AAC_FRAME_LENGTH / 2; k++) {
                core->decoder.history[i]->overlap[k] = 0;
            }
        }
    }
    if (clear) {
        core->decoder.frame->element = 0;
    }
    if (clear) {
        core->decoder.frame->channel_memory = core->decoder.channel_memory;
        core->decoder.frame->unknown_4 = 0;
        core->decoder.frame->unknown_8 = 0;
        rate = core->decoder.tables->section->rates;
        for (i = 0; i < AAC_SAMPLING_RATES; i++) {
            if (rate[i].sampling_rate == sampling_rate) {
                break;
            }
        }
        if (i == AAC_SAMPLING_RATES) {
            return 0;
        }
        core->decoder.stream->sampling_rate_known = 1;
        core->decoder.stream->sampling_rate_index = i;
        core->decoder.stream->sampling_rate = sampling_rate;
        core->decoder.frames = 0;
    }
    return &core->decoder;
}
