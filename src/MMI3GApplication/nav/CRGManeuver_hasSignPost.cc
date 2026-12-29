/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRGManeuver.h"
#include "CRGSegInfo.h"

int textLength(const void *text) __asm__("FUN_082968f0");

int CRGManeuver::hasSignPost()
{
    return textLength((const char *)this + 1536) != 0;
}
