/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CNavDeviceRouteGuidanceCtrl.h"

int CManeuver::getTotalLength()
{
    return m_totalLength;
}
