/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRGManeuver.h"

int CRGManeuver::isMotorwayExit()
{
    return m_nameKind != 0;
}
