/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSensorPhalanx.h"

int CSensorPhalanx::requestCalibration(int data, int isImmediate)
{
    if (!isImmediate) {
        if (m_isCalibrationRequested == 1)
            return 0;
    }
    m_requestedCalibration = data;
    m_isCalibrationRequested = 1;
    if (isImmediate)
        checkCalibrationRequest();
    return 1;
}
