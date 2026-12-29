/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CASWDownloadCtrlDataContainer.h"

extern const char fileIASWDLDeviceInfo[] __asm__("s_095c6f98");

int toDeviceInfoState(int state) __asm__("FUN_086c4ea0");
int toDeviceInfoState(int state)
{
    if (!state)
        return 1;
    if (state == 1)
        return 2;
    if (state == 2)
        return 3;
    if (state == 3)
        return 4;
    if (state == 4)
        return 5;
    if (state == 5)
        return 6;
    if (state == 6)
        return 7;
    if (state == 7)
        return 8;
    if (state == 8)
        return 9;
    if (state == 9)
        return 10;
    if (state == 10)
        return 11;
    if (state == 11)
        return 12;
    if (state == 12)
        return 13;
    if (state == 255)
        return 0;
    hbAssertFailed(135, fileIASWDLDeviceInfo);
    return 0;
}
