/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGDeviceScanner.h"

extern const CHBTraceInfo traceScanner __asm__("d_09d0fe00");
extern const char textDSOnScanCompletedScanCompleted[] __asm__("s_09855070");
extern const char textDSOnNetworkNotReadyResetting[] __asm__("s_09855478");
extern const char textDSOnNetworkNotReadyS[] __asm__("s_098554a8");

void CGDeviceScanner::startValidation()
{
    CHBTrace trace(&traceScanner);
    trace.info(textDSOnScanCompletedScanCompleted);
    m_rescanTimer.stop();
    if (m_isTimerPending == 1)
        m_isTimerPending = 0;
    if (m_state == 1) {
        m_state = 4;
        m_validationTimer.stop();
        deviceScanFinished();
    }
}

void CGDeviceScanner::onNetworkNotReady()
{
    CHBTrace trace(&traceScanner);
    trace.info(textDSOnNetworkNotReadyResetting);
    m_boundary = 0;
    if (m_state) {
        trace.info(textDSOnNetworkNotReadyS);
        m_state = 0;
        stopTimers();
        m_nodeCount = 1;
        m_scanDelay = 100;
        setDeviceConfigurationInvalid();
    }
}
