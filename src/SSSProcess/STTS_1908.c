/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts/stts.h"

int SttsMap_Free(struct SttsMap *map) __asm__("FUN_080dd264");

int SttsMap_Free(struct SttsMap *map)
{
    if (map != 0) {
        internStarRec_PAL_free(map->keys);
        map->keys = 0;
        internStarRec_PAL_free(map->values);
        map->values = 0;
        internStarRec_PAL_free(map->text);
        map->text = 0;
        map->count = -1;
    }
    return 0;
}
