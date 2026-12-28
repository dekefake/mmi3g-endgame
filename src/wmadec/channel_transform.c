/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int prvPostProcChannelXformV3(struct audio_decoder *decoder, u8 *data, int count)
{
    u16 frames = count;
    struct player *player = decoder->player;
    int channels = player->channels;
    u8 *input = data;
    u8 *output = data;
    void (*set_sample)(int value, u8 *data, struct player *player, int index) = player->set_sample;
    int i;
    int channel;
    int source;

    if (!decoder->reserved396)
        return 0;
    for (i = 0; i < frames; i++) {
        if (decoder->reserved416) {
            float weight = (float)i / frames;
            float rest = 1.0f - weight;

            for (channel = 0; channel < channels * channels; channel++)
                decoder->transform_work[channel] =
                    decoder->transform[channel] * rest + decoder->rotation[channel] * weight;
        } else {
            memcpy(decoder->transform_work, decoder->rotation, sizeof(float) * channels * channels);
        }
        for (channel = 0; channel < channels; channel++) {
            decoder->channel_scales[channel] =
                player->get_sample(input, player->sample_width, player->valid_bits, 0);
            input += player->sample_width;
        }
        for (channel = 0; channel < channels; channel++) {
            float *row = &decoder->transform_work[channel * channels];
            float sum = 0.0f;

            for (source = 0; source < channels; source++)
                sum += decoder->channel_scales[source] * row[source];
            set_sample((int)sum, output, player, 0);
            output += player->sample_width;
        }
    }
    return 0;
}
