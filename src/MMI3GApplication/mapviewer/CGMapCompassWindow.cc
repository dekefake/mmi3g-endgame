/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN18CGMapCompassWindow7setSizeERK10CGMapPoint=0x08121f2c */
#include "CGMapCompassCtrl.h"

void CGMapCompassWindow::setSize(const CGMapPoint &size)
{
    m_window.m_size = size;
    m_proxy->setSize(size.x(), size.y());
    if (m_ctrl)
        m_ctrl->notifyWindow(3);
}
