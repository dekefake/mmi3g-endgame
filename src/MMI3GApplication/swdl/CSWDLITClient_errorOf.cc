/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CSWDLITClient.h"

extern const char s_file[] __asm__("s_095c3264");

int CSWDLITClient::errorOf(int result)
{
    int result2;
    if (!result) {
        hbAssertFailed(859, s_file);
        result2 = 8;
    } else {
        result2 = 1;
        if (result == 1)
            return result2;
        result2 = 2;
        if (result == 2)
            return result2;
        result2 = 3;
        if (result == 3)
            return result2;
        result2 = 4;
        if (result == 4)
            return result2;
        result2 = 5;
        if (result == 5)
            return result2;
        result2 = 6;
        if (result == 6)
            return result2;
        result2 = 7;
        if (result == 7)
            return result2;
        result2 = 8;
    }
    return result2;
}
