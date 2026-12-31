#include "mpeg4dec.h"

void mpeg4_next_block_row(Mpeg4Decoder *decoder)
{
    int i;
    int j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 6; j++)
            decoder->block_x[i][j] = decoder->block_table[i][j];
        decoder->block_y[i][0] += 16;
        decoder->block_y[i][4] += 8;
        decoder->block_y[i][5] += 8;
    }
    decoder->block_y[0][1] += 16;
    decoder->block_y[0][2] += 16;
    decoder->block_y[0][3] += 16;
    decoder->block_y[1][1] += 8;
    decoder->block_y[1][2] += 8;
    decoder->block_y[1][3] += 8;
    decoder->block_x[2][1] = decoder->block_x[2][0];
    decoder->block_x[2][3] = decoder->block_x[2][2];
    decoder->block_x[2][5] = decoder->block_x[2][4];
    decoder->block_y[2][1] += 16;
    decoder->block_y[2][2] += 8;
    decoder->block_y[2][3] += 8;
    decoder->block_x[0][2] = 0;
    decoder->block_x[0][3] = 8;
}
