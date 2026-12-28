/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

void store_sample16(int value, u8 *data, struct player *player, int index) __asm__("FUN_0808dde0");

void store_sample16(int value, u8 *data, struct player *player, int index)
{
    ((s16 *)data)[index] = value;
}

void prvDeleteBarkResampleMatrix(struct player *player)
{
    int from;
    int to;

    if (player->bark_matrix) {
        for (from = 0; from < player->size_count; from++) {
            if (player->bark_matrix[from]) {
                for (to = 0; to < player->size_count; to++) {
                    FREE(player->bark_matrix[from][to]);
                }
                FREE(player->bark_matrix[from]);
            }
        }
        FREE(player->bark_matrix);
    }
}

int prvAllocateBarkResampleMatrix(struct player *player)
{
    int result = 0;
    int from;
    int to;

    if (player->version > 2) {
        player->bark_matrix = auMalloc(player->size_count * sizeof(*player->bark_matrix));
        if (!player->bark_matrix) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        memset(player->bark_matrix, 0, player->size_count * sizeof(*player->bark_matrix));
        for (from = 0; from < player->size_count; from++) {
            player->bark_matrix[from] = auMalloc(player->size_count * sizeof(**player->bark_matrix));
            if (!player->bark_matrix[from]) {
                result = E_OUTOFMEMORY;
                goto done;
            }
            memset(player->bark_matrix[from], 0, player->size_count * sizeof(**player->bark_matrix));
            for (to = 0; to < player->size_count; to++) {
                player->bark_matrix[from][to] = auMalloc(28);
                if (!player->bark_matrix[from][to]) {
                    result = E_OUTOFMEMORY;
                    goto done;
                }
                memset(player->bark_matrix[from][to], 0, 28);
            }
        }
    }
done:
    return result;
}

void prvSetSubWooferCutOffs(struct player *player)
{
    float period = 1.0f / (float)player->sampling_rate;
    int i;

    for (i = 0; i < player->size_count; i++) {
        int size = player->frame_size / (1 << i);
        int cutoff = (int)ceil(size * 220.0f * period + 0.5f);

        cutoff = cutoff > 4 ? cutoff : 4;
        player->subwoofer_cutoffs[i] = cutoff < size / 2 ? cutoff : size / 2;
    }
    player->subwoofer_cutoff = player->subwoofer_cutoffs[0];
}

float qstCalcQuantStepModifier(int step, int modifier)
{
    float scale;

    if ((u32)step < 192)
        scale = g_rgfltDBPower10V3[step];
    else
        scale = pow(10.0, step / 20.0f);
    return scale;
}

float prvWeightedModifiedQuantizationV3(struct player *player, struct channel_info *info, int band, u8 original)
{
    int reduction;

    if (original)
        reduction = (info->peak_mask - info->band_mask[band]) * info->mask_step;
    else
        reduction = (info->peak_mask - info->resampled_mask[band]) * info->mask_step;
    return qstCalcQuantStepModifier(info->channel_quant + player->quant_step - reduction, info->quant_modifier);
}

int auPreScaleCoeffsV3(struct player *player)
{
    return 0;
}

int auPreScaleQuantV3(struct player *player)
{
    int i;

    for (i = 0; i < player->coded_channel_count; i++) {
        s16 channel = player->coded_channels[i];
        struct channel_info *info = &player->infos[channel];

        info->channel_scale = 0;
    }
    return 0;
}

int auPostScaleCoeffsV3(struct player *player)
{
    return 0;
}

int auInvWeightSpectrumV3(struct player *player, struct channel_info *info, u8 original)
{
    int result = 0;
    float *coefficients = info->reconstruction;

    if (info->mask_size <= 0 || info->subframe_count <= 0)
        result = WMA_E_BROKEN_FRAME + 2;
    if (result >= 0) {
        int band;
        int bands;
        int *starts;
        int size;

        starts = player->band_starts;
        bands = player->band_count;
        size = info->subframe_count;

        for (band = 0; band < bands; band++) {
            int start = starts[band];
            int position;
            int end = starts[band + 1];
            float scale;

            if (end > size)
                end = size;
            scale = prvWeightedModifiedQuantizationV3(player, info, band, original);
            for (position = start; position < end; position++)
                coefficients[position] *= scale;
        }
    }
    return result;
}

int prvNextSeekPoint(struct player *player)
{
    int previous = 0;
    int next = 0;
    int channel;

    if (player->version <= 2 || player->lossless)
        return 0;
    for (channel = 0; channel < player->channels; channel++) {
        struct run_levels *history = player->infos[channel].history;
        int start = history->positions[history->count[0] - 1];
        int end = history->positions[history->count[0]];

        if (start > previous)
            previous = start;
        if (end > next)
            next = end;
    }
    return (previous + next) / 2;
}

int prvContinuousDecodeAdjustment(struct player *player)
{
    int next = 0;
    int previous = 0;
    int channel;

    if (player->version <= 2 || player->lossless)
        return 0;
    for (channel = 0; channel < player->channels; channel++) {
        struct run_levels *history = player->infos[channel].history;
        int start = history->positions[-1];
        int end = history->positions[0];

        if (player->double_transform) {
            end >>= player->transform_shift;
            start >>= player->transform_shift;
        } else if (player->half_transform) {
            end <<= player->transform_shift;
            start <<= player->transform_shift;
        }
        if (start > previous)
            previous = start;
        if (end > next)
            next = end;
    }
    return (next + previous) / 2;
}

int prvMultiXIDCTAllocate(struct player *player)
{
    int result;
    int channels;
    int size;
    int row;

    channels = player->channels;
    result = 0;
    if (player->version <= 2) {
        player->inverse_transforms = NULL;
        return 0;
    }
    player->inverse_transforms = auMalloc((channels + 1) * sizeof(*player->inverse_transforms));
    if (!player->inverse_transforms) {
        result = E_OUTOFMEMORY;
        goto done;
    }
    memset(player->inverse_transforms, 0, (channels + 1) * sizeof(*player->inverse_transforms));
    player->inverse_transforms[0] = NULL;
    for (size = 1; size <= channels; size++) {
        player->inverse_transforms[size] = auMalloc(size * sizeof(**player->inverse_transforms));
        if (!player->inverse_transforms[size]) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        memset(player->inverse_transforms[size], 0, size * sizeof(**player->inverse_transforms));
        if (size > 6) {
            for (row = 0; row < size; row++) {
                player->inverse_transforms[size][row] = auMalloc(size * sizeof(float));
                if (!player->inverse_transforms[size][row]) {
                    result = E_OUTOFMEMORY;
                    goto done;
                }
                memset(player->inverse_transforms[size][row], 0, size * sizeof(float));
            }
        }
    }
done:
    return result;
}
