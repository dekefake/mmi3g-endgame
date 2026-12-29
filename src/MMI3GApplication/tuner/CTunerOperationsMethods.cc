/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0971448c .LC1=0x097144a8 .LC2=0x097144bc */
#include "CHBTrace.h"

class CHBTraceArg;
class CHBTraceCommand;
class CSPHPersistenceData;
class CTVTunerConsoleClient;
class CTVTunerProxy;
class DABTunerStubValueB;

class CHBTraceCommand {
public:
    void getArg(const CHBTraceArg &arg, int &value) __asm__("FUN_0807c07c");
};

class CHBTraceArg {
public:
};

class CTVTunerProxy {
public:
    void doInfo(int &) __asm__("FUN_091c10a4");
    void doInfo2(int &) __asm__("FUN_091c10dc");
    void doInfo3(int &) __asm__("FUN_091c1114");
};

class CTVTunerConsoleClient {
public:
    bool info() __asm__("FUN_089af4fc");
    bool info2() __asm__("FUN_089af57c");
    bool info3() __asm__("FUN_089af5fc");
};

class CSPHPersistenceData {
public:
    CSPHPersistenceData &operator=(const CSPHPersistenceData &other) __asm__("FUN_08444368");

    int m_0;
};

class DABTunerStubValueB {
public:
    DABTunerStubValueB &operator=(const DABTunerStubValueB &other) __asm__("FUN_09076ca8");

    int m_0[4];
    int m_16;
    CSPHPersistenceData m_20;
};

int connectTVTuner() __asm__("FUN_089af35c");
void doUpdate() __asm__("FUN_09075d7c");
extern CTVTunerProxy *tvTuner __asm__("d_09a5049c");
extern CHBTraceArg s_tVTunerConsoleClientValue6 __asm__("d_09d082c8");
extern CHBTraceCommand s_tVTunerConsoleClientValue5 __asm__("d_09d082d8");
extern CHBTraceArg s_tVTunerConsoleClientValue4 __asm__("d_09d082f4");
extern CHBTraceCommand s_tVTunerConsoleClientValue3 __asm__("d_09d08304");
extern CHBTraceArg s_tVTunerConsoleClientValue2 __asm__("d_09d08320");
extern CHBTraceCommand s_tVTunerConsoleClientValue __asm__("d_09d08330");
extern CHBTraceInfo traceTVTunerConsoleClient3 __asm__("d_09d0843c");
extern CHBTraceInfo traceTVTunerConsoleClient2 __asm__("d_09d08448");
extern CHBTraceInfo traceTVTunerConsoleClient __asm__("d_09d08478");

bool CTVTunerConsoleClient::info()
{
    CHBTrace trace(&traceTVTunerConsoleClient);
    int value = 0;
    s_tVTunerConsoleClientValue.getArg(s_tVTunerConsoleClientValue2, value);
    if (connectTVTuner() == 1) {
        trace.info("callBackrequestSwitchSource");
        int value2 = value;
        tvTuner->doInfo(value2);
    }
    return false;
}

bool CTVTunerConsoleClient::info2()
{
    CHBTrace trace(&traceTVTunerConsoleClient2);
    int value = 0;
    s_tVTunerConsoleClientValue3.getArg(s_tVTunerConsoleClientValue4, value);
    if (connectTVTuner() == 1) {
        trace.info("callBackAudioFormat");
        int value2 = value;
        tvTuner->doInfo2(value2);
    }
    return false;
}

bool CTVTunerConsoleClient::info3()
{
    CHBTrace trace(&traceTVTunerConsoleClient3);
    int value = 0;
    s_tVTunerConsoleClientValue5.getArg(s_tVTunerConsoleClientValue6, value);
    if (connectTVTuner() == 1) {
        trace.info("callBackVideoFormat");
        int value2 = value;
        tvTuner->doInfo3(value2);
    }
    return false;
}

DABTunerStubValueB &DABTunerStubValueB::operator=(const DABTunerStubValueB &other)
{
    if (&other != this) {
        doUpdate();
        m_16 = other.m_16;
        m_20 = other.m_20;
    }
    return *this;
}
