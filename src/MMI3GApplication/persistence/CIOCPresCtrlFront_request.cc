/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceReadString __asm__("d_09d0376c");
extern const CHBTraceInfo traceReadBuffer __asm__("d_09d03784");
extern const CHBTraceInfo traceReadInt __asm__("d_09d0379c");
extern const CHBTraceInfo traceWriteInt __asm__("d_09d037a8");
extern const char textReadString[] __asm__("s_096bf4e4");
extern const char textInvalidKey[] __asm__("s_096bf008");
extern const char textReadBuffer[] __asm__("s_096bf54c");
extern const char textReadInt[] __asm__("s_096bf61c");
extern const char textEjectLockState[] __asm__("s_096bf57c");
extern const char textIsFrontAvailable[] __asm__("s_096bf590");
extern const char textRemoteFrequencyRange[] __asm__("s_096bf5ac");
extern const char textWakeupReason[] __asm__("s_096bf5cc");
extern const char textWrongReadIntKey[] __asm__("s_096bf648");
extern const char textWriteInt[] __asm__("s_096bf920");
extern const char textWriteEjectLockState[] __asm__("s_096bf958");
extern const char textWrongWriteIntKey[] __asm__("s_096bf988");

void CIOCPresCtrlFront::requestReadString(const long long &key)
{
    CHBTrace trace(&traceReadString);
    trace.info(textReadString, key);
    if (key == 0x500009) {
        processReadString(key, 0);
    } else {
        CHBString text(textInvalidKey);
        m_stub->responseReadString(3, key, text, 2);
    }
}

void CIOCPresCtrlFront::requestReadBuffer(const long long &key)
{
    CHBTrace trace(&traceReadBuffer);
    trace.info(textReadBuffer, key);
    if (key >= 0x500004 && key <= 0x500008) {
        processReadBuffer(key, 0);
    } else {
        CPersistenceData data;
        m_stub->responseReadBuffer(3, key, data, 2);
    }
}

void CIOCPresCtrlFront::requestReadInt(const long long &key)
{
    CHBTrace trace(&traceReadInt);
    trace.info(textReadInt, key);
    switch (key) {
    case 0x500000:
        trace.info(textEjectLockState);
        processReadInt(key, 0);
        break;
    case 0x500002:
        trace.info(textIsFrontAvailable);
        processReadInt(key, 0);
        break;
    case 0x500003:
        trace.info(textRemoteFrequencyRange);
        processReadInt(key, 0);
        break;
    case 0x50000a:
        trace.info(textWakeupReason);
        processReadInt(key, 0);
        break;
    default:
        trace.info(textWrongReadIntKey);
        m_stub->responseReadInt(3, key, -1, 2);
        break;
    }
}

void CIOCPresCtrlFront::requestWriteInt(const long long &key, const int &value)
{
    CHBTrace trace(&traceWriteInt);
    trace.info(textWriteInt, key, value);
    switch (key) {
    case 0x500000:
    case 0x500001:
        trace.info(textWriteEjectLockState);
        processWriteInt(key, value, 0);
        break;
    default:
        trace.info(textWrongWriteIntKey);
        m_stub->responseWriteInt(3, key, 2);
        break;
    }
}
