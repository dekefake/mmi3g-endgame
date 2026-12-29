/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int LangSet_Mask(struct LangSet *langs, struct PNetPhase *phase, unsigned short mask)
{
    int i;

    for (i = 0; i < langs->numNames; i++) {
        if (mask & (unsigned short)(1 << i))
            phase->scores[i] = 0.0;
        else
            phase->scores[i] = -10000.0;
    }
    return 0;
}
