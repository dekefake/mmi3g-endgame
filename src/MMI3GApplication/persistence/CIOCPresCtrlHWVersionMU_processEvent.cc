/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceEvent __asm__("d_09d040b4");
extern const char textConnected[] __asm__("s_096ccbec");
extern const char textDisconnected[] __asm__("s_096ccc00");
extern const char textStatus[] __asm__("s_096ccc18");
extern const char textWrongReason[] __asm__("s_096ccc28");
extern const CHBTraceInfo traceAnyError __asm__("d_09d04090");
extern const char textNotAvailable[] __asm__("s_096ccb94");
extern const char textTimeout[] __asm__("s_096ccbb4");
extern const char textCorrupt[] __asm__("s_096ccbd0");

void CIOCPresCtrlHWVersionMU::processEvent(const CHBLogDevInfoEvent *event)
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
        processResponse(event, 0);
        break;
    default:
        trace.warning(textWrongReason, event->reason());
        processAnyError(event);
        break;
    }
}

void CIOCPresCtrlHWVersionMU::processAnyError(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceAnyError);
    int error;
    switch (event->reason()) {
    case 4:
    case 14:
        if (trace.isEnabled(64))
            trace.debug(textNotAvailable, event->reason());
        error = 4;
        break;
    case 8:
    case 9:
    case 10:
        if (trace.isEnabled(64))
            trace.debug(textTimeout, event->reason());
        error = 8;
        break;
    default:
        if (trace.isEnabled(64))
            trace.debug(textCorrupt, event->reason());
        error = 5;
        break;
    }
    processResponse(event, error);
}
