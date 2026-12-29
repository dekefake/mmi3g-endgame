#include "aac_basic_ops.h"
#include "aac_channel.h"

void aac_read_stereo_mask(AacBitBuffer *buffer, AacStereo *stereo, int groups, int bands)
{
    short group;
    short bit;
    int band;

    stereo->mask_present = aac_get_bits(buffer, 2);
    for (band = 0; band < bands; band++) {
        stereo->used[band] = 0;
    }
    if (sub16(stereo->mask_present, 1) == 0) {
        for (group = 0; group < groups; group++) {
            for (band = 0; band < bands; band++) {
                bit = aac_get_bits(buffer, 1);
                stereo->used[band] |= shl16(bit, group);
            }
        }
    } else if (sub16(stereo->mask_present, 1) > 0) {
        for (band = 0; band < bands; band++) {
            stereo->used[band] = 255;
        }
    }
}

void aac_apply_mid_side(AacChannel **channels, const short *offsets, const short *lengths, int groups, short bands)
{
    short mask;
    int count;
    short group;
    short window;
    short start;
    int *right_spectrum;
    int *r;
    int *l;
    short band;
    AacStereo *stereo;
    int right;
    int i;
    short width;
    int left;
    int *left_spectrum;

    stereo = channels[0]->stereo;
    window = 0;
    for (group = 0; group < groups; group++) {
        mask = 1 << group;
        for (count = 0; count < lengths[group]; count++) {
            left_spectrum = channels[0]->spectrum + window * 128;
            right_spectrum = channels[1]->spectrum + window * 128;
            for (band = 0; band < bands; band++) {
                if (stereo->used[band] & mask) {
                    start = offsets[band];
                    width = offsets[band + 1] - start;
                    l = left_spectrum + start;
                    r = right_spectrum + start;
                    for (i = 0; i < width; i++) {
                        left = *l;
                        right = *r;
                        *l++ = _sadd(left, right);
                        *r++ = _ssub(left, right);
                    }
                }
            }
            window++;
        }
    }
}

void aac_scale_intensity(const int *in, int *out, int count, int shift, short scale)
{
    int bits;
    int value;
    int i;

    for (i = 0; i < count; i++) {
        value = in[i];
        bits = _norm(value);
        value = _mpylir(scale, value << bits);
        value -= value == (int)0x80000000;
        bits += shift;
        if (bits < 0) {
            value = _sshl(value, -bits);
        } else {
            value = value >> bits;
        }
        out[i] = value;
    }
}

void aac_apply_intensity(AacChannel **channels, const short *offsets, const short *lengths, int groups, short bands,
                         short common_window, const AacTables *tables)
{
    short inverted;
    const short *scale_factors;
    short scale_factor;
    short group;
    int *left;
    short exponent;
    short window;
    const int *used;
    short count;
    short mask;
    short scale;
    const char *codebooks;
    short band;
    int *right;

    used = channels[0]->stereo->used;
    codebooks = channels[1]->codebooks;
    scale_factors = channels[1]->scale_factors;
    window = 0;
    for (group = 0; group < groups; group++) {
        mask = 1 << group;
        for (count = 0; count < lengths[group]; count++) {
            left = channels[0]->spectrum + window * AAC_SHORT_LINES;
            right = channels[1]->spectrum + window * AAC_SHORT_LINES;
            for (band = 0; band < bands; band++) {
                if (codebooks[band] == AAC_INTENSITY_IN || codebooks[band] == AAC_INTENSITY_OUT) {
                    scale_factor = scale_factors[band];
                    exponent = scale_factor >> 2;
                    scale = tables->decode->pow2_quarter_q14[scale_factor & 3];
                    inverted = common_window ? used[band] & mask : 0;
                    if (inverted) {
                        if (codebooks[band] != AAC_INTENSITY_OUT) {
                            scale = -scale;
                        }
                    } else {
                        if (codebooks[band] == AAC_INTENSITY_OUT) {
                            scale = -scale;
                        }
                    }
                    aac_scale_intensity(left + offsets[band], right + offsets[band], offsets[band + 1] - offsets[band],
                                        ~exponent, scale);
                }
            }
            window++;
        }
        scale_factors += AAC_SHORT_BANDS;
        codebooks += AAC_SHORT_BANDS;
    }
}
