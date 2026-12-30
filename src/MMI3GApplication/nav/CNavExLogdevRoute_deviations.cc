/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavExLogdevRoute.h"

int CNavExLogdevRoute::sendDeviations(int routeHandle, const CNavDeviationList &list)
{
    m_buffer.writeCount(1);
    int isSent = list.write(m_buffer);
    if (isSent)
        isSent = sendDeviationCalculate(routeHandle, m_buffer);
    return isSent;
}
