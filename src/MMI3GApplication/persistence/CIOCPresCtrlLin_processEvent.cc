/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c atexit=0x0804bfac _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZGVZN22CIOCPresCtrlLinDevices13processStatusEPK18CHBLogDevInfoEventE5empty=0x09d03e74 _ZZN22CIOCPresCtrlLinDevices13processStatusEPK18CHBLogDevInfoEventE5empty=0x09d03e7c __tcf_0=0x089181b4 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceEvent __asm__("d_09d03e08");
extern const char textWrongReason[] __asm__("s_096c9e08");
extern const CHBTraceInfo traceAnyError __asm__("d_09d03d9c");
extern const char textProcessError[] __asm__("s_096c9d74");
extern const char textWrongFunctionError[] __asm__("s_096c9d8c");
extern const CHBTraceInfo traceStatus __asm__("d_09d03da8");
extern const char textProcessStatus[] __asm__("s_096c9db8");
extern const char textWrongFunctionStatus[] __asm__("s_096c9dc8");
extern const char *logPrefix __asm__("d_09a50338");
extern const char *logName __asm__("d_09a50334");

void CIOCPresCtrlLinDevices::processEvent(const CHBLogDevInfoEvent *event)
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
        stopTimer(0);
        processStatus(event);
        break;
    default:
        trace.warning(textWrongReason, event->reason());
        stopTimer(0);
        processAnyError(event);
        break;
    }
}

void CIOCPresCtrlLinDevices::processAnyError(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceAnyError);
    int error;
    switch (event->reason()) {
    case 4:
    case 14:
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
    unsigned short function = event->function();
    if (function == 0xd04) {
        trace.warning(textProcessError, logPrefix);
        processResponseLin(event, error);
        CIOCPresCtrlLinDevices::processNextQueueElem();
    } else {
        trace.warning(textWrongFunctionError, logPrefix, logName, function);
    }
}

void CIOCPresCtrlLinDevices::processStatus(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceStatus);
    static CPersistenceData empty;
    empty.resize(0, 0);
    unsigned short function = event->function();
    if (function == 0xd04) {
        trace.info(textProcessStatus, logPrefix);
        processResponseLin(event, 0);
        CIOCPresCtrlLinDevices::processNextQueueElem();
    } else {
        trace.warning(textWrongFunctionStatus, logPrefix, logName, function);
    }
}
