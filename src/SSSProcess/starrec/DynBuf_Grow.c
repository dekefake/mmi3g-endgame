/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexfind.h"

int DynBuf_Grow(void **data, int *size, int need) __asm__("FUN_08107a58");

int DynBuf_Grow(void **data, int *size, int need)
{
    void *p;

    if (need > *size) {
        need = need * 5 / 4 + 20;
        p = internStarRec_PAL_realloc(*data, need);
        if (p == 0)
            return 0xd310;
        *data = p;
        *size = need;
    }
    return 0;
}
