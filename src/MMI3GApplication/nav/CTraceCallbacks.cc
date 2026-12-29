/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN12CNavLocationD1Ev=0x080ff20c _ZN12CGNavAppRRSMC2Ev=0x08136afc _ZN13CStatemachineC1EP12CGNavAppImpl=0x08136b14 _ZN13CStatemachineD1Ev=0x08136b8c _ZN20CGNavAppStateMachineC2EP12CGNavAppImpl=0x08150b8c _ZN20CGNavAppStateMachineD2Ev=0x08150ba4 _ZN12CNavLocationC1Ev=0x08343ed8 _ZTV13CStatemachine=0x093f379c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

void *operator new(unsigned size) throw();

class CFieldA;
class CGNavAppImpl;
class CHBOutputStream;
class CHBTraceArg;
class CNavAppStateMachine;
class CNavLocation;
class CSGNavAppProxy;
class CSGNavLiPoiEventListener;
class CSGNavListener;
class CSTRconst;

class CHBComponent {
public:
    static int current() __asm__("FUN_0807543c");
};

class CHBThread {
public:
    CSTRconst &name() __asm__("FUN_08074a88");

    int m_value;
};

class CGMapWindowId {
public:
    int isValid() __asm__("FUN_080d2bde");
};

class CSGTmcDataClientClientBaseBroker {
public:
    static CSGTmcDataClientClientBaseBroker *attach(const char *text, int value) __asm__("FUN_080efebc");
};

class CUnsignedIntList {
public:
    CFieldA &operator=(CUnsignedIntList &) __asm__("FUN_080d6bd4");
};

class CSGTmcDataClientProxyData {
public:
    CSGTmcDataClientProxyData &operator=(CSGTmcDataClientProxyData &tmcDataClientProxyData) __asm__("FUN_080f04e4");

    int m_value;
    CUnsignedIntList m_unsignedIntList;
};

class CSGTmcCmdCtrlClientBaseBroker {
public:
    static CSGTmcCmdCtrlClientBaseBroker *attach(const char *text, int value) __asm__("FUN_080f2af4");
};

class CSGNavClientBaseBroker {
public:
    static CSGNavClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08105ba8");
};

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
};

class CSGNavLiPoiProxy {
public:
    static void releaseInstance(const char *) __asm__("FUN_08175538");
    int requestLI_SetCurrentLD(CSGNavLiPoiEventListener *, CNavLocation &, int, int) __asm__("FUN_08176174");
    int requestPOI_EnterByLD(CSGNavListener *, CNavLocation &) __asm__("FUN_0817642c");
};

class CNavAppCtrl : public CSGNavLiPoiProxy {
public:
    static CNavAppCtrl *getInstance(const char *) __asm__("FUN_0817550c");
};

class CNavLocation {
public:
    ~CNavLocation();
    CNavLocation();

    int m_pad[8];
};

class CSGNavLiPoiEventListener {
public:
};

class CSGNavListener : public CSGNavLiPoiEventListener {
public:
};

class CItemList {
public:
    void append(CNavAppStateMachine *const *) __asm__("FUN_0805f580");
};

class CGNavAppCtrlObject {
public:
    void addStateMachine(CNavAppStateMachine *navAppStateMachine) __asm__("FUN_081332e0");

    int m_pad[1195];
    CItemList m_itemList;
};

class CGNavAppStateMachine {
public:
    CGNavAppStateMachine(CGNavAppImpl *);
    CGNavAppStateMachine();
    virtual ~CGNavAppStateMachine();

    int m_pad;
};

class CGNavAppRRSM {
public:
    CGNavAppRRSM();
    virtual void v0();
};

class CStatemachine : public CGNavAppStateMachine, public CGNavAppRRSM {
public:
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    CStatemachine(CGNavAppImpl *navAppImpl);
    virtual ~CStatemachine();
};

class CGNavAppImpl {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int);
    CSGNavAppProxy *getNav() __asm__("FUN_08135edc");
};

