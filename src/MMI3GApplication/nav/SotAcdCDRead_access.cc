/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */

#include "SotAcdCDRead.h"

int SotAcdCDRead::state() const
{
    return m_state;
}

void SotAcdCDRead::setComplete(int isComplete)
{
    m_isComplete = isComplete;
}

int SotAcdCDRead::isComplete() const
{
    return m_isComplete;
}

int SotAcdCDRead::reloadReason() const
{
    return m_reloadReason;
}

int SotAcdCDRead::isTraced() const
{
    return m_isTraced;
}
