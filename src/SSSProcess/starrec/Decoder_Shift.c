/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void Decoder_Shift(struct Decoder *decoder, int count)
{
    int i;

    if (count <= 2) {
        for (i = 0; i < 4; i++)
            decoder->scores[i] = decoder->baseScores[i];
        for (; i < 25; i++)
            decoder->scores[i] = 0;
    } else {
        StarRec_PAL_memcpy(decoder->scores, decoder->baseScores, sizeof(decoder->scores));
    }
}
