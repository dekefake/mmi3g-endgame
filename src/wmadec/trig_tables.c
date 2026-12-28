/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int prvAdaptTrigToSubframeConfig(struct player *player)
{
    s16 i;

    for (i = 0; i < player->coded_channel_count; i++) {
        s16 channel = player->coded_channels[i];
        struct channel_info *info = &player->infos[player->coded_channels[i]];
        s16 size;

        info = &player->infos[channel];
        if (info->current_size >= info->previous_size)
            size = info->previous_size;
        else
            size = info->current_size;

        if (size >= 64 && size <= 2048) {
            const float *table = rgSinCosTables[size >> 7];

            info->scales[0] = table[0];
            info->scales[1] = table[1];
            info->scales[2] = -table[0];
            info->scales[3] = table[1];
            info->scales[4] = 2 * table[8];
        } else {
            double angle = 1.5707963267948966 / size;

            info->scales[0] = sin(0.5 * angle);
            info->scales[1] = cos(0.5 * angle);
            info->scales[2] = -sin(0.5 * angle);
            info->scales[3] = cos(0.5 * angle);
            info->scales[4] = 2 * sin(angle);
        }
    }
    return 0;
}
