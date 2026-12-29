/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int Feat_ToInt(const struct RpsExtra *extra, struct RpsTable *table, const struct RpsState *state)
{
    int i;

    table->gain = extra->gain + 0.5f < 2147483648.0f ? (int)(extra->gain + 0.5f) : 0x7fffffff;
    for (i = 0; i < state->order + 1; i++) {
        if (extra->values[i] > 0.0f)
            table->values[i] = extra->values[i] * 1024.0f + 0.5f;
        else
            table->values[i] = extra->values[i] * 1024.0f - 0.5f;
    }
    return 0;
}
