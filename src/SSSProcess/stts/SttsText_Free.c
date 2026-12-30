/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int SttsText_Free(struct SttsMap *map)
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
