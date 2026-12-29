/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "CISPos.h"

int CISPosFaltMan::isStarting()
{
    if (!m_amount || !m_order.m_falts[0])
        return 0;
    return m_order.m_falts[0]->getState() == 52;
}
