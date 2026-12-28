/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "../../out/open/../../src/wmadec/decoder.h"

void prvSetChDnMix(float **matrix, int count, int outputs, const int *channels, const float *weights);

int prvInitChDnMix(struct audio_decoder *decoder, int *table)
{
    int result = 0;
    struct player *player = decoder->player;
    int i, j, k;

    if (decoder->downmix_matrix && player) {
        for (i = 0; i < player->channels; i++)
            FREE(decoder->downmix_matrix[i]);
        FREE(decoder->downmix_matrix);
    }
    decoder->downmix_matrix = auMalloc(player->channels * sizeof(float *));
    if (decoder->downmix_matrix == NULL) {
        result = E_OUTOFMEMORY;
        goto done;
    }
    memset(decoder->downmix_matrix, 0, player->channels * sizeof(float *));
    for (j = 0; j < player->channels; j++) {
        decoder->downmix_matrix[j] = auMalloc(player->channels * sizeof(float));
        if (decoder->downmix_matrix[j] == NULL) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        memset(decoder->downmix_matrix[j], 0, player->channels * sizeof(float));
    }
    if (table) {
        for (k = 0; k < decoder->output_channels; k++) {
            for (j = 0; j < player->channels; j++) {
                int level = table[j * decoder->output_channels + k];

                if (level == (int)0x80000000)
                    decoder->downmix_matrix[k][j] = 0;
                else
                    decoder->downmix_matrix[k][j] = pow(10.0, level / 1310720.0);
            }
        }
    } else if (decoder->downmix) {
        if ((player->channels != 6 && player->channels != 8) || player->subwoofer != 3) {
            result = WMA_E_BROKEN_FRAME;
            return result;
        }
        if (decoder->output_channels != 1 && decoder->output_channels != 2) {
            result = WMA_E_BROKEN_FRAME;
            return result;
        }
        if (player->channels == 6 && decoder->output_channels == 2) {
            int channels[8] = {0, 2, 3, 4, 1, 2, 3, 5};
            float weights[4] = {1.0, 1.0 / sqrt(2.0), 1.0 / (3.0 * sqrt(2.0)), 1.0 / sqrt(2.0)};

            prvSetChDnMix(decoder->downmix_matrix, 4, 2, channels, weights);
        } else if (player->channels == 6 && decoder->output_channels == 1) {
            int channels[6] = {0, 1, 2, 3, 4, 5};
            float weights[6] = {1.0, 1.0, 2.0 / sqrt(2.0), 2.0 / (3.0 * sqrt(2.0)), 1.0 / sqrt(2.0), 1.0 / sqrt(2.0)};

            prvSetChDnMix(decoder->downmix_matrix, 6, 1, channels, weights);
        } else if (player->channels == 8 && decoder->output_channels == 2) {
            int channels[10] = {0, 2, 3, 4, 6, 1, 2, 3, 5, 7};
            float weights[5] = {1.0, 1.0 / sqrt(2.0), 1.0 / (3.0 * sqrt(2.0)), 1.0 / sqrt(2.0), 1.0 / sqrt(2.0)};

            prvSetChDnMix(decoder->downmix_matrix, 5, 2, channels, weights);
        } else if (player->channels == 8 && decoder->output_channels == 1) {
            int channels[8] = {0, 1, 2, 3, 4, 5, 6, 7};
            float weights[8] = {1.0, 1.0, 2.0 / sqrt(2.0), 2.0 / (3.0 * sqrt(2.0)), 1.0 / sqrt(2.0), 1.0 / sqrt(2.0),
                                1.0 / sqrt(2.0), 1.0 / sqrt(2.0)};

            prvSetChDnMix(decoder->downmix_matrix, 8, 1, channels, weights);
        }
    } else {
        if (decoder->output_channels != player->channels) {
            result = WMA_E_BROKEN_FRAME;
            return result;
        }
        for (j = 0; j < decoder->output_channels; j++)
            decoder->downmix_matrix[j][j] = 1.0f;
    }
done:
    return result;
}
