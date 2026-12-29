/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
#include "CGZoomCtrl.h"

void CGManoeuverZoomCtrl::setScales(const CMapTypeScalesList &scales)
{
    if (scales.count() > 0) {
        m_scales = scales;
        interpolateScales();
    } else {
        m_scales.clear();
        m_isEnabled = 0;
        notify(2);
    }
}

void CGAutoZoomCtrl::setZooms(const CMapTypeZoomList &dayZooms, const CMapTypeZoomList &nightZooms)
{
    if (dayZooms.count() > 0)
        m_dayZooms = dayZooms;
    else
        m_dayZooms.clear();
    if (nightZooms.count() > 0)
        m_nightZooms = nightZooms;
    else
        m_nightZooms.clear();
    if (nightZooms.count() == 0 && dayZooms.count() == 0) {
        m_isEnabled = 0;
        notify(1);
    }
}
