/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CISLitSearchPool.h"

int CISLitSearchPool::fillColumns(CISLitSearchSlot *slot, CISLitColumns *columns, int isComplete)
{
    return readColumns(slot, columns) != 0 && prepare(columns, isComplete) != 0;
}