class CValueStream {
public:
    CValueStream &operator>>(const int &) __asm__("FUN_08062310");
};

class CGNavAppPersistentHandleData {
public:
    int m_pad;
    CGNavAppImpl *m_navAppImpl;
};

class CTraceCallbacks {
public:
    static int releaseInstance() __asm__("FUN_081306bc");
    static int releaseInstance2() __asm__("FUN_08130784");
};

void createProxy() __asm__("FUN_080f022c");
void createProxy2() __asm__("FUN_080f2ee8");
void createProxy3() __asm__("FUN_08107a04");
extern const char sText2[] __asm__("d_093f2d0c");
extern CHBTraceArg g_traceArg __asm__("d_09a6d320");
extern CHBTraceCommand g_traceCommand __asm__("d_09a6d330");
extern CHBTraceArg g_traceArg2 __asm__("d_09a6d5ac");
extern CHBTraceCommand g_traceCommand2 __asm__("d_09a6d5bc");
extern CSGNavListener g_navListener __asm__("d_09a6da88");
extern const CHBTraceInfo traceTraceCallbacks __asm__("d_09a6dab0");
extern const CHBTraceInfo traceConsole __asm__("d_09a6dac8");
extern const CHBTraceInfo traceRRDummy __asm__("d_09a6dae0");
extern const char sSGTmcDataClient[] __asm__("s_093e692c");
extern const char sSGTmcCmdCtrl[] __asm__("s_093e6be4");
extern const char sSGNav[] __asm__("s_093e886c");
extern const char sNavAppCtrl[] __asm__("s_093ecbc8");
extern const char sText[] __asm__("s_093ecbf0");
extern const char sCallbackPOIEnterLocDesID[] __asm__("s_093f09d4");
extern const char sCallbackLISetCurrentLDLocDesID[] __asm__("s_093f09f4");
extern const char sNavApp[] __asm__("s_093f2d10");
extern const char sCGNavAppRRDummySMCreated[] __asm__("s_093f3828");
extern const char sCGNavAppRRDummySMDestroyed[] __asm__("s_093f3844");
extern const char sStopGuidance[] __asm__("s_093f3b40");

int hbPrintf(const char *, ...) __asm__("FUN_08048fc4");
CHBOutputStream &operator<<(CHBOutputStream &, const int &) __asm__("FUN_0805e9f6");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void handle2(CSGNavAppProxy *) __asm__("FUN_08106848");
int getPredefinedLocation(int, CNavLocation &) __asm__("FUN_08130020");
CSTRconst *pfGetA() __asm__("FUN_0804d424");
CHBOutputStream *isValid(CHBOutputStream *outputStream, CGMapWindowId *mapWindowId) __asm__("FUN_080d2c14");
void logText(CHBString &string) __asm__("FUN_081358f4");
void getNav(CGNavAppPersistentHandleData *navAppPersistentHandleData, int, int value, int value2) __asm__("FUN_081371b8");
int handle(int, CValueStream *valueStream) __asm__("FUN_0813aa20");

CSTRconst *pfGetA()
{
    CHBThread thread;
    thread.m_value = CHBComponent::current();
    return &thread.name();
}

CHBOutputStream *isValid(CHBOutputStream *outputStream, CGMapWindowId *mapWindowId)
{
    int valid = mapWindowId->isValid();
    *outputStream << valid;
    return outputStream;
}

CSGTmcDataClientClientBaseBroker *CSGTmcDataClientClientBaseBroker::attach(const char *text, int value)
{
    return (CSGTmcDataClientClientBaseBroker *)hbGetProxyMajor(sSGTmcDataClient, text, createProxy, value, 1);
}

CSGTmcDataClientProxyData &CSGTmcDataClientProxyData::operator=(CSGTmcDataClientProxyData &tmcDataClientProxyData)
{
    m_value = tmcDataClientProxyData.m_value;
    m_unsignedIntList = tmcDataClientProxyData.m_unsignedIntList;
    return *this;
}

