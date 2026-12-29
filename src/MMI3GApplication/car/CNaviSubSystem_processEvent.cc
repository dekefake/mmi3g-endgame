/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "COnOffPresCtrl.h"

void CNaviSubSystem::processEvent(const SOnOffEvent *e)
{
    if (e->getId() == -1073741824)
        m_20[0] = naviStatus->shutdownStatus();
}
