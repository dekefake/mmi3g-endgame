/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceEvent __asm__("d_09d03b98");
extern const char textStatus[] __asm__("s_096c8368");
extern const char textWrongReason[] __asm__("s_096c837c");

void CIOCPresCtrlPersistence::processEvent(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceEvent);
    switch (event->reason()) {
    case 11:
        processConnected();
        break;
    case 12:
        processDisconnected();
        break;
    case 1:
        trace.info(textStatus);
        processStatus(event);
        break;
    default:
        trace.warning(textWrongReason, event->reason());
        processAnyError(event);
        break;
    }
}
