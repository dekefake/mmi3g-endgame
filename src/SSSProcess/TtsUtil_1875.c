/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "codec/acelp.h"

AcelpEncoderStream *Acelp_CreateEncoder(void) __asm__("FUN_08112754");
extern const short encoderLsf0[512], encoderLsf1[512], encoderLsf2[512];

AcelpEncoderStream *Wbe11Stream_Create(void) __asm__("FUN_080db1d0");

AcelpEncoderStream *Wbe11Stream_Create(void)
{
    AcelpEncoderStream *stream = Acelp_CreateEncoder();
    AcelpEncoder *state;

    if (stream == 0)
        return 0;
    state = stream->state;
    state->shift = 0;
    state->level = 0;
    state->lsfTable[0] = encoderLsf0;
    state->lsfTable[1] = encoderLsf1;
    state->lsfTable[2] = encoderLsf2;
    return stream;
}
