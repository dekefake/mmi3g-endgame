/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void PNetPhase_Init(struct PNetPhase *phase)
{
    phase->next = -1;
    phase->nested = 0;
    phase->convert = 1;
    phase->child = -1;
    phase->begin = -1;
    phase->end = -1;
    phase->f32 = 0;
}
