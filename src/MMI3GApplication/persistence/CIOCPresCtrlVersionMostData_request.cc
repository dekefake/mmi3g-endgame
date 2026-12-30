/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceReadString __asm__("d_09d0418c");
extern const char textReadString[] __asm__("s_096cd454");
extern const char textConfigString[] __asm__("s_096cd490");
extern const char textSend[] __asm__("s_096cd4a4");
extern const char textStringNotConnected[] __asm__("s_096cd4ac");
extern const char textNoVersion[] __asm__("s_096cd4fc");
extern const char textFirmware[] __asm__("s_096cd510");
extern const char textInvalidKey[] __asm__("s_096cd528");
extern const char textWrongStringKey[] __asm__("s_096cd534");
extern const CHBTraceInfo traceReadBuffer __asm__("d_09d041a4");
extern const char textReadBuffer[] __asm__("s_096cd638");
extern const char textVersion[] __asm__("s_096cd674");
extern const char textBufferNotConnected[] __asm__("s_096cd684");
extern const char textWrongBufferKey[] __asm__("s_096cd6d4");

void CIOCPresCtrlVersionMostData::requestReadString(const long long &key)
{
    CHBTrace trace(&traceReadString);
    trace.info(textReadString, key);
    switch (key) {
    case 38:
        if (m_connected) {
            trace.info(textConfigString);
            if (m_requests.isEmpty()) {
                trace.info(textSend);
                m_device->access()->send(1);
            }
            m_requests.addConfigString();
        } else {
            trace.warning(textStringNotConnected);
            m_stub->responseReadString(3, key, CHBString(textNoVersion), 6);
        }
        break;
    case 39:
        if (m_connected) {
            trace.info(textFirmware);
            if (m_requests.isEmpty()) {
                trace.info(textSend);
                m_device->access()->send(1);
            }
            m_requests.addFirmware();
        } else {
            trace.warning(textStringNotConnected);
            m_stub->responseReadString(3, key, CHBString(textNoVersion), 6);
        }
        break;
    default: {
        CHBString text(textInvalidKey);
        trace.info(textWrongStringKey);
        m_stub->responseReadString(3, key, text, 2);
        break;
    }
    }
}

void CIOCPresCtrlVersionMostData::requestReadBuffer(const long long &key)
{
    CHBTrace trace(&traceReadBuffer);
    trace.info(textReadBuffer, key);
    if (key >= 32 && key <= 33) {
        if (m_connected) {
            trace.info(textVersion);
            if (m_requests.isEmpty()) {
                trace.info(textSend);
                m_device->access()->send(1);
            }
            if (key == 32)
                m_requests.addVector();
            else
                m_requests.addTable();
        } else {
            trace.warning(textBufferNotConnected);
            m_stub->responseReadInt(3, key, 0, 6);
        }
    } else {
        CPersistenceData data;
        trace.info(textWrongBufferKey, key);
        m_stub->responseReadBuffer(3, key, data, 2);
    }
}
