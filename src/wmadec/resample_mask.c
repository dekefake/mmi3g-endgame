/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int prvPrepareResampledMaskV3_Channel(struct player *player, struct channel_info *info)
{
    if (info->resample_mask) {
        s16 band;
        int peak;

        auResampleMaskV3(player, info->band_mask, info->mask_size, info->mask_bands, info->resampled_mask,
                         info->subframe_count, player->band_count);
        peak = info->resampled_mask[0];
        for (band = 1; band < player->band_count; band++) {
            if (info->resampled_mask[band] > peak)
                peak = info->resampled_mask[band];
        }
        info->peak_mask = peak;
        *(u8 *)info->history->tail = 0;
    }
    return 0;
}
