/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CGdbConvRoute.h"

int CGdbConvRoute::isForRawRoute(int rawRouteId) const
{
    int result = 0;
    if (!m_36 || m_36 == rawRouteId)
        result = 1;
    return result;
}
