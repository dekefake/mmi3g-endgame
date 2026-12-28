/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btprof.h"

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");

void *io_malloc(int n) __asm__("FUN_081d81d0");

void *io_malloc(int n)
{
    return internStarRec_PAL_malloc(n);
}
