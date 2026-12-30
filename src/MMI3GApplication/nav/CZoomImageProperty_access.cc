/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CNavDeviceCtrl.h"

int CZoomImageProperty::getUint8(int b, int c, int d)
{
    return m_mostMember.invoke(b, c, d);
}
