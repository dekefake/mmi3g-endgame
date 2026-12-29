/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c atexit=0x0804bfac _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZGVZN23CIOCPresCtrlPersistence13processStatusEPK18CHBLogDevInfoEventE5empty=0x09d03c44 _ZZN23CIOCPresCtrlPersistence13processStatusEPK18CHBLogDevInfoEventE5empty=0x09d03d74 __tcf_0=0x0890e208 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceEvent __asm__("d_09d03b98");
extern const char textStatus[] __asm__("s_096c8368");
extern const char textWrongReason[] __asm__("s_096c837c");
extern const CHBTraceInfo traceStatus __asm__("d_09d03b38");
extern const char textProcessStatus[] __asm__("s_096c832c");
extern const char textWrongFunctionStatus[] __asm__("s_096c8340");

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

void CIOCPresCtrlPersistence::processStatus(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceStatus);
    static CPersistenceData empty;
    empty.resize(0, 0);
    const unsigned short &function = event->function();
    if (function == 0xd08) {
        trace.info(textProcessStatus);
        processResponse(event, 0);
        CIOCPresCtrlPersistence::processNextQueueElem();
    } else if (trace.isEnabled(64)) {
        trace.debug(textWrongFunctionStatus, function);
    }
}
