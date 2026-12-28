/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int auAdaptToSubFrameConfigDEC(struct player *player)
{
    int i;

    for (i = 0; i < player->coded_channel_count; i++) {
        int channel = player->coded_channels[i];
        struct channel_info *info = &player->infos[channel];

        if (!player->lossless) {
            int size = SCALE_SIZE(player, player->subframe_size);

            info->reconstruction = player->reconstruction + size * 3 / 2 * channel + (size >> 1) + info->subframe_end;
            info->reconstruction_origin = info->reconstruction;
            info->subframe_end += info->subframe_length;
        }
    }
    return 0;
}
