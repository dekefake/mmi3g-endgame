/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scoretable.h"
#include "voices.h"

int LogAdd(int a, int b) __asm__("FUN_0810e2d8");

static inline void Scores_Clear(int *scores, int count, int max)
{
    int *end = scores + count;
    int *p;

    for (p = scores; p < end; p++)
        *p = max;
}

static inline void Scores_AddRuns(int *scores, struct ScoreTable *table, struct VoiceBest *best)
{
    unsigned char *runs;
    short *indices;
    int *base;
    int *offsets;
    int count;

    count = best->voiceNum;
    indices = best->voiceIds;
    base = best->voiceScores;
    offsets = table->offsets;
    runs = table->runs;
    if (runs == 0)
        return;
    while (count > 0) {
        int *cur;
        int skip;
        int score;
        unsigned char *run;
        unsigned char *end;

        run = runs + offsets[*indices];
        end = runs + offsets[*indices + 1];
        skip = 1;
        cur = scores;
        score = *base;
        while (run < end) {
            unsigned int value = *run;

            if (skip) {
                cur += value;
                skip = value == 255;
            } else {
                int sum = score + (value << 4);

                skip = 1;
                *cur = LogAdd(*cur, sum);
                if (*cur > table->maxScore)
                    *cur = table->maxScore;
            }
            run++;
        }
        indices++;
        base++;
        count--;
    }
}

void Scores_Accumulate(int *scores, struct ScoreTable *table, struct VoiceBest *best)
{
    Scores_Clear(scores, table->count, table->maxScore);
    Scores_AddRuns(scores, table, best);
}
