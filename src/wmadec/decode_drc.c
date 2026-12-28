/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"
#include "drc.h"

int prvInitDecodeDRC(struct audio_decoder *decoder, int setting)
{
    struct drc_data data;
    struct drc_options options;
    int result = 0;
    struct player *player = decoder->player;

    if (setting != 0 && player->version > 2 && decoder->drc == 0) {
        drcDataZero(&data);
        data.player = player;
        data.integer_samples = decoder->convert_bits;
        data.valid = 3;
        data.content[2] = decoder->options.desired_peak;
        data.type = 3;
        data.content[0] = decoder->options.desired_rms;
        data.reserved24 = 1;
        data.sample_rate = decoder->output_rate > player->sample_rate ? player->sample_rate : decoder->output_rate;
        data.channels = decoder->output_channels;
        data.sample_width = decoder->sample_width;
        data.valid_bits = decoder->output_bits;
        drcSetDefaultOptions(&options);
        options.reserved44 = player->drc_reserved;
        options.normalize = 1;
        options.prepared = 3;
        options.content[0] = decoder->options.reference_peak;
        options.state = 3;
        options.content[2] = decoder->options.reference_rms;
        options.reserved132 = 1;
        if (player->drc) {
            drcFree(player->drc);
            auFree(player->drc);
            player->drc = NULL;
        }
        player->drc = auMalloc(sizeof(struct drc));
        if (player->drc == NULL) {
            result = E_OUTOFMEMORY;
        } else {
            drcZero(player->drc);
            result = drcInit(player->drc, 0, &data, &options);
            if (result >= 0)
                decoder->drc = 1;
        }
    }
    return result;
}
