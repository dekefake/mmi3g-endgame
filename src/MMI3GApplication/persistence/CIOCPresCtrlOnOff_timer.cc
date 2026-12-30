/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceTimer __asm__("d_09d038d4");
extern const char textTimeout[] __asm__("s_096c287c");
extern const char textNoString[] __asm__("s_096c28cc");
extern const char textWrongOperation[] __asm__("s_096c28d8");

void CIOCPresCtrlOnOff::processTimer(const CHBTimerEvent *event)
{
    CHBTrace trace(&traceTimer);
    if (hbTimerEquals(event->timer(), m_timer)) {
        trace.warning(textTimeout);
        stopTimer();
        switch (m_operation) {
        case 1:
            m_stub->responseReadInt(3, m_key, 0x7fffffff, 8);
            break;
        case 2:
            m_stub->responseWriteInt(3, m_key, 8);
            break;
        case 3:
            m_stub->responseReadString(3, m_key, CHBString(textNoString), 8);
            break;
        case 4:
            m_stub->responseWriteString(3, m_key, 8);
            break;
        case 5: {
            CPersistenceData data;
            m_stub->responseReadBuffer(3, m_key, data, 8);
            break;
        }
        case 6:
            m_stub->responseWriteBuffer(3, m_key, 8);
            break;
        case 7: {
            CPersistenceIntArray data;
            m_stub->responseReadArray(3, m_key, data, 8);
            break;
        }
        case 8:
            m_stub->responseWriteArray(3, m_key, 8);
            break;
        default:
            trace.error(textWrongOperation);
        }
        resetRequest();
        CIOCPresCtrlOnOff::processNextQueueElem();
    }
}
