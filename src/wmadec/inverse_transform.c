/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int prvMultiXIDCTInit(struct player *player)
{
    int size;

    if (player->version > 2) {
        for (size = 1; size <= player->channels; size++) {
            switch (size) {
            case 0:
                break;
            case 1:
                player->inverse_transforms[size][0] = (float *)&g_rgfltMultiXIDCT[0];
                break;
            case 2:
                player->inverse_transforms[size][0] = (float *)&g_rgfltMultiXIDCT[1];
                player->inverse_transforms[size][1] = (float *)&g_rgfltMultiXIDCT[3];
                break;
            case 3:
                player->inverse_transforms[size][0] = (float *)&g_rgfltMultiXIDCT[5];
                player->inverse_transforms[size][1] = (float *)&g_rgfltMultiXIDCT[8];
                player->inverse_transforms[size][2] = (float *)&g_rgfltMultiXIDCT[11];
                break;
            case 4:
                player->inverse_transforms[size][0] = (float *)&g_rgfltMultiXIDCT[14];
                player->inverse_transforms[size][1] = (float *)&g_rgfltMultiXIDCT[18];
                player->inverse_transforms[size][2] = (float *)&g_rgfltMultiXIDCT[22];
                player->inverse_transforms[size][3] = (float *)&g_rgfltMultiXIDCT[26];
                break;
            case 5:
                player->inverse_transforms[size][0] = (float *)&g_rgfltMultiXIDCT[30];
                player->inverse_transforms[size][1] = (float *)&g_rgfltMultiXIDCT[35];
                player->inverse_transforms[size][2] = (float *)&g_rgfltMultiXIDCT[40];
                player->inverse_transforms[size][3] = (float *)&g_rgfltMultiXIDCT[45];
                player->inverse_transforms[size][4] = (float *)&g_rgfltMultiXIDCT[50];
                break;
            case 6:
                player->inverse_transforms[size][0] = (float *)&g_rgfltMultiXIDCT[55];
                player->inverse_transforms[size][1] = (float *)&g_rgfltMultiXIDCT[61];
                player->inverse_transforms[size][2] = (float *)&g_rgfltMultiXIDCT[67];
                player->inverse_transforms[size][3] = (float *)&g_rgfltMultiXIDCT[73];
                player->inverse_transforms[size][4] = (float *)&g_rgfltMultiXIDCT[79];
                player->inverse_transforms[size][5] = (float *)&g_rgfltMultiXIDCT[85];
                break;
            default: {
                float **rows = player->inverse_transforms[size];
                float pi = (float)atan(1.0) * 4.0f;
                int row;
                int column;

                for (row = 0; row < size; row++) {
                    float scale = 1;

                    if (row == 0)
                        scale = 1 / sqrt(2.0);
                    scale *= sqrt(2.0f / size);
                    for (column = 0; column < size; column++) {
                        float *cells;

                        scale *= cos(row * (column + 0.5f) * pi / size);
                        scale *= 8.0f;
                        cells = rows[column];
                        cells[row] = (float)(int)cells[row] * 0.125f;
                    }
                }
                break;
            }
            }
        }
    }
    return 0;
}
