/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CCallBarringMethod {
public:
    int canCreateStartResult() __asm__("FUN_08500bb8");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CClirMethod {
public:
    int canCreateStartResult() __asm__("FUN_08501208");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CMostMessage {
public:
    int m_pad[5];
    int m_value;
    char m_fill2[2];
    unsigned short m_value2;
};

class CNvidiaChannel {
public:
    int open() __asm__("FUN_08739e9c");
};

class CRemoteAccessDevImpl {
public:
    void processWatchdogSleep(CMostMessage &mostMessage) __asm__("FUN_08741d98");
};

extern const CHBTraceInfo traceOpen __asm__("d_09cf6730");
extern const CHBTraceInfo traceProcessWatchdogSleep __asm__("d_09cf6c18");
extern const char sCRemoteAccessDevImplProcessWatchdogSleepReasonFu[] __asm__("s_095dded8");

int CCallBarringMethod::canCreateStartResult()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

int CClirMethod::canCreateStartResult()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

int CNvidiaChannel::open()
{
    CHBTrace trace(&traceOpen);
    return 0;
}

void CRemoteAccessDevImpl::processWatchdogSleep(CMostMessage &mostMessage)
{
    CHBTrace trace(&traceProcessWatchdogSleep);
    if (trace.isEnabled(64))
        trace.debug(sCRemoteAccessDevImplProcessWatchdogSleepReasonFu, mostMessage.m_value, mostMessage.m_value2);
    do {
    } while (1);
}
