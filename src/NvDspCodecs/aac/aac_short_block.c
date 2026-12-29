#include "aac_channel.h"

int aac_read_short_sections(AacBitBuffer *buffer, AacChannel *channel)
{
    int group;
    int end;
    int codebook;
    int band;
    int length;
    char *codebooks;
    int section;
    int max_sfb;
    int groups;
    int sfb_count;
    int increment;

    codebooks = channel->codebooks;
    max_sfb = channel->ics.max_sfb;
    sfb_count = channel->ics.sfb_count;
    groups = channel->ics.window_groups;
    for (group = 0; group < groups; group++) {
        band = 0;
        while (band < max_sfb) {
            section = aac_get_bits(buffer, 7);
            codebook = (section >> 3) & 15;
            increment = section & 7;
            length = 0;
            while (increment == 7) {
                length += 7;
                increment = aac_get_bits(buffer, 3);
            }
            length += increment;
            end = band + length;
            if (end > max_sfb) {
                return AAC_ERROR_MAX_SFB;
            }
            if (codebook == AAC_RESERVED_CODEBOOK) {
                return AAC_ERROR_CODEBOOK;
            }
            for (; band < end; band++) {
                codebooks[group * AAC_SHORT_BANDS + band] = codebook;
            }
        }
        for (; band < sfb_count; band++) {
            codebooks[group * AAC_SHORT_BANDS + band] = 0;
        }
    }
    return 0;
}

void aac_read_short_scale_factors(AacBitBuffer *buffer, AacChannel *channel, short global_gain, const AacTables *tables)
{
    int gain;
    int group;
    short *out;
    int groups;
    int bands;
    const AacCodebookInfo *codebook;
    int position;
    char *next;
    char *codebooks;
    int band;
    short *scale_factors;
    int delta;

    position = 0;
    groups = channel->ics.window_groups;
    codebook = &tables->section->codebooks[12];
    codebooks = channel->codebooks;
    scale_factors = channel->scale_factors;
    gain = global_gain;
    bands = channel->ics.max_sfb;
    for (group = 0; group < groups; group++) {
        next = codebooks;
        out = scale_factors;
        for (band = 0; band < bands; band++) {
            switch (*next++) {
            case AAC_ZERO_CODEBOOK:
                *out++ = 0;
                break;
            default:
                *out++ = gain += aac_read_scale_factor(buffer, codebook, tables);
                break;
            case AAC_INTENSITY_OUT:
            case AAC_INTENSITY_IN:
                delta = aac_read_scale_factor(buffer, codebook, tables);
                position = delta + position;
                *out++ = -position;
                break;
            case AAC_NOISE_CODEBOOK:
                aac_noise_read(channel, buffer, codebook, global_gain, band, group, tables);
                out++;
                break;
            }
        }
        codebooks += AAC_SHORT_BANDS;
        scale_factors += AAC_SHORT_BANDS;
    }
}

void aac_clear_side_info(AacChannel *channel)
{
    char *codebooks = channel->codebooks;
    short *scale_factors = channel->scale_factors;
    int group, band;

    for (group = 0; group < AAC_WINDOWS; group++) {
        for (band = 0; band < AAC_SHORT_BANDS; band++) {
            *codebooks++ = 0;
            *scale_factors++ = 0;
        }
    }
}
