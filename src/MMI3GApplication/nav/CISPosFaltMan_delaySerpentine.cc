/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CISPos.h"

void CISPosFaltMan::delaySerpentine(int way)
{
    stopSerpentine();
    if (way)
        m_delay = way;
}
