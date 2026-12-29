/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CISGyroBiasKalman.h"

void CISGyroBiasKalman::coefficients(float &c0, float &c1, float &c2, float &c3) const
{
    c0 = m_c0;
    c1 = m_c1;
    c2 = m_c2;
    c3 = m_c3;
}
