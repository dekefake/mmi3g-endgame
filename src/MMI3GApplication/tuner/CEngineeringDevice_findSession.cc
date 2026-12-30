/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGEngineeringActionHandler.h"

int CEngineeringDevice::findSession(const unsigned short &function)
{
    int index = m_sessions.indexOfValue(function);
    if (index == -1)
        return NO_SESSION;
    return m_sessions.keyAt(index);
}
