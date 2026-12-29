/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/starrec.h"
#include "starrec/starrecfile.h"

int StarRecFile_End(int slot) __asm__("FUN_08100290");

int StarRecFile_End(int slot)
{
    int ret = StarRecFile_Verify(slot, 0, 7, 8, 0);

    if (StarRecFile_slots[slot] != 0) {
        internStarRec_PAL_free(StarRecFile_slots[slot]->buf);
        StarRecFile_slots[slot]->buf = 0;
    }
    internStarRec_PAL_free(StarRecFile_slots[slot]);
    StarRecFile_slots[slot] = 0;
    return ret;
}
