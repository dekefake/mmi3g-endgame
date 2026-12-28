/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include <string.h>
#include "decoder.h"

int prvDecodeSubFrameHeader(struct audio_decoder *decoder, int *done);
int prvDecodeSubFrameChannelResidueMono_Unified_MLLM_Or_PLLM(struct player *player, struct audio_decoder *decoder,
                                                             struct channel_info *info, int *done);
int prvDecodeSubFrameReconWindowedFrameMono_Unified_MLLM_Or_PLLM(struct player *player, struct audio_decoder *decoder,
                                                                 struct channel_info *info);
void SetActualPower(int position, int band_count, struct channel_info *info, int state);
void SetActualPowerHighRate(float *reconstruction, int size, struct channel_info *info, int state);
void prvResetRunLevelState(struct audio_decoder *decoder);
int prvDecodeChannelXform(struct audio_decoder *decoder);
void auInvChannelXForm(struct player *player, int high_band);
int auInvWeightSpectrumV3(struct player *player, struct channel_info *info, u8 original);
void auLowPass2(struct audio_decoder *decoder, float *coefficients, int count);

int prvDecodeSubFrame(struct audio_decoder *decoder, int *done)
{
    int result = 0;
    struct player *player = decoder->player;
    struct channel_info *info;
    int silent;
    float scale;
    s16 i, channel;

    while (decoder->reserved36 != 8) {
        switch (decoder->reserved36) {
        case 0:
            result = prvDecodeSubFrameHeader(decoder, done);
            if (result < 0)
                goto done;
            if (!player->unified_lossless) {
                decoder->reserved36 = 1;
                decoder->player->coefficient = 0;
                decoder->residue_channel = 0;
                prvResetRunLevelState(decoder);
            } else {
                decoder->reserved36 = 2;
                decoder->residue_channel = 0;
                reset_residue_state(decoder);
            }
            break;
        case 1:
            result = decoder->decode_coefficients(decoder, player->infos, done);
            if (result < 0)
                goto done;
            decoder->reserved36 = 5;
            break;
        case 2:
            for (; decoder->residue_channel < player->coded_channel_count; decoder->residue_channel++) {
                info = &player->infos[player->coded_channels[decoder->residue_channel]];
                if (info->reserved40) {
                    result = prvDecodeSubFrameChannelResidueMono_Unified_MLLM_Or_PLLM(decoder->player, decoder, info,
                                                                                      done);
                    if (result < 0)
                        goto done;
                }
                reset_residue_state(decoder);
            }
            decoder->reserved36 = 4;
            break;
        case 4:
            for (i = 0; i < player->coded_channel_count; i++) {
                channel = player->coded_channels[i];
                info = &player->infos[channel];
                if (info->reserved40) {
                    result = prvDecodeSubFrameReconWindowedFrameMono_Unified_MLLM_Or_PLLM(decoder->player, decoder,
                                                                                          info);
                    if (result < 0)
                        goto done;
                    info->reserved52 = 0;
                    if (player->state == 3)
                        SetActualPowerHighRate(info->reconstruction, info->subframe_count, info, player->state);
                } else {
                    memset(info->reconstruction, 0, info->coefficient_count * sizeof(float));
                    info->reserved52 = 0;
                }
            }
            decoder->reserved36 = 8;
            break;
        case 5:
            if (player->state == 3) {
                for (i = 0; i < player->channels; i++) {
                    channel = player->coded_channels[i];
                info = &player->infos[channel];
                    if (info->reserved40)
                        SetActualPower(info->position, info->band_count, info, player->state);
                }
            }
            player->quant_scale = qstCalcQuantStep(player->quant_step);
            for (i = 0; i < player->channels; i++) {
                channel = player->coded_channels[i];
                info = &player->infos[channel];
                if (info->reserved40) {
                    result = player->unquantize(player, info, info->coefficients);
                    if (result < 0)
                        goto done;
                } else {
                    memset(info->reconstruction, 0, SCALE_SIZE(player, info->subframe_count) * sizeof(float));
                }
            }
            result = prvDecodeChannelXform(decoder);
            if (result < 0)
                goto done;
            auInvChannelXForm(player, 1);
            auInvChannelXForm(player, 0);
            silent = 1;
            for (i = 0; i < player->coded_channel_count; i++) {
                if (player->infos[player->coded_channels[i]].reserved40) {
                    silent = 0;
                    break;
                }
            }
            if (player->version > 2 && !silent) {
                for (i = 0; i < player->channels; i++) {
                    channel = player->coded_channels[i];
                    info = &player->infos[channel];
                    if (channel == player->subwoofer)
                        memset(info->reconstruction + player->subwoofer_cutoff, 0,
                               (info->subframe_count - player->subwoofer_cutoff) * sizeof(float));
                    player->coefficient = -1;
                    result = auInvWeightSpectrumV3(player, info, *info->history->tail);
                    if (result < 0)
                        goto done;
                }
            }
            if (!player->discard_mode) {
                for (i = 0; i < player->channels; i++) {
                    channel = player->coded_channels[i];
                info = &player->infos[channel];
                    memset(info->reconstruction + player->cutoff, 0,
                           (info->coefficient_count - player->cutoff) * sizeof(float));
                }
            }
            if (!silent) {
                for (i = 0; i < player->channels; i++) {
                    channel = player->coded_channels[i];
                info = &player->infos[channel];
                    if (player->version == 1)
                        scale = player->output_scale;
                    else
                        scale = 2.0f / info->subframe_count;
                    if (decoder->downsample)
                        auLowPass2(decoder, info->reconstruction, (s16)(info->subframe_count / 2));
                    if (info->reserved40 || player->version > 2)
                        player->inverse_transform(info->reconstruction, 0, info->coefficient_count,
                                                  player->transform_tables, scale, player->transform_class,
                                                  info->subframe_index, player->full_skip, info->subframe_length * 2);
                }
            }
            decoder->reserved36 = 8;
            break;
        }
    }
done:
    return result;
}
