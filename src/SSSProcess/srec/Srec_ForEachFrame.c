/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "srec.h"

void internStarRec_PAL_free(void *data);
int Srec_AlignWord(struct SrecPhon *phon, struct Block *samples, int rule, int first, int last, int *count,
                   int **durations) __asm__("FUN_080cb448");
int Srec_ForEachFrame(struct FrameScore *score, struct SrecPhon *phon, struct Block *samples,
                      struct Triples *words, void *arg, int (*call)(void *arg, struct FrameScore *score))
    __asm__("FUN_0810c554");

int Srec_ForEachFrame(struct FrameScore *score, struct SrecPhon *phon, struct Block *samples,
                      struct Triples *words, void *arg, int (*call)(void *arg, struct FrameScore *score))
{
    int nstates;
    int *durations;
    int i;
    int nwords;
    int state;
    int phone;
    int size;
    struct StarRecNet *net;
    struct SearchNode *nodes;
    int frame;
    int end;
    int count;
    short *values;
    int *weights;
    int *scores;
    int j;

    net = phon->net;
    size = samples->width;
    nwords = words->count;
    for (i = 0; i < nwords; i++) {
        if (Srec_AlignWord(phon, samples, words->a[i], words->b[i], words->c[i], &nstates, &durations) != 0)
            continue;
        nodes = net->search->nodes;
        frame = words->b[i] + durations[0];
        for (state = 1; state < nstates; state++) {
            phone = nodes[state].code;
            end = frame + durations[state];
            for (; frame < end; frame++) {
                count = samples->sizes[frame];
                values = samples->keys + frame * size;
                weights = samples->values + frame * size;
                scores = score->scores;
                for (j = 0; j < count; j++)
                    scores[j] = weights[j];
                Features_AddPenalties(phone, &phon->features->table, count, values, scores);
                score->frame = frame;
                score->count = count;
                score->values = values;
                call(arg, score);
            }
        }
        internStarRec_PAL_free(durations);
        durations = 0;
    }
    return 0;
}
