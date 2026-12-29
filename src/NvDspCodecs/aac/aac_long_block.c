#include "aac_channel.h"

int aac_read_long_sections(AacBitBuffer *buffer, AacChannel *channel)
{
    int length;
    int end;
    int sfb_count;
    char *codebooks;
    int codebook;
    int band;
    int increment;
    int max_sfb;

    codebooks = channel->codebooks;
    max_sfb = channel->ics.max_sfb;
    sfb_count = channel->ics.sfb_count;
    band = 0;
    while (band < max_sfb) {
        codebook = aac_get_bits(buffer, 4);
        length = 0;
        increment = aac_get_bits(buffer, 5);
        while (increment == 31) {
            length += 31;
            increment = aac_get_bits(buffer, 5);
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
            *codebooks++ = codebook;
        }
    }
    for (; band < sfb_count; band++) {
        *codebooks++ = 0;
    }
    return 0;
}

void aac_read_long_scale_factors(AacBitBuffer *buffer, AacChannel *channel, short global_gain, const AacTables *tables)
{
    const AacCodebookInfo *codebook;
    char *codebooks;
    short *scale_factors;
    short gain;
    short position;
    int bands;
    int band;
    int delta;

    codebook = &tables->section->codebooks[12];
    codebooks = channel->codebooks;
    scale_factors = channel->scale_factors;
    bands = channel->ics.max_sfb;
    gain = global_gain;
    position = 0;
    for (band = 0; band < bands; band++) {
        switch (*codebooks++) {
        case AAC_ZERO_CODEBOOK:
            *scale_factors++ = 0;
            break;
        default:
            *scale_factors++ = gain += aac_read_scale_factor(buffer, codebook, tables);
            break;
        case AAC_INTENSITY_OUT:
        case AAC_INTENSITY_IN:
            delta = aac_read_scale_factor(buffer, codebook, tables);
            position = delta + position;
            *scale_factors++ = -position;
            break;
        case AAC_NOISE_CODEBOOK:
            aac_noise_read(channel, buffer, codebook, global_gain, band, 0, tables);
            scale_factors++;
            break;
        }
    }
}
