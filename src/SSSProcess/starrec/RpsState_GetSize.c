/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rpsstate.h"

int RpsState_GetSize(struct RpsState *state)
{
    return state->order + 1;
}
