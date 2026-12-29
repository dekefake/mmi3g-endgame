/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"
#include "voices.h"

int VoiceBest_Create(struct VoiceBest **handle)
{
    struct VoiceBest *best = internStarRec_PAL_calloc(1, sizeof(struct VoiceBest));

    if (best == 0)
        return 0xa810;
    best->scores = internStarRec_PAL_calloc(10, 12);
    if (best->scores == 0) {
        VoiceBest_Free(&best);
        return 0xa810;
    }
    *handle = best;
    best->voiceScores = best->scores + 10;
    best->ids = (short *)(best->scores + 20);
    best->voiceIds = (short *)(best->scores + 25);
    return 0;
}
