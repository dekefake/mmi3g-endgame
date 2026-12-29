/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN13CGMap2DCamera12setZoomStateERKi=0x08122684 */
#include "CGMap2DCtrl.h"

void CGMap2DCamera::setZoomState(const int &state)
{
    if (m_viewMode) {
        m_proxy->setZoomState(state);
        m_zoomState = state;
    }
}
