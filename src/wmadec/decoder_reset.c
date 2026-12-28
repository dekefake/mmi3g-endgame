/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

#define SCALE_SIZE(player, size) \
    ((player)->half_transform ? (size) << (player)->transform_shift : (size))

static const union media_time NO_TIME = {0x8000000000000000ULL};

void auInitPcInfoDEC(struct audio_decoder *decoder)
{
    struct player *player = decoder->player;
    s16 size = player->half_size;
    s16 channel;

    memset(decoder->subframe_configs, 0, player->channels * 8);
    for (channel = 0; channel < player->channels; channel++) {
        struct channel_info *info = &player->infos[channel];
        int *samples;

        info->position = 0;
        info->starts = (s16 *)(player->starts + channel * 112);
        info->sizes = (s16 *)(player->sizes + channel * 112);
        info->huffman = NULL;
        info->runs = NULL;
        info->levels = NULL;
        info->band_count = player->high_band - player->low_band;
        info->reserved40 = 0;
        info->reserved52 = 0;
        samples = player->reconstruction + SCALE_SIZE(player, size * 3 / 2) * channel;
        info->reconstruction = samples + SCALE_SIZE(player, (s16)(size / 2));
        info->reconstruction_origin = info->reconstruction;
        info->subframe_start = 0;
        info->history_mark = 0x7fff;
        info->scales[0] = 0;
        info->scales[1] = 0;
        info->scales[2] = 0;
        info->scales[3] = 0;
        info->scales[4] = 0;
        info->scales[5] = 0;
        info->scales[6] = 0;
        info->scales[7] = 0;
        info->scales[8] = 0;
        info->scales[9] = 0;
        info->current_size = 0;
        info->previous_size = 0;
        info->next_size = 0;
        info->reserved134 = 0;
        info->reserved136 = 0;
        info->reserved138 = 0;
        info->reserved140 = 0;
        info->subframe_index = 0;
        info->subframe_count = 0;
        info->max_escape = 0;
        if (!player->in_place) {
            info->coefficients = player->coefficients + SCALE_SIZE(player, size) * channel;
            info->coefficients_origin = player->coefficients + SCALE_SIZE(player, size) * channel;
        } else {
            info->coefficients = (int *)player->infos[channel].starts;
            info->coefficients_origin = (int *)player->infos[channel].starts;
        }
        info->masks = NULL;
        info->mask_values = NULL;
        info->mask_history = NULL;
        info->masks = player->masks + player->mask_stride * channel;
        info->mask_values = player->mask_values + player->mask_stride * channel;
        info->mask_history = player->mask_history + player->mask_stride * channel;
        info->history->count[0] = 1;
        info->history->positions[0] = player->subframe_size;
        info->history->positions[-1] = player->subframe_size;
        info->history->values[0] = 0;
        player->infos[channel].reserved176 = 0;
    }
}

int audecReset(struct audio_decoder *decoder)
{
    struct player *player;
    struct bitstream *stream;
    int channel;

    if (decoder && (player = decoder->player) != NULL) {
        stream = &decoder->stream;
        ibstrmReset(stream);
        stream->packet_number = 0;
        stream->packet_header = 0;
        stream->first = 1;
        memset(player->channel_flags, 0, player->channels * sizeof(int));
        player->state = 3;
        player->decode_state = -2;
        player->reserved380 = 0;
        player->reserved384 = 0;
        for (channel = 0; channel < player->channels; channel++) {
            player->infos[channel].current_size = player->subframe_size / 2;
            player->infos[channel].previous_size = player->infos[channel].current_size;
            player->infos[channel].history->positions[-1] = player->subframe_size;
            player->infos[channel].subframe_end = 0;
        }
        player->reserved724 = 0;
        player->reserved728 = 0;
        player->reserved736 = 0;
        player->reserved732 = 0;
        player->reserved740 = 0;
        player->reserved744 = 0;
        decoder->lost = 1;
        decoder->reserved20 = 0;
        decoder->stream.sequence = -2;
        decoder->sample_position = 0;
        decoder->reserved184 = 0;
        decoder->frame_state = 2;
        decoder->reserved60 = 0;
        decoder->step = 1;
        decoder->first_input = 1;
        decoder->no_more_input = 0;
        decoder->have_time = 0;
        decoder->time = NO_TIME;
        decoder->next_time = NO_TIME;
        decoder->time_count = 0;
        decoder->reserved32 = 0;
        prvResetNonStopFnPtrs(decoder);
    }
    return 0;
}