CSGTmcCmdCtrlClientBaseBroker *CSGTmcCmdCtrlClientBaseBroker::attach(const char *text, int value)
{
    return (CSGTmcCmdCtrlClientBaseBroker *)hbGetProxyMajor(sSGTmcCmdCtrl, text, createProxy2, value, 1);
}

CSGNavClientBaseBroker *CSGNavClientBaseBroker::attach(const char *text, int value)
{
    return (CSGNavClientBaseBroker *)hbGetProxyMajor(sSGNav, text, createProxy3, value, 1);
}

int CTraceCallbacks::releaseInstance()
{
    CHBTrace trace(&traceTraceCallbacks);
    int value;
    g_traceCommand.getArg(g_traceArg, value);
    trace.info(sText);
    trace.info(sCallbackPOIEnterLocDesID, value);
    trace.info(sText);
    CNavAppCtrl *instance = CNavAppCtrl::getInstance(sNavAppCtrl);
    CNavLocation navLocation;
    if (getPredefinedLocation(value, navLocation))
        instance->requestPOI_EnterByLD(&g_navListener, navLocation);
    CSGNavLiPoiProxy::releaseInstance(sNavAppCtrl);
    return 1;
}

int CTraceCallbacks::releaseInstance2()
{
    CHBTrace trace(&traceTraceCallbacks);
    int value;
    g_traceCommand2.getArg(g_traceArg2, value);
    trace.info(sText);
    trace.info(sCallbackLISetCurrentLDLocDesID, value);
    trace.info(sText);
    CNavLocation navLocation;
    CNavAppCtrl *instance = CNavAppCtrl::getInstance(sNavAppCtrl);
    if (getPredefinedLocation(value, navLocation))
        instance->requestLI_SetCurrentLD(&g_navListener, navLocation, 1, 1);
    CSGNavLiPoiProxy::releaseInstance(sNavAppCtrl);
    return 1;
}

void CGNavAppCtrlObject::addStateMachine(CNavAppStateMachine *navAppStateMachine)
{
    if (navAppStateMachine) {
        CNavAppStateMachine *navAppStateMachine2 = navAppStateMachine;
        m_itemList.append(&navAppStateMachine2);
    }
}

void logText(CHBString &string)
{
    CHBTrace trace(&traceConsole);
    if (trace.isEnabled(64))
        trace.debug(sText2, string.c_str());
    hbPrintf(sNavApp, string.c_str());
}

CStatemachine::CStatemachine(CGNavAppImpl *navAppImpl)
    : CGNavAppStateMachine(navAppImpl)
{
    CHBTrace trace(&traceRRDummy);
    if (trace.isEnabled(64))
        trace.debug(sCGNavAppRRDummySMCreated);
}

CStatemachine::~CStatemachine()
{
    CHBTrace trace(&traceRRDummy);
    if (trace.isEnabled(64))
        trace.debug(sCGNavAppRRDummySMDestroyed);
}

void getNav(CGNavAppPersistentHandleData *navAppPersistentHandleData, int, int value, int value2)
{
    CHBString string;
    string.format(sStopGuidance, value, value2);
    logText(string);
    handle2(navAppPersistentHandleData->m_navAppImpl->getNav());
    CGNavAppImpl *navAppImpl = navAppPersistentHandleData->m_navAppImpl;
    navAppImpl->v4(2);
}

int handle(int, CValueStream *valueStream)
{
    int value;
    *valueStream >> value;
    return 1;
}

class CNavigationAppConfig {
public:
    CGNavAppRRSM *createRRSM(CGNavAppImpl *navAppImpl) __asm__("FUN_08126d58");
};

CGNavAppRRSM *CNavigationAppConfig::createRRSM(CGNavAppImpl *navAppImpl)
{
    return new CStatemachine(navAppImpl);
}
