/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CISGyroBiasKalman.h"

int CISGyroBiasKalman::isInRange() const
{
    return m_isValid != 0 && m_temperature >= m_from && m_temperature <= m_to;
}
