/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scoreblock.h"

int LogAdd(int a, int b) __asm__("FUN_0810e2d8");
int LogExp(int value) __asm__("FUN_0810e3cc");

int ScoreBlock_Add(struct ScoreBlock *block, struct FrameScore *score, struct Row *rows)
{
    int row = score->frame;
    int *values = score->scores;
    int *out;
    int id;
    short *ids = score->values;
    int width = rows->width;
    int sum;
    int count = score->count;
    int i;
    int *in;
    int *total = block->sums;
    int *weights = block->counts;
    int weight;
    int j;

    sum = 4095;
    for (i = 0; i < count; i++)
        sum = LogAdd(sum, values[i]);
    in = rows->data + row * width;
    for (i = 0; i < count; i++) {
        id = ids[i];
        weight = LogExp(values[i] - sum) << 7 >> 12;
        weights[id] += weight;
        out = total + id * width;
        for (j = 0; j < width; j++)
            out[j] += weight * in[j] >> 9;
    }
    return 0;
}
