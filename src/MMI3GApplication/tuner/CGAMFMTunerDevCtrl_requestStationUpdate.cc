/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGAMFMTunerDevCtrl.h"

void CGAMFMTunerDevCtrl::requestStationUpdate()
{
    int frequency = m_announcementStation.m_frequency;
    if (frequency) {
        if (!isFrequencyValid(m_waveband, int(frequency)))
            return;
        m_announcementStation.m_programId.m_value = 0;
        m_announcementStation.m_frequency = 0;
    }
}
