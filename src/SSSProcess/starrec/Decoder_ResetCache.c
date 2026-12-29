/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void Decoder_ResetCache(struct Decoder *decoder)
{
    struct PairScore *cache = decoder->cache;
    struct PairScore *idCache = decoder->idCache;
    unsigned int i;

    for (i = 0; i < 16; i++) {
        idCache[i].phone = -1;
        idCache[i].nextPhone = -1;
        cache[i].phone = -1;
        cache[i].nextPhone = -1;
    }
}
