/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSensorPhalanx.h"

float CSensorPhalanx::speed() const
{
    return m_motion.speed();
}

void CSensorPhalanx::updateSavedState()
{
    if (m_calibrationState > 2 != m_isCalibrated)
        m_isCalibrated = m_calibrationState > 2;
}
