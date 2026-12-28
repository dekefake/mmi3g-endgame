/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

int Acelp_ResetDecoder(AcelpDecoder *state) __asm__("FUN_08111db4");

int Acelp_ResetDecoder(AcelpDecoder *state)
{
    int i;

    if (state == 0)
        return -2;
    for (i = 0; i < 242; i++)
        state->synthesis[i] = 0;
    for (i = 0; i < 242; i++)
        state->output[i] = 0;
    for (i = 0; i < 7; i++)
        state->gainMemory[i] = 0;
    state->first = 1;
    return 0;
}
