/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CNavDeviceCtrl.h"

int CZoomImageProperty::number()
{
    return m_mostTrailNumber.value();
}

int CZoomImageProperty::getInt32()
{
    return m_452.getInt32();
}

const CHBString &CDatabaseUpdateProperty::getValue()
{
    return m_paraString.getValue();
}
