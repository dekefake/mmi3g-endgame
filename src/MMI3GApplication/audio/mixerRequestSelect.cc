/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/tuner */
#include "CGAMFMTunerDevCtrl.h"

void CTunerProperties::requestStation(const unsigned &station)
{
    int waveband = m_devCtrl->m_waveband;
    const CGAMFMTunerConfig &config = m_devCtrl->m_config;
    if (config.m_piSearchDisabled && config.m_checkFrequency && !config.m_audioFocusEnabled) {
        waveband = m_devCtrl->isStationListAM(station);
        if (waveband != -1)
            m_devCtrl->m_exclusiveFSM.setWaveband(waveband);
    }
    if (waveband != -1 && m_devCtrl->isFrequencyValid(waveband, station)) {
        STunerRequest request;
        request.m_type = 0;
        request.m_waveband = station;
        m_devCtrl->m_requestFSM.request(request, m_devCtrl->m_config.getAbortAnnouncement(request.m_type), m_devCtrl->isRequestAborting(request.m_type));
    }
}
