/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "CISPos.h"
#include "CDiagParameters.h"

int turnAngle(short from, short to) __asm__("FUN_08e80cf8");

void CISPosDemo::turn(short heading)
{
    short value = addHeadings(heading, m_direction);
    m_direction = value;
    int result = absValue(turnAngle(heading, value));
    if (result <= 2)
        m_direction = heading;
}
