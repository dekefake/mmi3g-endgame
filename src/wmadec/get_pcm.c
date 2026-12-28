/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int audecGetPCMWrap(struct audio_decoder *decoder, int samples, u32 *done, u8 *data, u32 size, int *bytes,
                    s64 *time, int *step, const struct init_options *options, int reserved)
{
    int result = 0;
    struct player *player;
    u32 frames = size;
    u16 count = 0;
    u8 **channels;
    int decoded;
    int setting;
    s16 channel;

    if (decoder->step != 3) {
        result = 0x8004000a;
        goto done;
    }
    if (!decoder || !decoder->player || !done || (samples && !data)) {
        result = E_INVALIDARG;
        goto done;
    }
    count = samples;
    if (options)
        setting = options->drc_setting;
    else
        setting = 0;
    decoder->step = 0;
    player = decoder->player;
    channels = (u8 **)decoder->channel_order;
    memset(channels, 0, player->channels * sizeof(*channels));
    for (channel = 0; channel < player->channels; channel++)
        channels[channel] = data + player->sample_width * channel;
    if (decoder->reserved32 == 2 || decoder->reserved32 == 4 || decoder->reserved32 == 8) {
        if (decoder->player->sample_rate != decoder->output_rate) {
            frames = size * decoder->input_step / decoder->output_step;
            if (frames > size)
                frames = size;
        }
        result = auGetPCM(player, &count, channels, frames, decoder->gapless);
        if (result < 0)
            goto done;
        decoded = count;
        if (decoder->reserved396) {
            result = prvPostProcChannelXformV3(decoder, data, decoded);
            if (result < 0)
                goto done;
        }
        if (decoder->downmix == 1 || decoder->convert_bits == 1) {
            if (decoder->ltrt)
                result = prvChannelDownMixLtRt(decoder, data, &count, data);
            else
                result = prvChannelDownMix(decoder, data, count, data);
            if (result < 0)
                goto done;
        }
        result = prvInitDecodeDRC(decoder, setting);
        if (result < 0)
            goto done;
        if (decoder->drc == 1 && setting && player->sample_rate <= decoder->output_rate) {
            result = drcDecode(player->drc, player->drc_reference, data, count, setting);
            if (result < 0)
                goto done;
        }
        if (decoder->upsample && count) {
            result = prvInterpolate2X(decoder, data, &count, size);
            if (result < 0)
                goto done;
        }
        if (decoder->resample && count) {
            result = prvInterpolateResample(decoder, data, &count, size);
            if (result < 0)
                goto done;
        }
        if (decoder->drc == 1 && setting && decoder->output_rate < decoder->player->sample_rate) {
            result = drcDecode(player->drc, player->drc_reference, data, count, setting);
            if (result < 0)
                goto done;
        }
    } else {
        result = 0x80004005;
        count = 0;
        goto done;
    }
    if (bytes)
        *bytes = count * decoder->sample_width * decoder->output_channels;
    if (time)
        *time = decoder->sample_position * 10000000 / decoder->output_rate;
    decoder->sample_position += count;
    decoder->pending_samples -= decoded;
    if (decoder->pending_samples)
        decoder->step = 3;
    else
        decoder->step = 2;
done:
    if (done)
        *done = count;
    if (decoder->gapless && decoder->first_input && decoder->step == 2)
        decoder->step = 1;
    if (step)
        *step = decoder->step;
    return result;
}

int audecGetPCM(struct audio_decoder *decoder, int samples, u32 *done, u8 *data, u32 size, int *bytes, s64 *time,
                int *step, const struct init_options *options, int reserved)
{
    return audecGetPCMWrap(decoder, samples, done, data, size, bytes, time, step, options, reserved);
}

int prvdecSetPlayerInfo(struct audio_decoder *decoder, int reserved, const struct init_options *options,
                        int set_downmix, int set_drc)
{
    int result = 0;

    if (decoder && decoder->player && decoder->player->version == 3 && options && (set_downmix || set_drc)) {
        if (decoder->step != 3) {
            result = 0x8004000a;
            goto done;
        }
        if (set_downmix && options->downmix_table && decoder->downmix == 1 && !decoder->ltrt) {
            result = prvInitChDnMix(decoder, options->downmix_table);
            if (result < 0)
                goto done;
        }
        if (set_drc) {
            decoder->options.desired_rms = options->desired_rms;
            decoder->options.desired_peak = options->desired_peak;
            decoder->options.reference_rms = options->reference_rms;
            decoder->options.reference_peak = options->reference_peak;
            decoder->options.drc_setting = options->drc_setting;
            decoder->drc = 0;
            result = prvInitDecodeDRC(decoder, decoder->options.drc_setting);
        }
    }
done:
    return result;
}

int audecSetPlayerInfo(struct audio_decoder *decoder, int reserved, const struct init_options *options,
                       int set_downmix, int set_drc)
{
    return prvdecSetPlayerInfo(decoder, reserved, options, set_downmix, set_drc);
}

int prvDecodeChannelXform(struct audio_decoder *decoder)
{
    struct player *player = decoder->player;
    int result = 0;
    int i;

    if (player->version <= 2)
        return 0;
    for (i = 0; i < player->transform_count; i++) {
        struct channel_group *group = &player->transforms[i];

        if (!group->transform_known) {
            result = auGetTransformFromGivensFactors(group->angles, group->signs, group->channel_count, player->channels,
                                                     group->matrix, player->cosines, player->sines);
            if (result < 0)
                break;
        }
    }
    return result;
}

void prvResetRunLevelState(struct audio_decoder *decoder)
{
    if (decoder->player->version <= 2) {
        decoder->reserved56 = 0;
    } else {
        decoder->reserved56 = 4;
        if (decoder->reset_vector_coder)
            decoder->reset_vector_coder(decoder);
    }
}
