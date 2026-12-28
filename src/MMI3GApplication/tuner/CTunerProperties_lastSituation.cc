/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/tuner */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#define private public
#include "CGAMFMTunerDevCtrl.h"

extern const CHBTraceInfo traceLastSituation __asm__("d_09cd90f4");
extern const char sLastSituation[] __asm__("s_09494100");

enum { PROFILE_NEW = 0, PROFILE_PENDING = 1, PROFILE_STORED = 2 };

void CTunerProperties::statusLastSituation(const int &regionMode, const int &frequencyFix, const int &trafficSwitch,
                                           const int &waveband, const int &frequencyFM, const int &frequencySW,
                                           const int &frequencyLW, const int &frequencyAM, const int &hdMode,
                                           const int &diversityMode)
{
    CHBTrace trace(&traceLastSituation);
    trace.info(sLastSituation, waveband, frequencyFM, frequencySW, frequencyLW, frequencyAM);
    m_devCtrl->m_lastSettings.m_regionMode = regionMode;
    m_devCtrl->m_lastSettings.m_frequencyFix = frequencyFix;
    m_devCtrl->m_lastSettings.m_trafficSwitch = trafficSwitch;
    m_devCtrl->m_lastSettings.m_waveband = waveband;
    m_devCtrl->m_lastSettings.m_frequencyFM = frequencyFM;
    const int shortWave = frequencySW;
    m_devCtrl->m_lastSettings.m_frequencySW = shortWave;
    m_devCtrl->m_lastSettings.m_frequencyLW = frequencyLW;
    m_devCtrl->m_lastSettings.m_frequencyAM = frequencyAM;
    m_devCtrl->m_lastSettings.m_diversityMode = diversityMode;
    m_devCtrl->m_exclusiveFSM.setWaveband(waveband);
    if (m_profileComplete == 1) {
        m_devCtrl->m_profileState = !m_devCtrl->isProfileRestored() ? PROFILE_STORED : PROFILE_NEW;
        m_devCtrl->m_masterFSM.deviceLastSituation(m_devCtrl->m_profileState == PROFILE_STORED);
    } else {
        m_devCtrl->m_profileState = PROFILE_PENDING;
    }
}
