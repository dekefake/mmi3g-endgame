/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "codec/acelp.h"

void internStarRec_PAL_free(void *p);
int Acelp_ResetDecoder(AcelpDecoder *state) __asm__("FUN_08111db4");

int Wbd11Stream_Free(AcelpStream *stream) __asm__("FUN_080dacb4");

int Wbd11Stream_Free(AcelpStream *stream)
{
    if (stream == 0)
        return -2;
    if (stream->state == 0)
        return -2;
    internStarRec_PAL_free(stream->state);
    internStarRec_PAL_free(stream);
    return 0;
}

int Wbd11Stream_Reset(AcelpStream *stream) __asm__("FUN_080dace8");

int Wbd11Stream_Reset(AcelpStream *stream)
{
    if (stream == 0)
        return -2;
    return Acelp_ResetDecoder(stream->state);
}
