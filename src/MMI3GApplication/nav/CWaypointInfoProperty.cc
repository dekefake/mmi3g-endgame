/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CNavDeviceCtrl.h"

unsigned char CWaypointInfoProperty::getUint8()
{
    return m_paraNumber.getUint8();
}

unsigned char CZoomImageProperty::getUint8()
{
    return m_paraNumber.getUint8();
}

unsigned char CDatabaseInfoProperty::getUint8()
{
    return m_paraNumber.getUint8();
}

unsigned char CSelfTestProperty::getUint8()
{
    return m_paraNumber.getUint8();
}

unsigned char CRouteCriteriaProperty::getUint8()
{
    return m_paraNumber.getUint8();
}
