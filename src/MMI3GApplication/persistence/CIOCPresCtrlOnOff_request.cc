/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceReadBuffer __asm__("d_09d03994");
extern const CHBTraceInfo traceReadInt __asm__("d_09d039ac");
extern const CHBTraceInfo traceWriteInt __asm__("d_09d039b8");
extern const char textReadBuffer[] __asm__("s_096c1a30");
extern const char textReadInt[] __asm__("s_096c20c8");
extern const char textWrongReadIntKey[] __asm__("s_096c20fc");
extern const char textWriteInt[] __asm__("s_096c290c");
extern const char textSuspendMode[] __asm__("s_096c2944");
extern const char textOpticalDropDown[] __asm__("s_096c2968");
extern const char textStoreOpticalDropDown[] __asm__("s_096c2988");
extern const char textWrongWriteIntKey[] __asm__("s_096c29ac");

void CIOCPresCtrlOnOff::requestReadBuffer(const long long &key)
{
    CHBTrace trace(&traceReadBuffer);
    trace.info(textReadBuffer, key);
    CPersistenceData data;
    switch (key) {
    case 0x300005:
    case 0x30000b:
        processReadBuffer(key, 0);
        break;
    default:
        m_stub->responseReadBuffer(3, key, data, 2);
        break;
    }
}

void CIOCPresCtrlOnOff::requestReadInt(const long long &key)
{
    CHBTrace trace(&traceReadInt);
    trace.info(textReadInt, key);
    switch (key) {
    case 0x300001:
    case 0x300002:
    case 0x300003:
    case 0x300004:
    case 0x300006:
    case 0x300007:
    case 0x300008:
    case 0x300009:
    case 0x30000c:
    case 0x30000d:
    case 0x30000e:
    case 0x30000f:
    case 0x300010:
    case 0x300011:
    case 0x300012:
    case 0x300013:
    case 0x300014:
    case 0x300015:
    case 0x300016:
    case 0x300017:
    case 0x300018:
    case 0x300019:
        processReadInt(key, 0);
        break;
    default:
        trace.warning(textWrongReadIntKey);
        m_stub->responseReadInt(3, key, 0, 2);
        break;
    }
}

void CIOCPresCtrlOnOff::requestWriteInt(const long long &key, const int &value)
{
    CHBTrace trace(&traceWriteInt);
    trace.info(textWriteInt, key, value);
    switch (key) {
    case 0x300008:
        trace.info(textSuspendMode);
        processWriteInt(key, value, 0);
        break;
    case 0x300009:
        trace.info(textOpticalDropDown);
        processWriteInt(key, value, 0);
        break;
    case 0x30000a:
        trace.info(textStoreOpticalDropDown);
        processWriteInt(key, value, 0);
        break;
    default:
        trace.info(textWrongWriteIntKey);
        m_stub->responseWriteInt(3, key, 2);
        break;
    }
}
