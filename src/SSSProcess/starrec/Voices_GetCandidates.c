/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "voices.h"

int Voices_GetCandidates(struct Voices *voices, int max, int *num, short *ids, int *scores)
{
    int count = voices->ncandidates;
    short *id = voices->ids;
    int *score = voices->scores;
    int i;
    int j;
    int best;
    short bestId;
    int bestScore;

    if (max > count)
        max = count;
    for (i = 0; i < max; i++) {
        best = i;
        bestId = id[i];
        bestScore = score[i];
        for (j = i + 1; j < count; j++) {
            if (bestScore > score[j]) {
                bestId = id[j];
                bestScore = score[j];
                best = j;
            }
        }
        id[best] = id[i];
        score[best] = score[i];
        id[i] = bestId;
        ids[i] = bestId;
        score[i] = bestScore;
        scores[i] = bestScore;
    }
    *num = max;
    return 0;
}
