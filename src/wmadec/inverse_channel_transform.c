/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

#define SKIP_BAND(channel) (channels[channel] += player->band_starts[band + 1] - player->band_starts[band])

int auInvChannelXForm(struct player *player, int high_band)
{
    int result = 0;
    int silent = 1;
    struct channel_info *infos = player->infos;
    float *sums = player->channel_sums;
    s16 channel, other, row;
    int index;
    int band;
    int i;

    if (player->version > 2 && (!player->transforms || !player->transform_count)) {
        result = E_INVALIDARG;
        goto done;
    }
    for (channel = 0; channel < player->coded_channel_count; channel++) {
        other = player->coded_channels[channel];
        silent &= player->infos[other].reserved40 ? 0 : 1;
    }
    if (player->version <= 2 && !high_band) {
        if (infos->reserved72 && !silent) {
            float *left = player->infos[0].reconstruction;
            float *right = player->infos[1].reconstruction;

            for (other = 0; other < player->channels; other++)
                player->infos[other].reserved40 = 1;
            for (i = infos->coefficient_count; i > 0; i--) {
                float a = *left;
                float b = *right;

                *left++ = a + b;
                *right++ = a - b;
            }
        }
    } else if (player->version == 3) {
        int group_count = player->transform_count;

        if (silent)
            goto done;
        for (index = 0; index < player->transform_count; index++) {
            struct channel_group *group = &player->transforms[index];
            int *members = group->channels;

            if (group->high_band != high_band || group->channel_count == 1 ||
                (group->transform_known == 1 && group->transform_kind == 2))
                continue;
            if (player->channels == 2 && group->transform_known == 1 && group->transform_kind == 1) {
                float *left = player->infos[0].reconstruction;
                float *right = player->infos[1].reconstruction;

                for (band = 0; band < player->band_count; band++) {
                    if (group->band_enabled[band] == 1) {
                        for (i = player->band_starts[band]; i < player->band_starts[band + 1]; i++) {
                            float a = *left - *right;
                            float b = *left + *right;

                            *left++ = a;
                            *right++ = b;
                        }
                    } else {
                        for (i = player->band_starts[band]; i < player->band_starts[band + 1]; i++) {
                            *left++ *= 1.4140625f;
                            *right++ *= 1.4140625f;
                        }
                    }
                }
            } else {
                float **channels = player->channel_data;
                int used = 0;
                int count = group->channel_count;
                float *matrix = group->matrix;

                for (channel = 0; channel < player->coded_channel_count; channel++) {
                    s16 position = player->coded_channels[channel];
                    struct channel_info *info = &player->infos[position];

                    if (members[position] == 1)
                        channels[used++] = info->reconstruction_origin;
                }
                if (count == 2) {
                    for (band = 0; band < player->band_count; band++) {
                        if (group->band_enabled[band] == 1) {
                            for (i = player->band_starts[band]; i < player->band_starts[band + 1]; i++) {
                                float s = matrix[0] * *channels[0] + matrix[1] * *channels[1];
                                float t = matrix[2] * *channels[0] + matrix[3] * *channels[1];

                                *channels[0]++ = s;
                                *channels[1]++ = t;
                            }
                        } else {
                            SKIP_BAND(0);
                            SKIP_BAND(1);
                        }
                    }
                } else if (count == 3) {
                    for (band = 0; band < player->band_count; band++) {
                        if (group->band_enabled[band] == 1) {
                            for (i = player->band_starts[band]; i < player->band_starts[band + 1]; i++) {
                                float s = matrix[0] * *channels[0] + matrix[1] * *channels[1] + matrix[2] * *channels[2];
                                float t = matrix[3] * *channels[0] + matrix[4] * *channels[1] + matrix[5] * *channels[2];
                                float u = matrix[6] * *channels[0] + matrix[7] * *channels[1] + matrix[8] * *channels[2];

                                *channels[0]++ = s;
                                *channels[1]++ = t;
                                *channels[2]++ = u;
                            }
                        } else {
                            SKIP_BAND(0);
                            SKIP_BAND(1);
                            SKIP_BAND(2);
                        }
                    }
                } else if (count == 4) {
                    for (band = 0; band < player->band_count; band++) {
                        if (group->band_enabled[band] == 1) {
                            for (i = player->band_starts[band]; i < player->band_starts[band + 1]; i++) {
                                float s = matrix[0] * *channels[0] + matrix[1] * *channels[1] + matrix[2] * *channels[2] + matrix[3] * *channels[3];
                                float t = matrix[4] * *channels[0] + matrix[5] * *channels[1] + matrix[6] * *channels[2] + matrix[7] * *channels[3];
                                float u = matrix[8] * *channels[0] + matrix[9] * *channels[1] + matrix[10] * *channels[2] + matrix[11] * *channels[3];
                                float v = matrix[12] * *channels[0] + matrix[13] * *channels[1] + matrix[14] * *channels[2] + matrix[15] * *channels[3];

                                *channels[0]++ = s;
                                *channels[1]++ = t;
                                *channels[2]++ = u;
                                *channels[3]++ = v;
                            }
                        } else {
                            SKIP_BAND(0);
                            SKIP_BAND(1);
                            SKIP_BAND(2);
                            SKIP_BAND(3);
                        }
                    }
                } else if (count == 5) {
                    for (band = 0; band < player->band_count; band++) {
                        if (group->band_enabled[band] == 1) {
                            for (i = player->band_starts[band]; i < player->band_starts[band + 1]; i++) {
                                float s = matrix[0] * *channels[0] + matrix[1] * *channels[1] + matrix[2] * *channels[2] + matrix[3] * *channels[3] + matrix[4] * *channels[4];
                                float t = matrix[5] * *channels[0] + matrix[6] * *channels[1] + matrix[7] * *channels[2] + matrix[8] * *channels[3] + matrix[9] * *channels[4];
                                float u = matrix[10] * *channels[0] + matrix[11] * *channels[1] + matrix[12] * *channels[2] + matrix[13] * *channels[3] + matrix[14] * *channels[4];
                                float v = matrix[15] * *channels[0] + matrix[16] * *channels[1] + matrix[17] * *channels[2] + matrix[18] * *channels[3] + matrix[19] * *channels[4];
                                float w = matrix[20] * *channels[0] + matrix[21] * *channels[1] + matrix[22] * *channels[2] + matrix[23] * *channels[3] + matrix[24] * *channels[4];

                                *channels[0]++ = s;
                                *channels[1]++ = t;
                                *channels[2]++ = u;
                                *channels[3]++ = v;
                                *channels[4]++ = w;
                            }
                        } else {
                            SKIP_BAND(0);
                            SKIP_BAND(1);
                            SKIP_BAND(2);
                            SKIP_BAND(3);
                            SKIP_BAND(4);
                        }
                    }
                } else {
                    for (band = 0; band < player->band_count; band++) {
                        if (group->band_enabled[band] == 1) {
                            for (i = player->band_starts[band]; i < player->band_starts[band + 1]; i++) {
                                for (row = 0; row < count; row++) {
                                    matrix = group->matrix + row * count;
                                    sums[row] = 0.0f;
                                    for (other = 0; other < count; other++)
                                        sums[row] += matrix[other] * *channels[other];
                                }
                                for (row = 0; row < count; row++) {
                                    *channels[row] = sums[row];
                                    channels[row]++;
                                }
                            }
                        } else {
                            for (row = 0; row < count; row++)
                                SKIP_BAND(row);
                        }
                    }
                }
            }
        }
    }
done:
    return result;
}
