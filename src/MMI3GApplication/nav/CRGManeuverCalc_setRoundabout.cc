/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRGManeuverCalc.h"

int isRoundabout(CRGManeuver *) __asm__("FUN_0829b3f0");

void CRGManeuverCalc::setRoundabout(CRGManeuver *previous, const CRGJunction *junction, CRGManeuver *maneuver)
{
    if (isRoundabout(previous)) {
        setAction(maneuver, 1);
        maneuver->m_direction = junction->m_direction;
        maneuver->m_isCrossing = 2;
    }
}
