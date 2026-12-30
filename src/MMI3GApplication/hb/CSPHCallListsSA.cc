/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN21CSPHCallListsSAClientC2Ev=0x091433f0 _ZN21CSPHCallListsSAClientD2Ev=0x09143414 _ZN25CSPHCallListsSAConnectionC2Ev=0x0909cc24 _ZN25CSPHCallListsSAConnectionD2Ev=0x0909cc04 _ZN15CSPHCallListsSAC1EiPKcP15CDSIFrameworkIf=0x0909cc48 _ZN15CSPHCallListsSAD1Ev=0x0909da74 _ZN15CSPHCallListsSAD0Ev=0x0909daf8 _ZTV15CSPHCallListsSA=0x09996bac */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7e990");
extern const char adapterName[] __asm__("s_0999740c");
extern const char adapterVersion[] __asm__("s_09997400");
extern const char createdMessage[] __asm__("s_0999741c");
extern const CHBTraceInfo requestTrace __asm__("d_09d7e954");
extern const char sourceFile[] __asm__("s_09996ca4");
extern const char acceptedMessage[] __asm__("s_09996cd8");
extern const char rejectedMessage[] __asm__("s_09996ce8");
extern const CHBTraceInfo connectTrace __asm__("d_09d7e984");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7e978");
extern const char disconnectMessage[] __asm__("s_09996c90");

class CSPHCallListsSAClient {
public:
    CSPHCallListsSAClient();
    virtual ~CSPHCallListsSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHCallListsSAConnection {
public:
    CSPHCallListsSAConnection();
    virtual ~CSPHCallListsSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_0909bc50");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHCallListsSAProxy {
public:
    static CSPHCallListsSAProxy *create(CDSIConnection *connection) __asm__("FUN_09142b6c");
    void destroy() __asm__("FUN_09142bc8");
    void handleRequest(CDSIRequest *request, CSPHCallListsSAClient *client) __asm__("FUN_09142c3c");
};

class CSPHCallListsSA : public CDSIProxy, public CSPHCallListsSAClient, public CSPHCallListsSAConnection {
public:
    CSPHCallListsSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHCallListsSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_0909bf18");
    void connect() __asm__("FUN_0909bc6c");
    void disconnect() __asm__("FUN_0909bcd0");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHCallListsSAProxy *m_proxy;
};

CSPHCallListsSA::CSPHCallListsSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(36, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHCallListsSA::~CSPHCallListsSA()
{
}

void CSPHCallListsSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHCallListsSAProxy::create(connection());
    initialize();
}

void CSPHCallListsSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHCallListsSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(158, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
