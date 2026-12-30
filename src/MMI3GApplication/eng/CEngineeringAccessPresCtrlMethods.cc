/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBClientBase.h"
#include "CHBTrace.h"

struct CEngDiagMessage {
    char m_pad[20];
    int m_type;
};

void initEngPresCtrlBase(char *self) __asm__("FUN_08953b10");
void initTunerListener(char *sub) __asm__("FUN_091b957c");
void initTunerEngListener(char *sub) __asm__("FUN_091bb240");
char *getTunerProxy(int instance) __asm__("FUN_091b8d8c");
char *getTunerEngProxy(int instance) __asm__("FUN_091babd4");
void initTunerPresCtrlState(char *self) __asm__("FUN_0893d428");
void unregisterTunerListener(char *proxy, char *listener) __asm__("FUN_091b8e40");
void unregisterTunerEngListener(char *proxy, char *listener) __asm__("FUN_091bac5c");
void unregisterAmFmListenerA(char *proxy, char *listener) __asm__("FUN_0912bcf0");
void unregisterAmFmListenerB(char *proxy, char *listener) __asm__("FUN_0912f44c");

extern char gTunerPresCtrlVtable[] __asm__("d_096dd6a4");
extern char gTunerListenerVtable[] __asm__("d_096dd6e4");
extern char gTunerEngListenerVtable[] __asm__("d_096dd6f8");
extern int gEngProxyInstance __asm__("d_09a503d8");
extern int gEngTracePrefix __asm__("d_09a503d4");
extern int gEngNullSuffix __asm__("d_09a503dc");
extern const char kMsgTunerProxyNull[] __asm__("s_096dd788");
extern const char kMsgTunerEngProxyNull[] __asm__("s_096dd7a8");
extern const CHBTraceInfo kTunerPresCtrlTrace __asm__("d_09d04a14");

class CEngineeringAccessPresCtrlTuner {
public:
    void construct() __asm__("FUN_0893d4b8");
    void disconnectProxies() __asm__("FUN_0893d598");
};

void CEngineeringAccessPresCtrlTuner::construct()
{
    char *self = (char *)this;
    initEngPresCtrlBase(self);
    initTunerListener(self + 100);
    initTunerEngListener(self + 116);
    char *a = self + 100;
    char *b = self + 116;
    *(char **)self = gTunerPresCtrlVtable;
    *(char **)a = gTunerListenerVtable;
    a += 24;
    *(char **)b = gTunerEngListenerVtable;
    *(char **)(a + 8) = getTunerProxy(gEngProxyInstance);
    *(char **)(a + 12) = getTunerEngProxy(gEngProxyInstance);
    CHBTrace trace(&kTunerPresCtrlTrace);
    if (*(char **)(a + 8) == 0)
        trace.error(kMsgTunerProxyNull, gEngTracePrefix, gEngNullSuffix);
    if (*(char **)(a + 12) == 0)
        trace.error(kMsgTunerEngProxyNull, gEngTracePrefix, gEngNullSuffix);
    initTunerPresCtrlState(self);
}

void CEngineeringAccessPresCtrlTuner::disconnectProxies()
{
    char *self = (char *)this;
    char *s = self + 124;
    if (*(char **)(s + 8))
        unregisterTunerListener(*(char **)(s + 8), self + 100);
    if (*(char **)(s + 12))
        unregisterTunerEngListener(*(char **)(s + 12), self + 116);
}

class CEngineeringAccessPresCtrlAmFmRadio {
public:
    void disconnectProxies() __asm__("FUN_0894cd2c");
};

void CEngineeringAccessPresCtrlAmFmRadio::disconnectProxies()
{
    char *self = (char *)this;
    char *s = self + 124;
    if (*(char **)(s + 8))
        unregisterAmFmListenerA(*(char **)(s + 8), self + 100);
    if (*(char **)(s + 12))
        unregisterAmFmListenerB(*(char **)(s + 12), self + 116);
}

extern const CHBTraceInfo kRadioUnitTrace __asm__("d_09d04c9c");
extern const char kMsgRadioConnected[] __asm__("s_096e408c");
extern const char kMsgRadioDisconnected[] __asm__("s_096e40a0");
extern const char kMsgRadioStatus[] __asm__("s_096e40b8");
extern const char kMsgRadioUnhandled[] __asm__("s_096e40c8");

class CEngineeringAccessPresCtrlRadioUnit {
public:
    void onConnected() __asm__("FUN_08949f80");
    void onDisconnected() __asm__("FUN_08949dcc");
    void onStatus(CEngDiagMessage *msg) __asm__("FUN_0894bb50");
    void onDefault(CEngDiagMessage *msg) __asm__("FUN_0894bad8");
    void handleMessage(CEngDiagMessage *msg) __asm__("FUN_0894bba8");
};

void CEngineeringAccessPresCtrlRadioUnit::handleMessage(CEngDiagMessage *msg)
{
    CHBTrace trace(&kRadioUnitTrace);
    switch (msg->m_type) {
    case 11:
        trace.info(kMsgRadioConnected);
        onConnected();
        break;
    case 12:
        trace.info(kMsgRadioDisconnected);
        onDisconnected();
        break;
    case 1:
        trace.info(kMsgRadioStatus);
        onStatus(msg);
        break;
    default:
        trace.warning(kMsgRadioUnhandled, msg->m_type);
        onDefault(msg);
        break;
    }
}
