/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include <string.h>
#include "decoder.h"

int prvDecodeSubFrameHeader(struct audio_decoder *decoder, int *done);
int prvDecodeSubFrameChannelResidueMono_Unified_MLLM_Or_PLLM(struct player *player, struct audio_decoder *decoder,
                                                             struct channel_info *info, int *done);
int prvDecodeSubFrameReconWindowedFrameMono_Unified_MLLM_Or_PLLM(struct player *player, struct audio_decoder *decoder,
                                                                 struct channel_info *info);
void SetActualPowerHighRate(float *reconstruction, int size, struct channel_info *info, int state);
void prvResetRunLevelState(struct audio_decoder *decoder);
int prvDecodeChannelXform(struct audio_decoder *decoder);
void auInvChannelXForm(struct player *player, int high_band);
int auInvWeightSpectrumV3(struct player *player, struct channel_info *info, u8 original);
void auLowPass2(struct audio_decoder *decoder, float *coefficients, int count);
int auPostScaleCoeffsV3(struct player *player);
int prvLLMVerBResetAllCom_MLLM(struct player *player, struct channel_info *infos);
int auInvRlcCoefV3_Channel_Dec(struct player *player, struct audio_decoder *decoder, struct channel_info *info,
                               int *done);
int auReconCoefficentsHighRate_Dec(struct player *player, struct audio_decoder *decoder, struct channel_info *info,
                                   int *done);

static __inline__ int size_shift(u32 ratio)
{
    int shift = 0;

    while (ratio >> shift > 1)
        shift++;
    return shift;
}

static __inline__ s16 to_s16(s16 value)
{
    return value;
}

int prvDecodeSubFrameHighRate(struct audio_decoder *decoder, int *done)
{
    int result = 0;
    struct player *player = decoder->player;
    struct channel_info *info;
    int silent;
    int lost = 0;
    float scale;
    s16 i, channel;

    while (decoder->reserved36 != 8) {
        switch (decoder->reserved36) {
        case 0:
            result = prvDecodeSubFrameHeader(decoder, done);
            if (result < 0)
                goto done;
            if (player->count_lost == 1) {
                if (player->version > 2 && player->unified_lossless == 1)
                    player->packet_lost = 1;
                player->reserved732 = 1;
                result = WMA_E_NO_MORE_DATA;
                return result;
            }
            if (!player->unified_lossless) {
                player->quant_scale = qstCalcQuantStep(player->quant_step);
                for (i = 0; i < player->coded_channel_count; i++) {
                    channel = player->coded_channels[i];
                    info = &player->infos[channel];
                    memset(info->reconstruction, 0, player->high_band * sizeof(float));
                }
                decoder->reserved36 = 1;
                decoder->player->coefficient = player->low_band - 1;
                decoder->residue_channel = 0;
                prvResetRunLevelState(decoder);
            } else {
                if (player->unified_lossless == 1 && player->subframes_known != 1) {
                    result = prvLLMVerBResetAllCom_MLLM(player, player->infos);
                    if (result < 0)
                        goto done;
                }
                if (player->subframes_known == 1 && player->reset_predictors == 1) {
                    result = prvLLMVerBResetAllCom_MLLM(player, player->infos);
                    if (result < 0)
                        goto done;
                }
                decoder->reserved36 = 2;
                decoder->residue_channel = 0;
                reset_residue_state(decoder);
            }
            break;
        case 1:
            for (; decoder->residue_channel < player->coded_channel_count; decoder->residue_channel++) {
                channel = player->coded_channels[decoder->residue_channel];
                info = &player->infos[channel];
                decoder->run_bits = size_shift(info->band_count - 1) + 1;
                if (info->reserved40) {
                    if (player->version > 2) {
                        result = auInvRlcCoefV3_Channel_Dec(player, decoder, info, done);
                        if (result == WMA_E_NO_MORE_DATA && decoder->no_more_input && decoder->gapless)
                            lost = 1;
                        else if (result < 0)
                            goto done;
                    } else {
                        result = auReconCoefficentsHighRate_Dec(player, decoder, info, done);
                        if (result < 0)
                            goto done;
                    }
                }
                if (player->version == 1) {
                    struct bitstream *stream = &decoder->stream;

                    *done += stream->bit_count & 7;
                    stream->bit_count -= stream->bit_count & 7;
                }
                player->coefficient = player->low_band - 1;
                prvResetRunLevelState(decoder);
            }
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
                decoder->residue_flag = 0;
                decoder->residue_state = 6;
                decoder->residue_run = 0;
                decoder->player->coefficient = to_s16(0);
                decoder->residue_sign = decoder->residue_level = decoder->residue_count = 0;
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
            result = auPostScaleCoeffsV3(player);
            if (result < 0)
                goto done;
            decoder->reserved36 = 8;
            break;
        case 5:
            for (i = 0; i < player->coded_channel_count; i++) {
                channel = player->coded_channels[i];
                info = &player->infos[channel];
                if (info->reserved40) {
                    info->reserved52 = 0;
                    if (player->state == 3)
                        SetActualPowerHighRate(info->reconstruction, info->subframe_count, info, player->state);
                } else {
                    memset(info->reconstruction, 0, info->coefficient_count * sizeof(float));
                    info->reserved52 = 0;
                }
            }
            silent = 1;
            for (i = 0; i < player->coded_channel_count; i++) {
                if (player->infos[player->coded_channels[i]].reserved40) {
                    silent = 0;
                    break;
                }
            }
            result = prvDecodeChannelXform(decoder);
            if (result < 0)
                goto done;
            auInvChannelXForm(player, 1);
            auInvChannelXForm(player, 0);
            if (player->version > 2 && !silent) {
                for (i = 0; i < player->coded_channel_count; i++) {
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
            if (!silent) {
                if (player->version == 1)
                    scale = player->output_scale;
                else
                    scale = 2.0f / info->subframe_count;
                for (i = 0; i < player->coded_channel_count; i++) {
                    channel = player->coded_channels[i];
                    info = &player->infos[channel];
                    if (decoder->downsample)
                        auLowPass2(decoder, info->reconstruction, (s16)(info->subframe_count / 2));
                    if (info->reserved40 || player->version > 2)
                        player->inverse_transform(info->reconstruction, 0, info->coefficient_count,
                                                  player->transform_tables, scale, player->transform_class,
                                                  info->subframe_index, player->full_skip, info->subframe_length * 2);
                }
            }
            if (player->version > 2 && !silent) {
                result = auPostScaleCoeffsV3(player);
                if (result < 0)
                    goto done;
            }
            decoder->reserved36 = 8;
            break;
        }
    }
done:
    if (lost)
        return WMA_E_NO_MORE_DATA;
    return result;
}
