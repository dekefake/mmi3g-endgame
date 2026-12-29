/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

struct SRemoteAccessEvent {
    char m_0[20];
    int m_reason;
    short m_24;
    unsigned short m_function;
};

extern const CHBTraceInfo s_processNTFTableTrace __asm__("d_09cf6bf4");
extern const char s_processNTFTableFormat[] __asm__("s_095ddf1c");
extern const CHBTraceInfo s_processAKERejectTrace __asm__("d_09cf6be8");
extern const char s_processAKERejectFormat[] __asm__("s_095ddf58");
extern const CHBTraceInfo s_processMsgBehaviorTrace __asm__("d_09cf6bdc");
extern const char s_processMsgBehaviorFormat[] __asm__("s_095ddf98");
extern const CHBTraceInfo s_processModifyStreamBytesTrace __asm__("d_09cf6bd0");
extern const char s_processModifyStreamBytesFormat[] __asm__("s_095ddfd8");
extern const CHBTraceInfo s_processOddEvenBitChangeTimeTrace __asm__("d_09cf6bc4");
extern const char s_processOddEvenBitChangeTimeFormat[] __asm__("s_095de020");
extern const CHBTraceInfo s_processSRMUpdateTrace __asm__("d_09cf6bb8");
extern const char s_processSRMUpdateFormat[] __asm__("s_095de068");
extern const CHBTraceInfo s_processAKEPassedTrace __asm__("d_09cf6bac");
extern const char s_processAKEPassedFormat[] __asm__("s_095de0a8");
extern const CHBTraceInfo s_processAKEFailedTrace __asm__("d_09cf6ba0");
extern const char s_processAKEFailedFormat[] __asm__("s_095de0e8");
extern const CHBTraceInfo s_processAddressbookTrace __asm__("d_09cf6b94");
extern const char s_processAddressbookFormat[] __asm__("s_095de128");

class CRemoteAccessDevImpl {
public:
    void processNTFTable(const SRemoteAccessEvent *event) __asm__("FUN_08741de4");
    void processAKEReject(const SRemoteAccessEvent *event) __asm__("FUN_08741e40");
    void processMsgBehavior(const SRemoteAccessEvent *event) __asm__("FUN_08741e9c");
    void processModifyStreamBytes(const SRemoteAccessEvent *event) __asm__("FUN_08741ef8");
    void processOddEvenBitChangeTime(const SRemoteAccessEvent *event) __asm__("FUN_08741f54");
    void processSRMUpdate(const SRemoteAccessEvent *event) __asm__("FUN_08741fb0");
    void processAKEPassed(const SRemoteAccessEvent *event) __asm__("FUN_0874200c");
    void processAKEFailed(const SRemoteAccessEvent *event) __asm__("FUN_08742068");
    void processAddressbook(const SRemoteAccessEvent *event) __asm__("FUN_087420c4");
};

void CRemoteAccessDevImpl::processNTFTable(const SRemoteAccessEvent *event)
{
    CHBTrace trace(&s_processNTFTableTrace);
    if (trace.isEnabled(64))
        trace.debug(s_processNTFTableFormat, event->m_reason, event->m_function);
}

void CRemoteAccessDevImpl::processAKEReject(const SRemoteAccessEvent *event)
{
    CHBTrace trace(&s_processAKERejectTrace);
    if (trace.isEnabled(64))
        trace.debug(s_processAKERejectFormat, event->m_reason, event->m_function);
}

void CRemoteAccessDevImpl::processMsgBehavior(const SRemoteAccessEvent *event)
{
    CHBTrace trace(&s_processMsgBehaviorTrace);
    if (trace.isEnabled(64))
        trace.debug(s_processMsgBehaviorFormat, event->m_reason, event->m_function);
}

void CRemoteAccessDevImpl::processModifyStreamBytes(const SRemoteAccessEvent *event)
{
    CHBTrace trace(&s_processModifyStreamBytesTrace);
    if (trace.isEnabled(64))
        trace.debug(s_processModifyStreamBytesFormat, event->m_reason, event->m_function);
}

void CRemoteAccessDevImpl::processOddEvenBitChangeTime(const SRemoteAccessEvent *event)
{
    CHBTrace trace(&s_processOddEvenBitChangeTimeTrace);
    if (trace.isEnabled(64))
        trace.debug(s_processOddEvenBitChangeTimeFormat, event->m_reason, event->m_function);
}

void CRemoteAccessDevImpl::processSRMUpdate(const SRemoteAccessEvent *event)
{
    CHBTrace trace(&s_processSRMUpdateTrace);
    if (trace.isEnabled(64))
        trace.debug(s_processSRMUpdateFormat, event->m_reason, event->m_function);
}

void CRemoteAccessDevImpl::processAKEPassed(const SRemoteAccessEvent *event)
{
    CHBTrace trace(&s_processAKEPassedTrace);
    if (trace.isEnabled(64))
        trace.debug(s_processAKEPassedFormat, event->m_reason, event->m_function);
}

void CRemoteAccessDevImpl::processAKEFailed(const SRemoteAccessEvent *event)
{
    CHBTrace trace(&s_processAKEFailedTrace);
    if (trace.isEnabled(64))
        trace.debug(s_processAKEFailedFormat, event->m_reason, event->m_function);
}

void CRemoteAccessDevImpl::processAddressbook(const SRemoteAccessEvent *event)
{
    CHBTrace trace(&s_processAddressbookTrace);
    if (trace.isEnabled(64))
        trace.debug(s_processAddressbookFormat, event->m_reason, event->m_function);
}
