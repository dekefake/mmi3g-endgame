/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceEvent __asm__("d_09d03748");
extern const char textConnected[] __asm__("s_096bf7c0");
extern const char textDisconnected[] __asm__("s_096bf7d4");
extern const char textStatus[] __asm__("s_096bf7ec");
extern const char textStopTimer[] __asm__("s_096bf7fc");
extern const char textWrongReason[] __asm__("s_096bf808");

void CIOCPresCtrlFront::processEvent(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceEvent);
    switch (event->reason()) {
    case 11:
        trace.info(textConnected);
        processConnected();
        break;
    case 12:
        trace.info(textDisconnected);
        processDisconnected();
        break;
    case 1:
        trace.info(textStatus);
        trace.info(textStopTimer);
        stopTimer();
        processStatus(event);
        break;
    default:
        trace.warning(textWrongReason, event->reason());
        trace.info(textStopTimer);
        stopTimer();
        processAnyError(event);
        break;
    }
}
