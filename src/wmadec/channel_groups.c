/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

void prvMultiXIDCTDelete(struct player *player)
{
    int channels = player->channels;
    int size;
    int row;

    if (player->inverse_transforms) {
        for (size = 1; size <= channels; size++) {
            if (size > 6) {
                for (row = 0; row < size; row++) {
                    FREE(player->inverse_transforms[size][row]);
                }
            }
            FREE(player->inverse_transforms[size]);
        }
        FREE(player->inverse_transforms);
    }
}

void prvGetChannelNumAtSpeakerPosition(u32 mask, u32 position, s16 *channel)
{
    int i;
    u32 bit;

    *channel = -1;
    if (mask & position) {
        for (bit = 1, i = 0; i < 32; bit <<= 1, i++) {
            if (bit & mask)
                (*channel)++;
            if (bit & position)
                break;
        }
    }
}

void auInitBarkResampleMatrix(struct player *player)
{
    int from;
    int *edges;
    int to;
    int band;

    if (!player->bark_matrix)
        return;
    for (from = 0; from < player->size_count; from++) {
        for (to = 0; to < player->size_count; to++)
            memset(player->bark_matrix[from][to], 0, 28);
    }
    for (from = 0; from < player->size_count; from++) {
        edges = player->edges[from];

        for (band = 0; band < player->band_counts[from]; band++) {
            int middle = ((edges[band] + edges[band + 1] - 1) << from) / 2;

            for (to = 0; to < player->size_count; to++) {
                int *target = player->edges[to];
                int match = 0;

                while (target[match + 1] << to < middle)
                    match++;
                player->bark_matrix[from][to][band] = match;
            }
        }
    }
}

static __inline__ int size_shift(u32 ratio)
{
    int shift = 0;

    while (ratio >> shift > 1)
        shift++;
    return shift;
}

int auResampleMaskV3(struct player *player, int *mask, int mask_size, int mask_bands, int *resampled, int size,
                     int count)
{
    int from = size_shift(player->subframe_size / mask_size);
    int to = size_shift(player->subframe_size / size);
    int band;

    for (band = 0; band < count; band++)
        resampled[band] = mask[player->bark_matrix[to][from][band]];
    return 0;
}

int prvAllocChannelGrpInfo(struct channel_group **groups, int channels)
{
    int result = 0;
    int i;

    *groups = NULL;
    *groups = auMalloc(channels * sizeof(**groups));
    if (!*groups) {
        result = E_OUTOFMEMORY;
        goto done;
    }
    memset(*groups, 0, channels * sizeof(**groups));
    for (i = 0; i < channels; i++) {
        struct channel_group *group = &(*groups)[i];

        group->channels = auMalloc(channels * sizeof(*group->channels));
        if (!group->channels) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        if (channels > 1) {
            group->angles = auMalloc(channels * (channels - 1) / 2);
            if (!group->angles) {
                result = E_OUTOFMEMORY;
                goto done;
            }
        }
        group->signs = auMalloc(channels);
        if (!group->signs) {
            result = E_OUTOFMEMORY;
            goto done;
        }
    }
done:
    return result;
}

void prvDeleteChannelGrpInfo(struct channel_group **groups, int channels)
{
    int i;

    if (groups && *groups) {
        for (i = 0; i < channels; i++) {
            struct channel_group *group = &(*groups)[i];

            FREE(group->channels);
            FREE(group->angles);
            FREE(group->signs);
            FREE(group->transform);
            FREE(group->matrix);
        }
        FREE(*groups);
    }
}

int prvGivensMultiplyFactors(s8 *angles, int *matrix, int count, int channels, int *work0, int *work1)
{
    int i;
    int j;

    if (count < 2)
        return 0;
    for (i = 0; i < count - 1; i++) {
        int cosine = g_fltRotationCos[angles[i] + 32];
        int sine = g_fltRotationSin[angles[i] + 32];

        memcpy(work0, &matrix[channels * i], count * sizeof(int));
        memcpy(work1, &matrix[channels * (count - 1)], count * sizeof(int));
        for (j = 0; j < count; j++) {
            matrix[channels * i + j] = MULT30(cosine, work0[j]) + MULT30(sine, work1[j]);
            matrix[channels * (count - 1) + j] = MULT30(-sine, work0[j]) + MULT30(cosine, work1[j]);
        }
    }
    return 0;
}

int auGetTransformFromGivensFactors(s8 *angles, u8 *signs, int channel_count, int channels, float *transform,
                                    float *work0, float *work1)
{
    int result = 0;
    int *matrix = (int *)transform;
    int offset;
    int i;
    int j;
    int *value;

    if (!angles || !signs || !transform || channel_count <= 0 || channel_count > channels) {
        result = E_INVALIDARG;
        goto done;
    }
    memset(matrix, 0, sizeof(*matrix) * channel_count * channel_count);
    for (j = 0; j < channel_count; j++)
        matrix[channel_count * j + j] = signs[j] == 0 ? 0xc0000000 : 0x40000000;
    offset = 0;
    for (i = 0; i < channel_count; i++) {
        result = prvGivensMultiplyFactors(angles + offset, matrix, i + 1, channel_count, (int *)work0, (int *)work1);
        if (result < 0)
            goto done;
        offset += i;
    }
    value = matrix;
    for (j = 0; j < channel_count * channel_count; j++) {
        *value = ((*value >= 0 ? 0x200000 : 0x1fffff) + *value) & 0xffc00000;
        value++;
    }
    for (j = 0; j < channel_count * channel_count; j++)
        transform[j] = matrix[j] * (1.0f / 0x40000000);
done:
    return result;
}

int prvMatrixMultiply(float *left, float *right, float *product, int rows, int inner, int columns)
{
    int row;
    int column;
    int i;

    for (row = 0; row < rows; row++) {
        for (column = 0; column < columns; column++) {
            product[row * columns + column] = 0;
            for (i = 0; i < inner; i++)
                product[row * columns + column] += left[row * inner + i] * right[i * columns + column];
        }
    }
    return 0;
}

int prvLLMVerBResetAllCom_MLLM(struct player *player, struct channel_info *infos)
{
    s16 i;
    s16 j;
    int update = 1;

    player->seekable = 0;
    player->lms_update = update;
    for (i = 0; i < player->coded_channel_count; i++) {
        struct channel_info *info = &infos[player->coded_channels[i]];

        memset(info->lms_history, 0, sizeof(info->lms_history));
        memset(info->lms_sums, 0, sizeof(info->lms_sums));
        for (j = 0; j < info->lms_count; j++)
            prvResetLMSPredictor(player, &info->lms[j]);
        info->lms_shift = 0;
    }
    return 0;
}

float prvWeightedQuantization(float *step, struct channel_info *info, int band)
{
    int difference = info->peak_mask - info->band_mask[band];

    if (difference > 71)
        difference = 71;
    return rgiMaskMinusPower10[difference] / (float)(1 << (difference >> 2)) * *step;
}
