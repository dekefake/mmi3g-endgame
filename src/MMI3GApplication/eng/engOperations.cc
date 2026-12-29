/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CEngineeringAccessPresCtrlRadioUnit;
class CEngineeringAccessPresCtrlTim;
class CEngineeringAccessPresCtrlVersionInfos;
class CSPHTIMTunerEngineeringProxy;
class CSPHTIMTunerProxy;

class CEngineeringAccessPresCtrlRadioUnit {
public:
    void processResponse(int, int *) __asm__("FUN_0894a998");
    void onStatus(int) __asm__("FUN_0894bb50");
};

class CEngineeringAccessPresCtrlTim {
public:
    int registerNotifications() __asm__("FUN_0893d428");

    int m_pad0[25];
    char m_100[16];
    char m_116[16];
    CSPHTIMTunerProxy *m_132;
    CSPHTIMTunerEngineeringProxy *m_136;
};

class CEngineeringAccessPresCtrlVersionInfos {
public:
    void removeAllNotifications() __asm__("FUN_089511fc");
    void call() __asm__("FUN_08951364");
};

class CSPHTIMTunerEngineeringProxy {
public:
    int requestNotification(int, void *) __asm__("FUN_091bac48");
};

class CSPHTIMTunerProxy {
public:
    int requestNotification(int, void *) __asm__("FUN_091b8e18");
};

extern const CHBTraceInfo traceInfo __asm__("d_09d04c78");
extern const CHBTraceInfo traceInfo2 __asm__("d_09d04d5c");

int CEngineeringAccessPresCtrlTim::registerNotifications()
{
    CSPHTIMTunerProxy *item;
    int result;
    CSPHTIMTunerEngineeringProxy *item2;

    item = m_132;
    if (item) {
        item->requestNotification(-1073741823, m_100);
        m_132->requestNotification(-1073741821, m_100);
        m_132->requestNotification(-1073741824, m_100);
        m_132->requestNotification(-1073741822, m_100);
        result = m_132->requestNotification(-1073741819, m_100);
    }
    item2 = m_136;
    if (item2)
        return item2->requestNotification(-1073741824, m_116);
    return result;
}

void CEngineeringAccessPresCtrlRadioUnit::onStatus(int msg)
{
    int value;

    CHBTrace trace(&traceInfo);
    value = 0;
    processResponse(msg, &value);
}

void CEngineeringAccessPresCtrlVersionInfos::call()
{
    CHBTrace trace(&traceInfo2);
    removeAllNotifications();
}
