/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "acelp.h"

int Acelp_FreeEncoder(AcelpEncoderStream *stream) __asm__("FUN_08112958");
int Acelp_ResetEncoder(AcelpEncoderStream *stream) __asm__("FUN_081129a0");
int Acelp_EncoderFlags(AcelpEncoderStream *stream) __asm__("FUN_08112aae");

int Wbe11Stream_Free(AcelpEncoderStream *stream) __asm__("FUN_080db21c");

int Wbe11Stream_Free(AcelpEncoderStream *stream)
{
    return Acelp_FreeEncoder(stream);
}

int Wbe11Stream_Reset(AcelpEncoderStream *stream) __asm__("FUN_080db230");

int Wbe11Stream_Reset(AcelpEncoderStream *stream)
{
    return Acelp_ResetEncoder(stream);
}

int Wbe11Stream_GetFlags(AcelpEncoderStream *stream) __asm__("FUN_080db244");

int Wbe11Stream_GetFlags(AcelpEncoderStream *stream)
{
    return Acelp_EncoderFlags(stream);
}
