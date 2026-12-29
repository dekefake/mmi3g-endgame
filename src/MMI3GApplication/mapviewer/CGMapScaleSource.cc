/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
#include "CGMapViewerApp.h"

inline int toMilliseconds(int angle)
{
    return (int)(angle * (3600000000.0 / 4294967296.0));
}

void CGMapScaleSource::requestDistance(const long long &time, const CNavPosition &position)
{
    CGMapPoint point(toMilliseconds(position.longitude()), toMilliseconds(position.latitude()));
    if (!m_proxy->requestDistance(m_client, point, time))
        return;
}
