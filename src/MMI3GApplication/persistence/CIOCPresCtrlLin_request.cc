/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceWriteInt __asm__("d_09d03e68");
extern const CHBTraceInfo traceReadBuffer __asm__("d_09d03e44");
extern const CHBTraceInfo traceReadString __asm__("d_09d03e2c");
extern const char textWriteInt[] __asm__("s_096c9bb0");
extern const char textResetMaximumTemperature[] __asm__("s_096c991c");
extern const char textWrongWriteIntKey[] __asm__("s_096c9be8");
extern const char textReadBuffer[] __asm__("s_096c9c50");
extern const char textWrongReadBufferKey[] __asm__("s_096c9c80");
extern const char textReadString[] __asm__("s_096c9f18");
extern const char textInvalidKey[] __asm__("s_096c9f48");
extern const char *logPrefix __asm__("d_09a50338");

void CIOCPresCtrlLinDevices::requestWriteInt(const long long &key, const int &value)
{
    CHBTrace trace(&traceWriteInt);
    trace.info(textWriteInt, logPrefix, value, key);
    switch (key) {
    case 0x10403:
        trace.info(textResetMaximumTemperature);
        processWriteInt(key, value, 0);
        break;
    default:
        trace.warning(textWrongWriteIntKey);
        m_stub->responseWriteInt(3, key, 2);
        break;
    }
}

void CIOCPresCtrlLinDevices::requestReadBuffer(const long long &key)
{
    CHBTrace trace(&traceReadBuffer);
    trace.info(textReadBuffer, logPrefix, key);
    switch (key) {
    case 0x10000 ... 0x1ffff:
        processReadBufferLin(key, 0);
        break;
    default: {
        CPersistenceData data;
        trace.warning(textWrongReadBufferKey);
        m_stub->responseReadBuffer(3, key, data, 2);
        break;
    }
    }
}

void CIOCPresCtrlLinDevices::requestReadString(const long long &key)
{
    CHBTrace trace(&traceReadString);
    trace.info(textReadString, logPrefix, key);
    switch (key) {
    case 0x10000 ... 0x1ffff:
        processReadStringLin(key, 0);
        break;
    default: {
        CHBString text(textInvalidKey);
        m_stub->responseReadString(3, key, text, 2);
        break;
    }
    }
}
