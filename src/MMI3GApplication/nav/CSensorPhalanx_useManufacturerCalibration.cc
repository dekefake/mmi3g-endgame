/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSensorPhalanx.h"

extern const char textUseManufacturer[] __asm__("s_09a1b400");
extern const char textRequestCancelled[] __asm__("s_09a1b41c");

void CSensorPhalanx::useManufacturerCalibration()
{
    if (m_manufacturerCalibration) {
        trace(2, textUseManufacturer);
        if (m_isCalibrationRequested == 1) {
            m_isCalibrationRequested = 0;
            trace(3, textRequestCancelled);
        }
        requestCalibration(m_manufacturerCalibration, 1);
    }
}
