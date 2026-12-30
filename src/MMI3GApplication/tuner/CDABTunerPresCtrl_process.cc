/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CDABTunerPresCtrl.h"

extern const CHBTraceInfo traceCDABTunerPresCtrlProcessProcessingSeekService __asm__("d_09d0082c");
extern const char textProcessProcessingSeekService[] __asm__("s_096949a0");
extern const CHBTraceInfo traceCDABTunerPresCtrlProcessProcessingTuneEnsemble __asm__("d_09d00820");
extern const CHBTraceInfo traceCDABTunerPresCtrlProcessProcessingSelectAudioService __asm__("d_09d00814");
extern const CHBTraceInfo traceCDABTunerPresCtrlProcessProcessingSelectUserAppRU __asm__("d_09d00808");

void CDABTunerPresCtrl::processProcessingSeekService()
{
    CHBTrace trace(&traceCDABTunerPresCtrlProcessProcessingSeekService);
    printSeekServiceModeDsi(textProcessProcessingSeekService, m_seekMode);
    if (m_seekState)
        m_seekTimer.start(4000, 1);
}

void CDABTunerPresCtrl::processProcessingTuneEnsemble()
{
    CHBTrace trace(&traceCDABTunerPresCtrlProcessProcessingTuneEnsemble);
    if (m_tuneState)
        m_tuneTimer.start(4000, 1);
}

void CDABTunerPresCtrl::processProcessingSelectAudioService()
{
    CHBTrace trace(&traceCDABTunerPresCtrlProcessProcessingSelectAudioService);
    if (m_selectState)
        m_selectTimer.start(4000, 1);
}

void CDABTunerPresCtrl::processProcessingSelectUserAppRU()
{
    CHBTrace trace(&traceCDABTunerPresCtrlProcessProcessingSelectUserAppRU);
    if (m_selectDataState)
        m_selectDataTimer.start(4000, 1);
}
