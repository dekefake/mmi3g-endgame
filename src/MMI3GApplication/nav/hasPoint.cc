/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRGIPD.h"

int hasPoint(const SNavPoint *position) __asm__("FUN_0827c2f0");
int hasPoint(const SNavPoint *position)
{
    return position != 0 && !position->m_x && !position->m_y;
}
