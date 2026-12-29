/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CtemicphonebookmostdeviceCtrl.h"

int CtemicphonebookmostdeviceCtrl::mapResult(int result)
{
    int result2;
    result2 = 0;
    if (result != 1)
        result2 = 32;
    return result2;
}
