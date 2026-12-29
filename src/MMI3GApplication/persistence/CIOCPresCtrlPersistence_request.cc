/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceWriteInt __asm__("d_09d03bf8");
extern const char textWriteInt[] __asm__("s_096c7188");
extern const char textWrongWriteInt[] __asm__("s_096c71c8");
extern const CHBTraceInfo traceReadInt __asm__("d_09d03bec");
extern const char textReadInt[] __asm__("s_096c70e4");
extern const char textWrongReadInt[] __asm__("s_096c7118");
extern const CHBTraceInfo traceWriteBuffer __asm__("d_09d03be0");
extern const char textWriteBuffer[] __asm__("s_096c6a64");
extern const char textWrongWriteBuffer[] __asm__("s_096c631c");
extern const CHBTraceInfo traceReadBuffer __asm__("d_09d03bd4");
extern const char textReadBuffer[] __asm__("s_096c6cc8");
extern const char textWrongReadBuffer[] __asm__("s_096c6d00");
extern const CHBTraceInfo traceWriteString __asm__("d_09d03bc8");
extern const char textWriteString[] __asm__("s_096c64e0");
extern const char textWriteFirstString[] __asm__("s_096c61dc");
extern const char textWriteFourthString[] __asm__("s_096c61f8");
extern const char textWrongString[] __asm__("s_096c6518");
extern const char textWrongWriteString[] __asm__("s_096c6560");

void CIOCPresCtrlPersistence::requestWriteInt(const long long &key, const int &value)
{
    CHBTrace trace(&traceWriteInt);
    trace.info(textWriteInt, key, value);
    int isDataSet = (key >= 0x100000 && key <= 0x10ffff) || (key >= 0x120000 && key <= 0x12ffff);
    if (isDataSet || (key >= 0x130000 && key <= 0x130002) || (key >= 0x140000 && key <= 0x140038) ||
        key == 0x11000d || key == 0x11000e || key == 0x110013 || key == 0x110001 || key == 0x11000f) {
        processWriteInt(key, value, 0);
    } else {
        trace.warning(textWrongWriteInt, key);
        m_stub->responseWriteInt(3, key, 2);
    }
}

void CIOCPresCtrlPersistence::requestReadInt(const long long &key)
{
    CHBTrace trace(&traceReadInt);
    trace.info(textReadInt, key);
    int isDataSet = (key >= 0x100000 && key <= 0x10ffff) || (key >= 0x120000 && key <= 0x12ffff);
    if (isDataSet || (key >= 0x130000 && key <= 0x130002) || (key >= 0x140000 && key <= 0x140038) ||
        key == 0x11000d || key == 0x11000e || key == 0x110013 || key == 0x110001 || key == 0x11000f) {
        processReadInt(key, 0);
    } else {
        trace.warning(textWrongReadInt, key);
        m_stub->responseReadInt(3, key, 0, 2);
    }
}

void CIOCPresCtrlPersistence::requestWriteBuffer(const long long &key, const CPersistenceData &data)
{
    CHBTrace trace(&traceWriteBuffer);
    trace.info(textWriteBuffer, key);
    switch (key) {
    case 0x11000b:
    case 0x140020:
    case 0x140021:
    case 0x140022:
    case 0x140023:
    case 0x140026:
    case 0x140027:
    case 0x140029:
    case 0x14002a:
    case 0x14002b:
    case 0x140030:
    case 0x140031:
        processWriteBuffer(key, data, 0);
        break;
    default:
        trace.warning(textWrongWriteBuffer, key);
        m_stub->responseWriteBuffer(3, key, 2);
        break;
    }
}

void CIOCPresCtrlPersistence::requestReadBuffer(const long long &key)
{
    CHBTrace trace(&traceReadBuffer);
    trace.info(textReadBuffer, key);
    CPersistenceData data;
    switch (key) {
    case 0x11000b:
    case 0x110010:
    case 0x110011:
    case 0x110012:
    case 0x140020:
    case 0x140021:
    case 0x140022:
    case 0x140023:
    case 0x140026:
    case 0x140027:
    case 0x140029:
    case 0x14002a:
    case 0x14002b:
    case 0x14002f:
    case 0x140030:
    case 0x140031:
        processReadBuffer(key, 0);
        break;
    default:
        trace.warning(textWrongReadBuffer, key);
        m_stub->responseReadBuffer(3, key, data, 2);
        break;
    }
}

void CIOCPresCtrlPersistence::requestWriteString(const long long &key, const CHBString &text)
{
    CHBTrace trace(&traceWriteString);
    trace.info(textWriteString, key);
    if (key >= 0x120000 && key <= 0x12ffff) {
        switch (key) {
        case 0x120001:
            trace.info(textWriteFirstString);
            processWriteString(key, text, 0);
            break;
        case 0x120004:
            trace.info(textWriteFourthString);
            processWriteString(key, text, 0);
            break;
        default:
            trace.warning(textWrongString, key);
            m_stub->responseWriteString(3, key, 2);
            break;
        }
    } else {
        trace.warning(textWrongWriteString, key);
        m_stub->responseWriteString(3, key, 2);
    }
}
