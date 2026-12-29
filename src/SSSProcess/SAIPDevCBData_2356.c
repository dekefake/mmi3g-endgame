/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/starrec.h"
#include "starrec/starrecfile.h"

void StarRecFile_Close(int slot) __asm__("FUN_080ffd28");

void StarRecFile_Close(int slot)
{
    if (StarRecFile_slots[slot] != 0) {
        internStarRec_PAL_free(StarRecFile_slots[slot]->buf);
        StarRecFile_slots[slot]->buf = 0;
    }
    internStarRec_PAL_free(StarRecFile_slots[slot]);
    StarRecFile_slots[slot] = 0;
}
