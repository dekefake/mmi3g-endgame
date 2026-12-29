/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CNavLocationD1Ev=0x080ff20c _ZN12CNavLocationC1Ev=0x08343ed8 */
#include "CHBTrace.h"

class CHBTraceArg;
class CSGNavLiPoiEventListener;

class CSGTmcCmdCtrlClientBaseBroker {
public:
    static CSGTmcCmdCtrlClientBaseBroker *attach(const char *text, int value) __asm__("FUN_080f2af4");
};

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
};

class CNavLocation {
public:
    ~CNavLocation();
    CNavLocation();

    int m_pad[8];
};

class CSGNavLiPoiProxy {
public:
    static void releaseInstance(const char *) __asm__("FUN_08175538");
    int requestLI_SetCurrentLD(CSGNavLiPoiEventListener *, CNavLocation &, int, int) __asm__("FUN_08176174");
};

class CNavAppCtrl : public CSGNavLiPoiProxy {
public:
    static CNavAppCtrl *getInstance(const char *) __asm__("FUN_0817550c");
};

class CTraceCallbacks {
public:
    static int releaseInstance() __asm__("FUN_08130784");
};

void createProxy() __asm__("FUN_080f2ee8");
extern CHBTraceArg g_traceArg __asm__("d_09a6d5ac");
extern CHBTraceCommand g_traceCommand __asm__("d_09a6d5bc");
extern CSGNavLiPoiEventListener g_navLiPoiEventListener __asm__("d_09a6da88");
extern const CHBTraceInfo traceTraceCallbacks __asm__("d_09a6dab0");
extern const char sSGTmcCmdCtrl[] __asm__("s_093e6be4");
extern const char sNavAppCtrl[] __asm__("s_093ecbc8");
extern const char sText[] __asm__("s_093ecbf0");
extern const char sCallbackLISetCurrentLDLocDesID[] __asm__("s_093f09f4");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
int getPredefinedLocation(int, CNavLocation &) __asm__("FUN_08130020");

CSGTmcCmdCtrlClientBaseBroker *CSGTmcCmdCtrlClientBaseBroker::attach(const char *text, int value)
{
    return (CSGTmcCmdCtrlClientBaseBroker *)hbGetProxyMajor(sSGTmcCmdCtrl, text, createProxy, value, 1);
}

int CTraceCallbacks::releaseInstance()
{
    CHBTrace trace(&traceTraceCallbacks);
    int value;
    g_traceCommand.getArg(g_traceArg, value);
    trace.info(sText);
    trace.info(sCallbackLISetCurrentLDLocDesID, value);
    trace.info(sText);
    CNavLocation navLocation;
    CNavAppCtrl *instance = CNavAppCtrl::getInstance(sNavAppCtrl);
    if (getPredefinedLocation(value, navLocation))
        instance->requestLI_SetCurrentLD(&g_navLiPoiEventListener, navLocation, 1, 1);
    CSGNavLiPoiProxy::releaseInstance(sNavAppCtrl);
    return 1;
}
