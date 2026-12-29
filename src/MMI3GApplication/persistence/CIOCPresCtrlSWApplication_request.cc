/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceReadString __asm__("d_09d03ee0");
extern const char textReadString[] __asm__("s_096ca790");
extern const char textNoVersion[] __asm__("s_096ca7c8");
extern const char textStringVersion[] __asm__("s_096ca7d4");
extern const char textStringModeValid[] __asm__("s_096ca7f0");
extern const char textStringModeActive[] __asm__("s_096ca800");
extern const char textUnknownVersion[] __asm__("s_096ca810");
extern const char textStringConnected[] __asm__("s_096ca814");
extern const char textStringSend[] __asm__("s_096ca824");
extern const char textStringNotConnected[] __asm__("s_096ca82c");
extern const char textStringModeInvalid[] __asm__("s_096ca87c");
extern const char textWrongStringKey[] __asm__("s_096ca890");
extern const CHBTraceInfo traceReadBuffer __asm__("d_09d03ef8");
extern const char textReadBuffer[] __asm__("s_096cab98");
extern const char textBufferVersion[] __asm__("s_096ca7d4");
extern const char textBufferModeValid[] __asm__("s_096ca7f0");
extern const char textBufferModeActive[] __asm__("s_096ca800");
extern const char textBufferConnected[] __asm__("s_096ca814");
extern const char textBufferSend[] __asm__("s_096ca824");
extern const char textBufferNotConnected[] __asm__("s_096cabd4");
extern const char textBufferModeInvalid[] __asm__("s_096ca87c");
extern const char textWrongBufferKey[] __asm__("s_096ca890");

void CIOCPresCtrlSWApplication::requestReadString(const long long &key)
{
    CHBTrace trace(&traceReadString);
    trace.info(textReadString, key);
    CHBString text(textNoVersion);
    if (key == 1) {
        trace.info(textStringVersion);
        if (m_status->modeState() == 2) {
            trace.info(textStringModeValid);
            if (m_status->mode()) {
                trace.info(textStringModeActive);
                text = textUnknownVersion;
                m_stub->responseReadString(3, key, text, 6);
            } else if (m_connected) {
                trace.info(textStringConnected);
                if (m_requests.isEmpty()) {
                    trace.info(textStringSend);
                    m_device->access()->send(1);
                }
                m_requests.addText();
            } else {
                trace.warning(textStringNotConnected);
                m_stub->responseReadString(3, key, text, 6);
            }
        } else {
            trace.info(textStringModeInvalid);
            m_stub->responseReadString(3, key, text, 4);
        }
    } else {
        trace.info(textWrongStringKey);
        m_stub->responseReadString(3, key, text, 2);
    }
}

void CIOCPresCtrlSWApplication::requestReadBuffer(const long long &key)
{
    CHBTrace trace(&traceReadBuffer);
    trace.info(textReadBuffer, key);
    switch (key) {
    case 1:
    case 16:
        trace.info(textBufferVersion);
        if (m_status->modeState() == 2) {
            trace.info(textBufferModeValid);
            if (m_status->mode()) {
                trace.info(textBufferModeActive);
                CPersistenceData data;
                if (key == 16) {
                    data.append(-1);
                } else {
                    data.appendInteger(-1);
                    data.terminate();
                }
                m_stub->responseReadBuffer(3, key, data, 6);
            } else if (m_connected) {
                trace.info(textBufferConnected);
                if (m_requests.isEmpty()) {
                    trace.info(textBufferSend);
                    m_device->access()->send(1);
                }
                if (key == 16)
                    m_requests.addVector();
                else
                    m_requests.addTable();
            } else {
                trace.warning(textBufferNotConnected);
                m_stub->responseReadInt(3, key, 0, 6);
            }
        } else {
            trace.info(textBufferModeInvalid);
            CPersistenceData data;
            m_stub->responseReadBuffer(3, key, data, 4);
        }
        break;
    default: {
        CPersistenceData data;
        trace.info(textWrongBufferKey);
        m_stub->responseReadBuffer(3, key, data, 2);
        break;
    }
    }
}
