/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/bt -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSWDLDevCtrlProgress.h"
#include "CHBTrace.h"
#include "CASWDownloadCtrlDataContainerCore.h"

extern const CHBTraceInfo tiUserFeedback __asm__("d_09ce3174");
extern const char textWaitMinForUserFeedback[] __asm__("s_095a7e4c");

void CSWDLDevCtrlProgress::startFeedbackTimer()
{
    CHBTrace trace(&tiUserFeedback);
    if (swdlContainer()->isUserUpdate()) {
        trace.info(textWaitMinForUserFeedback);
        m_feedbackTimer.start(120000, 1);
    }
}
