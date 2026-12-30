/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CISLitSearchPool.h"

int CISLitSearchPool::prepareTexts(const CISLitColumns *columns, int mode)
{
    if (!prepare(columns, mode))
        return 0;
    CISLitSearchSlot *slot = getActive();
    if (slot)
        return fillColumns(slot, const_cast<CISLitColumns *>(columns), mode);
    return 1;
}
