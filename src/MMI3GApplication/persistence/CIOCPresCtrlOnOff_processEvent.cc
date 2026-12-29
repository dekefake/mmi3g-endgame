/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c atexit=0x0804bfac _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZGVZN17CIOCPresCtrlOnOff13processStatusEPK18CHBLogDevInfoEventE5empty=0x09d039c4 _ZZN17CIOCPresCtrlOnOff13processStatusEPK18CHBLogDevInfoEventE5empty=0x09d039cc __tcf_0=0x08909dac */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceEvent __asm__("d_09d03958");
extern const char textWrongReason[] __asm__("s_096c27d0");
extern const char textStopTimer[] __asm__("s_096c2870");
extern const CHBTraceInfo traceAnyError __asm__("d_09d0391c");
extern const char textProcessError[] __asm__("s_096c26e4");
extern const char textWrongFunctionError[] __asm__("s_096c2704");
extern const CHBTraceInfo traceStatus __asm__("d_09d03928");
extern const char textProcessStatus[] __asm__("s_096c2748");
extern const char textWrongFunctionStatus[] __asm__("s_096c2768");
extern const CHBTraceInfo traceConnected __asm__("d_09d03940");
extern const char textProcessConnected[] __asm__("s_096c27ac");

void CIOCPresCtrlOnOff::processEvent(const CHBLogDevInfoEvent *event)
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

void CIOCPresCtrlOnOff::processAnyError(const CHBLogDevInfoEvent *event)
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
    if (function == 0xd0e) {
        trace.info(textProcessError);
        processResponse(event, error);
        CIOCPresCtrlOnOff::processNextQueueElem();
    } else if (trace.isEnabled(64)) {
        trace.debug(textWrongFunctionError, function);
    }
}

void CIOCPresCtrlOnOff::processStatus(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceStatus);
    static CPersistenceData empty;
    empty.resize(0, 0);
    const unsigned short &function = event->function();
    if (function == 0xd0e) {
        trace.info(textProcessStatus);
        processResponse(event, 0);
        CIOCPresCtrlOnOff::processNextQueueElem();
    } else if (trace.isEnabled(64)) {
        trace.debug(textWrongFunctionStatus, function);
    }
}

void CIOCPresCtrlOnOff::processConnected()
{
    CHBTrace trace(&traceConnected);
    trace.info(textProcessConnected);
    m_device->access()->attach(this);
    m_connected = 1;
    CIOCPresCtrlOnOff::processNextQueueElem();
}
