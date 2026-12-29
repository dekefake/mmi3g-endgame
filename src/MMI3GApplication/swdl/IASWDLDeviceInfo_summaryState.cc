/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "IASWDLDeviceInfo.h"

int IASWDLDeviceInfo::summaryState(int result) const
{
    if (!result)
        return 1;
    if (result == 1)
        return 2;
    if (result == 2)
        return 3;
    if (result == 3)
        return 4;
    if (result == 4)
        return 5;
    return 0;
}
