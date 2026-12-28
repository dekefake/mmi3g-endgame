/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int prvUpdateSubFrameConfig(struct audio_decoder *decoder, int size)
{
    struct player *player = decoder->player;
    s16 i;

    if (size == 0) {
        decoder->reserved220 = 1;
    } else {
        for (i = 0; i < player->coded_channel_count; i++) {
            struct channel_info *info = &player->infos[player->coded_channels[i]];
            int index;

            if (*info->history->values + info->history->positions[index = info->subframe_index] >= player->subframe_size) {
                decoder->reserved220 = 1;
                info->history->positions[index + 1] = size;
            } else {
                info->history->positions[index + 1] = size;
                *info->history->values += info->history->positions[index];
                if (*info->history->values + info->history->positions[index + 1] > player->subframe_size)
                    return 0x80040002;
                info->history->count[0]++;
            }
        }
    }
    return 0;
}
