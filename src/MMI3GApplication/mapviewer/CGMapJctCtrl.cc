/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI13CGMapManeuverEaSERKS1_=0x08125720 _ZN7CHBListI13CGMapManeuverEixEi=0x08125568 _ZN7CHBListI13CGMapManeuverE5clearEv=0x0812588c _ZN12CGMapJctCtrl12findManeuverERKhiP13CGMapManeuver=0x081255a0 _ZN12CGMapJctCtrl12processEventERK12CHBEventBase=0x081258d8 _ZThn64_N12CGMapJctCtrl12processEventERK12CHBEventBase=0x081258cc */
#include "CGMapJctCtrl.h"

template <> void CHBList<CGMapManeuver>::clear();

int CGMapJctCtrl::findManeuver(const unsigned char &id, int state, CGMapManeuver *result)
{
    int isFound = 0;
    CGMapManeuver maneuver;
    if (id == 0)
        return 0;
    for (int i = 0; i < m_maneuvers.count(); i++) {
        maneuver = m_maneuvers[i];
        if (id == (unsigned char)maneuver.m_id || id == (unsigned char)maneuver.m_alternativeId) {
            if (state == maneuver.m_state) {
                if (result)
                    *result = maneuver;
                isFound = 1;
            }
            break;
        }
    }
    return isFound;
}

void CGMapJctCtrl::processEvent(const CHBEventBase &event)
{
    switch (event.m_id) {
    case 0xc0000000:
        m_window.m_isEnabled = m_proxy->isEnabled();
        notifyWindow(0);
        break;
    case 0x80000000:
        m_window.m_isShown = m_isShown;
        notifyWindow(1);
        break;
    case 0xc0000002: {
        int state = m_proxy->m_maneuverState;
        m_maneuvers = m_proxy->m_maneuvers;
        if (state != 2)
            m_maneuvers.clear();
        notify(0);
        break;
    }
    }
}
