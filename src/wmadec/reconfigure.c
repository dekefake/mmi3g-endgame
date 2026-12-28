/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int prvReConfig(struct audio_decoder *decoder)
{
    struct player *player = decoder->player;
    s16 channel;

    prvResetNonStopFnPtrs(decoder);
    if (!player->in_place || player->discard_mode)
        decoder->decode_subframe = prvDecodeSubFrame;
    else
        decoder->decode_subframe = prvDecodeSubFrameHighRate;
    for (channel = 0; channel < player->channels; channel++) {
        struct channel_info *info = &player->infos[channel];

        if (!player->in_place) {
            info->coefficients = player->coefficients + SCALE_SIZE(player, player->subframe_size) * channel;
            info->coefficients_origin = player->coefficients + SCALE_SIZE(player, player->subframe_size) * channel;
        } else {
            info->coefficients = player->infos[channel].band_mask;
            info->coefficients_origin = player->infos[channel].band_mask;
        }
    }
    return 0;
}
