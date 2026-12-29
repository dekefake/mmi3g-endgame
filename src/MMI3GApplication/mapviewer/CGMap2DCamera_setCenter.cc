/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMap2DCtrl.h"

void CGMap2DCamera::setCenter(const CGMapPosition &center)
{
    if ((unsigned)(m_viewMode - 2) <= 1)
        m_proxy->setCameraCenter(center);
}
