/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceExtDeviceList __asm__("d_09d03afc");
extern const CHBTraceInfo traceRetry __asm__("d_09d039f4");
extern const char textExtDevice0[] __asm__("s_096c4304");
extern const char textExtDevice1[] __asm__("s_096c4324");
extern const char textExtDevice2[] __asm__("s_096c4344");
extern const char textExtDevice3[] __asm__("s_096c4368");
extern const char textExtDevice4[] __asm__("s_096c4394");
extern const char textExtDevice5[] __asm__("s_096c43c0");
extern const char textExtDevice6[] __asm__("s_096c43e4");
extern const char textWrongExtDevice[] __asm__("s_096c4414");
extern const char textRetry[] __asm__("s_096c70a8");

void CIOCPresCtrlPersistence::requestExtDeviceList(const long long &key)
{
    CHBTrace trace(&traceExtDeviceList);
    switch (key) {
    case 0x100030:
        trace.info(textExtDevice0);
        m_extDeviceListMask[REQUESTED] |= 1;
        break;
    case 0x100031:
        trace.info(textExtDevice1);
        m_extDeviceListMask[REQUESTED] |= 2;
        break;
    case 0x100032:
        trace.info(textExtDevice2);
        m_extDeviceListMask[REQUESTED] |= 4;
        break;
    case 0x100033:
        trace.info(textExtDevice3);
        m_extDeviceListMask[REQUESTED] |= 8;
        break;
    case 0x100034:
        trace.info(textExtDevice4);
        m_extDeviceListMask[REQUESTED] |= 16;
        break;
    case 0x100035:
        trace.info(textExtDevice5);
        m_extDeviceListMask[REQUESTED] |= 32;
        break;
    case 0x100036:
        trace.info(textExtDevice6);
        m_extDeviceListMask[REQUESTED] |= 64;
        break;
    default:
        trace.warning(textWrongExtDevice, key);
        break;
    }
}

void CIOCPresCtrlPersistence::retryRequest()
{
    CHBTrace trace(&traceRetry);
    trace.error(textRetry, m_operation);
    switch (m_operation) {
    case 1:
        processReadInt(m_key, 1);
        break;
    case 2: {
        int value = m_value;
        processWriteInt(m_key, value, 1);
        break;
    }
    case 3:
        processReadString(m_key, 1);
        break;
    case 4:
        processWriteString(m_key, m_text, 1);
        break;
    case 5:
        processReadBuffer(m_key, 1);
        break;
    case 6:
        processWriteBuffer(m_key, m_data, 1);
        break;
    }
}
