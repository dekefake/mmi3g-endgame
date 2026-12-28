/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"
#include "downmix.h"

void store_sample16(int value, u8 *data, struct player *player, int index) __asm__("FUN_0808dde0");

int prvChannelDownMix(struct audio_decoder *decoder, u8 *input, int count, u8 *output)
{
    struct player *player = decoder->player;
    int channels = player->channels;
    int outputs = decoder->output_channels;
    int *samples = decoder->channel_samples;
    u8 *source = input;
    u8 *target = output;
    void (*set_sample)(int value, u8 *data, struct player *player, int index) = player->set_sample;
    int shift = 0;
    int i;
    int channel;
    int source_channel;

    if (!decoder->downmix && !decoder->convert_bits)
        return 0;
    if (decoder->convert_bits) {
        set_sample = store_sample16;
        shift = player->valid_bits - 16;
    }
    if (decoder->downmix) {
        for (i = 0; i < count; i++) {
            memset(samples, 0, outputs * sizeof(int));
            for (channel = 0; channel < outputs; channel++) {
                for (source_channel = 0; source_channel < channels; source_channel++)
                    samples[channel] += (int)(player->get_sample(source, player->sample_width, player->valid_bits,
                                                                 source_channel) *
                                              decoder->downmix_matrix[channel][source_channel]);
                if (decoder->convert_bits)
                    samples[channel] = samples[channel] >> shift;
            }
            for (channel = 0; channel < outputs; channel++)
                set_sample(samples[channel], target, player, channel);
            source += channels * player->sample_width;
            target += outputs * decoder->sample_width;
        }
    } else if (decoder->convert_bits) {
        for (i = 0; i < count; i++) {
            memset(samples, 0, outputs * sizeof(int));
            for (source_channel = 0; source_channel < channels; source_channel++)
                set_sample(player->get_sample(source, player->sample_width, player->valid_bits, source_channel) >>
                               shift,
                           target, player, source_channel);
            source += channels * player->sample_width;
            target += channels * decoder->sample_width;
        }
    }
    return 0;
}

int prvChannelDownMixLtRt(struct audio_decoder *decoder, u8 *input, u16 *count, u8 *output)
{
    int produced;
    struct player *player = decoder->player;
    int channels = player->channels;
    int outputs = decoder->output_channels;
    int result = 0;
    u8 *source = input;
    u8 *target = output;
    int i;
    void (*set_sample)(int value, u8 *data, struct player *player, int index) = player->set_sample;
    int samples = *count;
    int shift = 0;
    int filled = 0;
    int total = 0;
    int channel;
    int sample;

    if (!decoder->downmix)
        return 0;
    if (decoder->convert_bits) {
        set_sample = store_sample16;
        shift = player->valid_bits - 16;
    }
    for (i = 0; i < samples; i++) {
        int row = 0;
        int speaker;

        for (speaker = 0; speaker < channels; speaker++) {
            decoder->ltrt_samples[row * decoder->ltrt_sample_count + filled] =
                player->get_sample(source, player->sample_width, player->valid_bits, 0);
            row++;
            source += player->sample_width;
        }
        filled++;
        if (filled == decoder->ltrt_sample_count || i == samples - 1) {
            result = ltrtDownmix51(decoder->ltrt_downmix, decoder->ltrt_samples,
                                   decoder->ltrt_samples + decoder->ltrt_sample_count,
                                   decoder->ltrt_samples + decoder->ltrt_sample_count * 2,
                                   decoder->ltrt_samples + decoder->ltrt_sample_count * 3,
                                   decoder->ltrt_samples + decoder->ltrt_sample_count * 4,
                                   decoder->ltrt_samples + decoder->ltrt_sample_count * 5,
                                   decoder->ltrt_samples + decoder->ltrt_sample_count * 6, filled, &produced);
            total += produced;
            for (sample = 0; sample < produced; sample++) {
                for (channel = 0; channel < outputs; channel++) {
                    if (decoder->convert_bits)
                        decoder->ltrt_samples[channel * decoder->ltrt_sample_count + sample] =
                            decoder->ltrt_samples[channel * decoder->ltrt_sample_count + sample] >> shift;
                    set_sample(decoder->ltrt_samples[channel * decoder->ltrt_sample_count + sample], target, player, 0);
                    target += decoder->sample_width;
                }
            }
            filled = 0;
        }
    }
    *count = total;
    return result;
}
