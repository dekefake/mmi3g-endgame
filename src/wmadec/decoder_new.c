/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"
#include "downmix.h"

#define FREE(pointer) \
    if (pointer) { \
        auFree(pointer); \
        pointer = NULL; \
    }

void prvDeletePcInfoDEC(struct audio_decoder *decoder, struct channel_info *infos)
{
    struct player *player = decoder->player;
    s16 channel;

    FREE(decoder->subframe_configs);
    if (player && infos) {
        for (channel = 0; channel < player->channels; channel++) {
            struct channel_info *info = &infos[channel];

            if (info) {
                if (info->history && info->history->memory) {
                    auFree(info->history->memory);
                    info->history->memory = NULL;
                }
                FREE(info->history);
            }
        }
    }
}

int prvDecDelete(struct audio_decoder *decoder)
{
    struct player *player;
    int channel;

    if (!decoder)
        goto done;
    player = decoder->player;
    if (player)
        prvDeleteChannelGrpInfo(&decoder->groups, player->channels);
    if (decoder->downmix_matrix && player) {
        for (channel = 0; channel < player->channels; channel++) {
            FREE(decoder->downmix_matrix[channel]);
        }
    }
    FREE(decoder->downmix_matrix);
    FREE(decoder->channel_order);
    FREE(decoder->channel_samples);
    prvDeletePcInfoDEC(decoder, decoder->channel_infos);
    if (player && decoder) {
        auDeletePcInfoCommon(player, decoder->channel_infos);
        decoder->channel_infos = NULL;
    }
    if (decoder->ltrt_samples)
        auFree(decoder->ltrt_samples);
    if (decoder->ltrt_downmix) {
        ltrtDownmixFree(decoder->ltrt_downmix);
        auFree(decoder->ltrt_downmix);
    }
    if (decoder->next_samples)
        auFree(decoder->next_samples);
    if (decoder->previous_samples)
        auFree(decoder->previous_samples);
    FREE(decoder->rotation);
    FREE(decoder->transform);
    FREE(decoder->transform_work);
    FREE(decoder->channel_scales);
    if (player) {
        auDelete(decoder->player);
        decoder->player = NULL;
    }
done:
    return 0;
}

void audecDelete(struct audio_decoder *decoder)
{
    if (decoder) {
        auMallocSetState(2, 0, 0);
        prvDecDelete(decoder);
        auFree(decoder);
    }
}

int prvWipeCleanDecoder(struct audio_decoder *decoder)
{
    int result = prvDecDelete(decoder);

    if (result >= 0) {
        u8 variant = decoder->variant;

        memset(decoder, 0, sizeof(*decoder));
        decoder->variant = variant;
        decoder->lost = 1;
        decoder->reserved20 = 0;
        decoder->reserved32 = 0;
        decoder->reserved36 = 0;
        decoder->reserved40 = 0;
        decoder->reserved52 = 2;
        decoder->reserved56 = 0;
        decoder->reserved220 = 1;
        decoder->frame_state = 2;
        decoder->step = 0;
        decoder->first_input = 1;
    }
    return result;
}

struct audio_decoder *audecNew(int count, int limit)
{
    struct audio_decoder *decoder;

    if (count && limit < 0)
        goto failed;
    auMallocSetState(0, count, limit);
    decoder = auMalloc(sizeof(*decoder));
    if (!decoder)
        goto failed;
    memset(decoder, 0, sizeof(*decoder));
    if (prvWipeCleanDecoder(decoder) < 0) {
        auFree(decoder);
    failed:
        return NULL;
    }
    decoder->variant = 0;
    return decoder;
}

int prvAllocPcInfoDEC(struct audio_decoder *decoder, struct channel_info *infos)
{
    int result = 0;
    struct player *player = decoder->player;
    s16 channel;

    decoder->subframe_configs = auMalloc(player->channels * 8);
    if (!decoder->subframe_configs) {
        result = E_OUTOFMEMORY;
        goto done;
    }
    for (channel = 0; channel < player->channels; channel++) {
        struct channel_info *info = &infos[channel];

        info->history = auMalloc(sizeof(*info->history));
        if (!info->history) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        memset(info->history, 0, sizeof(*info->history));
        info->history->memory = auMalloc(player->samples_per_frame * 2 + 7);
        if (!info->history->memory) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        memset(info->history->memory, 0, player->samples_per_frame * 2 + 7);
        info->history->positions = (s16 *)info->history->memory + 1;
        info->history->values = info->history->positions + player->samples_per_frame + 1;
        info->history->tail = info->history->values + 1;
    }
done:
    return result;
}
