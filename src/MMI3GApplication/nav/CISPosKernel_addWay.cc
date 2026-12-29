/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CISPos.h"

void CISPosKernel::addWay(int speed)
{
    if (m_roadState) {
        m_meterSinceOnRoad = 0;
        m_meterSinceOffRoad += speed;
    } else {
        m_meterSinceOffRoad = m_roadState;
        m_meterSinceOnRoad += speed;
    }
}
