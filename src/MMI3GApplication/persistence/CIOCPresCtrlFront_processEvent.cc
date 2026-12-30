/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c atexit=0x0804bfac _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZGVZN17CIOCPresCtrlFront13processStatusEPK18CHBLogDevInfoEventE5empty=0x09d037b4 _ZZN17CIOCPresCtrlFront13processStatusEPK18CHBLogDevInfoEventE5empty=0x09d037bc __tcf_0=0x08905bc0 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceEvent __asm__("d_09d03748");
extern const char textConnected[] __asm__("s_096bf7c0");
extern const char textDisconnected[] __asm__("s_096bf7d4");
extern const char textStatus[] __asm__("s_096bf7ec");
extern const char textStopTimer[] __asm__("s_096bf7fc");
extern const char textWrongReason[] __asm__("s_096bf808");
extern const CHBTraceInfo traceAnyError __asm__("d_09d0370c");
extern const char textProcessError[] __asm__("s_096bf758");
extern const char textWrongFunctionError[] __asm__("s_096bf768");
extern const CHBTraceInfo traceStatus __asm__("d_09d03718");
extern const char textProcessStatus[] __asm__("s_096bf788");
extern const char textWrongFunctionStatus[] __asm__("s_096bf790");
extern const CHBTraceInfo traceConnected __asm__("d_09d03730");
extern const char textProcessConnected[] __asm__("s_096bf7b4");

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

void CIOCPresCtrlFront::processAnyError(const CHBLogDevInfoEvent *event)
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
    const unsigned short &function = event->function();
    if (function == 0xd0d) {
        trace.info(textProcessError);
        processResponse(event, error);
        CIOCPresCtrlFront::processNextQueueElem();
    } else if (trace.isEnabled(64)) {
        trace.debug(textWrongFunctionError, function);
    }
}

void CIOCPresCtrlFront::processStatus(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceStatus);
    static CPersistenceData empty;
    empty.resize(0, 0);
    const unsigned short &function = event->function();
    if (function == 0xd0d) {
        trace.info(textProcessStatus);
        processResponse(event, 0);
        CIOCPresCtrlFront::processNextQueueElem();
    } else if (trace.isEnabled(64)) {
        trace.debug(textWrongFunctionStatus, function);
    }
}

void CIOCPresCtrlFront::processConnected()
{
    CHBTrace trace(&traceConnected);
    trace.info(textProcessConnected);
    m_device->access()->attach(this);
    m_connected = 1;
    CIOCPresCtrlFront::processNextQueueElem();
}
