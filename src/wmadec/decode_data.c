/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

void prvInitDecodeFrameHeader(struct audio_decoder *decoder);
int prvDecodeFrameHeader(struct audio_decoder *decoder, int *bits);
int prvDecodeSubFramePureLosslessMode(struct audio_decoder *decoder, int *bits);
int prvDecodeTrailerBit(struct audio_decoder *decoder, int *bits);
void prvInitDecodeTileHdr(struct audio_decoder *decoder, int reserved);
void prvCountAlignedPCM(struct player *player, u16 *samples, int reserved0, int reserved1, int gapless);
int auSubframeRecon(struct player *player);
void prvInitDiscardSilence(struct player *player, int restart);
void prvGetFramePCM(struct player *player, int *count);
void prvShiftPCMBuffer(struct player *player);

#define SCALE_COUNT(player, count) \
    ((player)->double_transform ? (count) >> (player)->transform_shift \
     : (player)->half_transform ? (count) << (player)->transform_shift \
                                : (count))

int prvDecodeData(struct audio_decoder *decoder, u16 *samples, s16 *discard)
{
    struct player *player = decoder->player;
    int result = 0;
    s16 local, start, end;
    u32 bit;
    int count;
    s16 i;
    struct channel_info *info;

    if (!decoder || !samples) {
        result = E_INVALIDARG;
        goto done;
    }
    if (!player) {
        result = E_INVALIDARG;
        goto done;
    }
    *samples = 0;
    if (discard)
        *discard = 0;
    while (1) {
        switch (decoder->reserved32) {
        case 4:
            if (!decoder->reserved220) {
                for (i = 0; i < player->coded_channel_count; i++) {
                    info = &player->infos[player->coded_channels[i]];
                    info->history_mark = 0x7fff;
                }
                decoder->reserved32 = 5;
                decoder->reserved36 = 0;
                decoder->reserved40 = 0;
                decoder->residue_channel = 0;
                decoder->reserved150 = 0;
            } else {
                decoder->reserved32 = 9;
            }
        case 5:
            if (decoder->player->lossless == 1) {
                result = prvDecodeSubFramePureLosslessMode(decoder, &decoder->frame_bits);
                if (result < 0)
                    goto done;
            } else {
                result = decoder->decode_subframe(decoder, &decoder->frame_bits);
                if (result == WMA_E_NO_MORE_DATA && decoder->no_more_input && decoder->gapless) {
                    result = 4;
                    decoder->reserved32 = 8;
                    decoder->reserved220 = 1;
                    decoder->frame_count = 0;
                    break;
                }
                if (result < 0)
                    goto done;
            }
            if (decoder->reserved36 == 8) {
                if (decoder->reserved220) {
                    if (decoder->player->lossless == 1) {
                        decoder->reserved32 = 7;
                        break;
                    }
                    if (decoder->variant) {
                        decoder->reserved32 = 8;
                        break;
                    }
                    decoder->reserved32 = 6;
                } else {
                    decoder->reserved32 = 8;
                    break;
                }
            }
        case 6:
            if (player->version > 2) {
                bit = 0;
                while (bit != 1) {
                    result = ibstrmGetBits(&decoder->stream, 1, &bit);
                    if (result < 0)
                        goto done;
                    decoder->frame_bits++;
                }
            }
            decoder->reserved32 = 7;
        case 7:
            if (player->version <= 2) {
                decoder->frame_count--;
            } else {
                result = prvDecodeTrailerBit(decoder, &decoder->frame_bits);
                if (result < 0)
                    goto done;
            }
            if (decoder->gapless)
                decoder->frame_count = 0;
            decoder->reserved32 = 8;
        case 8:
            if (!discard)
                discard = &local;
            if (decoder->player->lossless == 1) {
                prvCountAlignedPCM(player, samples, 0, 0, decoder->gapless);
                if (discard)
                    *discard = 0;
            } else {
                auSubframeRecon(player);
            }
            decoder->subframe_number++;
            for (i = 0; i < player->coded_channel_count; i++) {
                info = &player->infos[player->coded_channels[i]];
                if (info->subframe_index >= info->history->count[0]) {
                    result = 0x80040002;
                    goto done;
                }
                info->subframe_index++;
            }
        case 9:
            if (decoder->player->lossless == 0 && player->state == 3) {
                if (decoder->variant)
                    decoder->player->seeking = 1;
                prvInitDiscardSilence(player, decoder->gapless);
            }
            if (decoder->reserved220) {
                if (decoder->player->lossless == 0) {
                    if (player->reserved384 > player->reserved380) {
                        *samples = player->reserved384 - player->reserved380;
                        break;
                    }
                    if (player->reserved380 < 0 || player->reserved380 >= player->half_size / 2) {
                        result = 0x80004005;
                        goto done;
                    }
                    if (decoder->gapless)
                        count = player->half_size - player->reserved380;
                    else
                        prvGetFramePCM(player, &count);
                    player->reserved384 = count + player->reserved380;
                    if (player->skips[0] > 0 && !decoder->gapless) {
                        if (player->skips[0] >= count) {
                            player->skips[0] -= count;
                            player->reserved380 = player->reserved384;
                        } else {
                            player->reserved380 += player->skips[0];
                            player->skips[0] = 0;
                        }
                        prvShiftPCMBuffer(player);
                        if (player->version > 2 && player->reserved372) {
                            int skip = SCALE_COUNT(player, player->reserved372);

                            if (player->reserved384 - skip < player->reserved380) {
                                player->reserved380 = 0;
                                player->reserved384 = 0;
                                player->reserved372 = 0;
                            }
                        }
                    }
                    if (player->version > 2 && !decoder->gapless) {
                        int skip = SCALE_COUNT(player, player->reserved372);

                        player->reserved384 -= skip;
                    }
                    if (player->reserved384 < player->reserved380) {
                        result = 0x80040002;
                        goto done;
                    }
                    *samples = player->reserved384 - player->reserved380;
                    if (player->partial_start) {
                        if (!discard)
                            discard = &local;
                        *discard = 0;
                        if (player->version <= 2) {
                            s16 previous = player->infos->history->positions[-1];
                            s16 current = player->infos->history->positions[0];

                            if (player->double_transform) {
                                current >>= player->transform_shift;
                                previous >>= player->transform_shift;
                            } else if (player->half_transform) {
                                current <<= player->transform_shift;
                                previous <<= player->transform_shift;
                            }
                            prvCalcQ1Q2(player, 1, previous, current, &start, &end);
                            *discard += end - start;
                        }
                        player->partial_start = 0;
                        if (discard)
                            decoder->sample_position += *discard;
                    }
                }
                if (player->bit_reservoir) {
                    for (i = 0; i < player->channels; i++) {
                        struct run_levels *history = player->infos[i].history;
                        s16 last = history->count[0];

                        if (player->version <= 2) {
                            history->positions[-1] = history->positions[last - 1];
                            history->positions[0] = history->positions[last];
                            history->values[0] = 0;
                            history->count[0] = 1;
                        } else {
                            history->positions[-1] = history->positions[last - 1];
                        }
                    }
                }
                decoder->reserved32 = 2;
                decoder->reserved52 = 1;
                if (player->version > 2)
                    prvInitDecodeTileHdr(decoder, 0);
                if (decoder->frame_count <= 0)
                    result = 4;
            } else {
                decoder->reserved32 = 4;
            }
            goto done;
        case 0:
            decoder->reserved32 = 2;
            decoder->reserved52 = 2;
            if (decoder->frame_state > 0)
                decoder->frame_state--;
            prvInitDecodeFrameHeader(decoder);
            break;
        case 2:
            decoder->player->transform_class++;
            decoder->reserved220 = 0;
            decoder->subframe_number = 0;
            player->reserved372 = 0;
            decoder->frame_bits = 0;
            if (decoder->player->lossless == 1) {
                player->reserved202 = 0;
            } else {
                if (player->reserved384 > player->reserved380) {
                    *samples = player->reserved384 - player->reserved380;
                    break;
                }
                if (player->reserved380 >= player->half_size / 2) {
                    player->reserved384 = 0;
                    player->reserved380 = 0;
                }
            }
            for (i = 0; i < player->channels; i++) {
                info = &player->infos[i];
                info->subframe_index = 0;
                if (player->lossless == 1)
                    player->channel_flags[i] = 0;
            }
            decoder->reserved32 = 3;
            break;
        case 3:
            if (decoder->frame_count == 0) {
                result = 4;
                goto done;
            }
            result = prvDecodeFrameHeader(decoder, &decoder->frame_bits);
            if (result < 0)
                goto done;
            for (i = 0; i < player->channels; i++) {
                info = &player->infos[i];
                info->subframe_end = 0;
            }
            decoder->reserved32 = 4;
            break;
        }
    }
done:
    if (samples && *samples) {
        decoder->step = 3;
        decoder->pending_samples = *samples;
    } else {
        decoder->step = 2;
    }
    return result;
}
