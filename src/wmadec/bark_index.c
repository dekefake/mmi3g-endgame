/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

void prvSetBarkIndex(struct player *player)
{
    int config;
    int count = player->version <= 2 ? 25 : 28;
    const u32 *frequencies = player->version <= 2 ? g_rgiBarkFreqV2 : g_rgiBarkFreqV3;
    float period = 1.0f / player->sampling_rate;
    int *edges = player->edges[0];
    int i;

    if (player->version == 1) {
        edges[0] = 0;
        for (i = 0; i < count; i++) {
            edges[i + 1] = (int)((float)(frequencies[i] * player->frame_size) * period + 0.5f);
            if (edges[i + 1] > player->frame_size / 2) {
                edges[i + 1] = player->frame_size / 2;
                player->band_counts[0] = i + 1;
                break;
            }
        }
    } else {
        for (config = 0; config < player->size_count; config++) {
            int size;
            int fixed;

            edges[0] = 0;
            size = player->frame_size / (1 << config);
            fixed = 0;
            if (player->version <= 2) {
                if (player->sampling_rate >= 44100) {
                    if (size == 1024) {
                        fixed = 1;
                        player->band_counts[config] = 17;
                        edges[1] = 5;
                        edges[2] = 12;
                        edges[3] = 18;
                        edges[4] = 25;
                        edges[5] = 34;
                        edges[6] = 46;
                        edges[7] = 54;
                        edges[8] = 63;
                        edges[9] = 86;
                        edges[10] = 102;
                        edges[11] = 123;
                        edges[12] = 149;
                        edges[13] = 179;
                        edges[14] = 221;
                        edges[15] = 279;
                        edges[16] = 360;
                        edges[17] = 512;
                    } else if (size == 512) {
                        fixed = 1;
                        player->band_counts[config] = 15;
                        edges[1] = 5;
                        edges[2] = 11;
                        edges[3] = 17;
                        edges[4] = 23;
                        edges[5] = 31;
                        edges[6] = 37;
                        edges[7] = 43;
                        edges[8] = 51;
                        edges[9] = 62;
                        edges[10] = 74;
                        edges[11] = 89;
                        edges[12] = 110;
                        edges[13] = 139;
                        edges[14] = 180;
                        edges[15] = 256;
                    } else if (size == 256) {
                        fixed = 1;
                        player->band_counts[config] = 12;
                        edges[1] = 4;
                        edges[2] = 9;
                        edges[3] = 12;
                        edges[4] = 16;
                        edges[5] = 21;
                        edges[6] = 26;
                        edges[7] = 37;
                        edges[8] = 45;
                        edges[9] = 55;
                        edges[10] = 70;
                        edges[11] = 90;
                        edges[12] = 128;
                    }
                } else if (player->sampling_rate >= 32000) {
                    if (size == 1024) {
                        fixed = 1;
                        player->band_counts[config] = 16;
                        edges[1] = 6;
                        edges[2] = 13;
                        edges[3] = 20;
                        edges[4] = 29;
                        edges[5] = 41;
                        edges[6] = 55;
                        edges[7] = 74;
                        edges[8] = 101;
                        edges[9] = 141;
                        edges[10] = 170;
                        edges[11] = 205;
                        edges[12] = 246;
                        edges[13] = 304;
                        edges[14] = 384;
                        edges[15] = 496;
                        edges[16] = 512;
                    } else if (size == 512) {
                        fixed = 1;
                        player->band_counts[config] = 15;
                        edges[1] = 5;
                        edges[2] = 10;
                        edges[3] = 15;
                        edges[4] = 20;
                        edges[5] = 28;
                        edges[6] = 37;
                        edges[7] = 50;
                        edges[8] = 70;
                        edges[9] = 85;
                        edges[10] = 102;
                        edges[11] = 123;
                        edges[12] = 152;
                        edges[13] = 192;
                        edges[14] = 248;
                        edges[15] = 256;
                    } else if (size == 256) {
                        fixed = 1;
                        player->band_counts[config] = 11;
                        edges[1] = 4;
                        edges[2] = 9;
                        edges[3] = 14;
                        edges[4] = 19;
                        edges[5] = 25;
                        edges[6] = 35;
                        edges[7] = 51;
                        edges[8] = 76;
                        edges[9] = 96;
                        edges[10] = 124;
                        edges[11] = 128;
                    }
                } else if (player->sampling_rate >= 22050) {
                    if (size == 512) {
                        fixed = 1;
                        player->band_counts[config] = 14;
                        edges[1] = 5;
                        edges[2] = 12;
                        edges[3] = 18;
                        edges[4] = 25;
                        edges[5] = 34;
                        edges[6] = 46;
                        edges[7] = 63;
                        edges[8] = 86;
                        edges[9] = 102;
                        edges[10] = 123;
                        edges[11] = 149;
                        edges[12] = 179;
                        edges[13] = 221;
                        edges[14] = 256;
                    } else if (size == 256) {
                        fixed = 1;
                        player->band_counts[config] = 10;
                        edges[1] = 5;
                        edges[2] = 11;
                        edges[3] = 17;
                        edges[4] = 23;
                        edges[5] = 31;
                        edges[6] = 43;
                        edges[7] = 62;
                        edges[8] = 89;
                        edges[9] = 110;
                        edges[10] = 128;
                    }
                }
            }
            if (!fixed) {
                float scale = size * period;
                int bands;
                int band;

                band = 0;
                bands = 1;
                while (1) {
                    int edge;

                    if (player->version <= 2) {
                        edge = (int)((frequencies[band++] * scale + 2.0f) * 0.25f) * 4;
                    } else {
                        int value = frequencies[band++] * size / player->sampling_rate;

                        edge = value + 2;
                        edge -= edge % 4;
                    }
                    if (edge > edges[bands - 1]) {
                        edges[bands] = edge;
                        bands++;
                    }
                    if (band >= count || edges[bands - 1] >= size / 2) {
                        edges[bands - 1] = size / 2;
                        player->band_counts[config] = bands - 1;
                        break;
                    }
                }
            } else {
                for (i = 0; i < player->band_counts[config]; i++)
                    edges[i + 1] = (edges[i + 1] + 2) / 4 * 4;
            }
            edges += 29;
        }
    }
    player->band_starts = player->edges[0];
    player->band_count = player->band_counts[0];
    for (config = 0; config < player->size_count; config++)
        ;
}
