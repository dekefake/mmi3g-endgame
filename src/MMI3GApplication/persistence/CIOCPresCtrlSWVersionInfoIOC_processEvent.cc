/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceEvent __asm__("d_09d03634");
extern const char textConnected[] __asm__("s_096be840");
extern const char textDisconnected[] __asm__("s_096be854");
extern const char textStatus[] __asm__("s_096be86c");
extern const char textWrongReason[] __asm__("s_096be87c");
extern const CHBTraceInfo traceAnyError __asm__("d_09d03610");

void CIOCPresCtrlSWVersionInfoIOC::processEvent(const CHBLogDevInfoEvent *event)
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

void CIOCPresCtrlSWVersionInfoIOC::processAnyError(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceAnyError);
    int error;
    switch (event->reason()) {
    case 14:
        m_device->access()->detach();
    case 4:
        error = 4;
        break;
    case 8:
    case 9:
    case 10:
        error = 8;
        break;
    default:
        error = 5;
        break;
    }
    processResponse(event, error);
}
