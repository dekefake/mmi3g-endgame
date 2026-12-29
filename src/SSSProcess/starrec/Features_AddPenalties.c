/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scoretable.h"

void Features_AddPenalties(int phone, struct ScoreTable *table, int count, short *values, int *scores)
{
    int *index;
    unsigned char *data = table->runs;
    int max = table->maxScore;
    int i;
    int pos;
    int last;
    int sum;
    int penalty;
    int first;
    int value;

    if (data == 0) {
        for (i = 0; i < count; i++)
            scores[i] += max;
    } else {
        index = table->offsets;
        for (i = 0; i < count; i++) {
            pos = index[values[i]];
            last = index[values[i] + 1] - 1;
            first = 1;
            sum = 0;
            penalty = max;
            while (pos <= last && sum <= phone) {
                value = data[pos];
                if (first != 0) {
                    sum += value;
                    first = value == 255;
                } else {
                    if (sum == phone) {
                        penalty = value;
                        break;
                    }
                    first = 1;
                }
                pos++;
            }
            scores[i] += penalty << 4;
            if (scores[i] > table->maxScore)
                scores[i] = table->maxScore;
        }
    }
}
