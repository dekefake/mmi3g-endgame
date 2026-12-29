/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CNavDeviceCtrl.h"

int CWaypointGuidanceProperty::number(int b, int c, int d)
{
    return m_mostTarget.invoke(b, c, d);
}
