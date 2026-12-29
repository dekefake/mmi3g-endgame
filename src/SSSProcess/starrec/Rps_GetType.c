/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"

int Rps_GetType(struct Rps *rps, int id) __asm__("FUN_08105208");

int Rps_GetType(struct Rps *rps, int id)
{
    struct RpsItem *item = Rps_Find(rps, 0, id);

    if (item == 0)
        return 0x80000000;
    return item->type;
}
