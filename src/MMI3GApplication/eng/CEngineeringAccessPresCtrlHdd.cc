/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CSPDiagHddNotificationEvent {
public:
    int m_pad[7];
    int m_value;
};

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CRemoteAccessRecord {
public:
    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CEngineeringAccessPresCtrlHdd {
public:
    void processEvent(CSPDiagHddNotificationEvent &diagHddNotificationEvent) __asm__("FUN_08932d88");
};

extern const CHBTraceInfo traceProcessEvent __asm__("d_09d046b8");
extern const char sAnyOtherEvent[] __asm__("s_096d86f0");

int requestInicVersion(CRemoteAccessRecord *remoteAccessRecord) __asm__("FUN_09215ed0");
int requestDabVersion(CRemoteAccessRecord *remoteAccessRecord) __asm__("FUN_09216184");

void CEngineeringAccessPresCtrlHdd::processEvent(CSPDiagHddNotificationEvent &diagHddNotificationEvent)
{
    CHBTrace trace(&traceProcessEvent);
    if (trace.isEnabled(64))
        trace.debug(sAnyOtherEvent, diagHddNotificationEvent.m_value);
}

int requestInicVersion(CRemoteAccessRecord *remoteAccessRecord)
{
    if (!remoteAccessRecord->m_changeFlags.isSet(0))
        remoteAccessRecord->m_changeFlags.set(0);
    if (!remoteAccessRecord->m_changeFlags.isSet(1))
        remoteAccessRecord->m_changeFlags.set(1);
    if (!remoteAccessRecord->m_changeFlags.isSet(2))
        remoteAccessRecord->m_changeFlags.set(2);
    return 1;
}

int requestDabVersion(CRemoteAccessRecord *remoteAccessRecord)
{
    if (!remoteAccessRecord->m_changeFlags.isSet(0))
        remoteAccessRecord->m_changeFlags.set(0);
    if (!remoteAccessRecord->m_changeFlags.isSet(1))
        remoteAccessRecord->m_changeFlags.set(1);
    if (!remoteAccessRecord->m_changeFlags.isSet(2))
        remoteAccessRecord->m_changeFlags.set(2);
    return 1;
}
