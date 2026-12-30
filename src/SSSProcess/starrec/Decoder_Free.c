/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void Decoder_Free(struct Decoder **handle)
{
    struct Decoder *decoder = *handle;

    if (decoder != 0) {
        SIG_FREE(decoder->cache);
        SIG_FREE(decoder->idCache);
        SIG_FREE(decoder->active);
        SIG_FREE(decoder->silent);
        SIG_FREE(decoder->rules);
        SIG_FREE(*handle);
    }
}
