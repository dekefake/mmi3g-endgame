/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

float prvWeightedQuantization(struct player *player, struct channel_info *info, int band);

static __inline__ int size_shift(u32 ratio)
{
    int shift = 0;

    while (ratio >> shift > 1)
        shift++;
    return shift;
}

int auReconCoefficentsHighRate_Dec(struct player *player, struct audio_decoder *decoder, struct channel_info *info,
                                   int *done)
{
    int result;
    float *coefficients = info->reconstruction;
    s16 *next = &player->coefficient;
    int ratio;
    int count;
    int *edges;
    s16 last;
    int shift;
    s16 end;
    int band;
    float scale;
    float value;

    if (player->coded_size <= 0 || info->subframe_count <= 0) {
        result = 0x80040002;
        goto out;
    }
    ratio = (player->coded_size << 12) / info->subframe_count;
    shift = size_shift(ratio);
    edges = player->edges[size_shift(player->subframe_size / player->coded_size)];
    count = player->band_counts[size_shift(player->subframe_size / player->coded_size)];
    last = info->band_count - 1;
    band = 0;
    end = -1;
    while (*next * ratio >> 12 >= edges[band + 1])
        band++;
    result = player->next_run(decoder, info, done);
    if (result < 0)
        goto out;
    *next += (s16)(player->run + 1);
    while (*next < last && band < count) {
        while (*next * ratio >> 12 >= edges[band + 1])
            band++;
        if (band >= count)
            break;
        if (*next == end) {
            value = player->level * scale;
            scale = prvWeightedQuantization(player, info, band);
        } else {
            scale = prvWeightedQuantization(player, info, band);
            value = player->level * scale;
        }
        if (shift > 12)
            end = (edges[band + 1] + (1 << (shift - 13))) >> (shift - 12);
        else
            end = edges[band + 1] << (12 - shift);
        end--;
        if (end > last)
            end = last;
        for (;;) {
            coefficients[*next] = player->negative ? -value : value;
            result = player->next_run(decoder, info, done);
            if (result < 0)
                goto out;
            *next += (s16)(player->run + 1);
            if (*next >= end)
                break;
            value = player->level * scale;
        }
        band++;
    }
    if (*next == last) {
        if (*next >= end) {
            while (band - 1 < count && *next * ratio >> 12 >= edges[band])
                band++;
            if (band - 1 <= count)
                scale = prvWeightedQuantization(player, info, band - 1);
        }
        value = player->level * scale;
        coefficients[*next] = player->negative ? -value : value;
    }
    if (*next > info->subframe_count)
        result = 0x80040002;
    if (result >= 0) {
        if (player->low_band > 0)
            memset(coefficients, 0, player->low_band * sizeof(float));
        memset(coefficients + player->cutoff, 0, (info->coefficient_count - player->cutoff) * sizeof(float));
    }
out:
    return result;
}
