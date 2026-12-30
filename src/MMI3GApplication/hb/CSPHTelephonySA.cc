/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN21CSPHTelephonySAClientC2Ev=0x08733d9c _ZN21CSPHTelephonySAClientD2Ev=0x08733dc0 _ZN25CSPHTelephonySAConnectionC2Ev=0x0910fb64 _ZN25CSPHTelephonySAConnectionD2Ev=0x0910fb44 _ZN15CSPHTelephonySAC1EiPKcP15CDSIFrameworkIf=0x0910fb88 _ZN15CSPHTelephonySAD1Ev=0x09112374 _ZN15CSPHTelephonySAD0Ev=0x091123f8 _ZTV15CSPHTelephonySA=0x099c8e2c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7fe30");
extern const char adapterName[] __asm__("s_099ca734");
extern const char adapterVersion[] __asm__("s_099ca724");
extern const char createdMessage[] __asm__("s_099ca744");
extern const CHBTraceInfo requestTrace __asm__("d_09d7fdf4");
extern const char sourceFile[] __asm__("s_099c8f24");
extern const char acceptedMessage[] __asm__("s_099c8f58");
extern const char rejectedMessage[] __asm__("s_099c8f68");
extern const CHBTraceInfo connectTrace __asm__("d_09d7fe24");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7fe18");
extern const char disconnectMessage[] __asm__("s_099c8f10");

class CSPHTelephonySAClient {
public:
    CSPHTelephonySAClient();
    virtual ~CSPHTelephonySAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHTelephonySAConnection {
public:
    CSPHTelephonySAConnection();
    virtual ~CSPHTelephonySAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_0910c880");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHTelephonySAProxy {
public:
    static CSPHTelephonySAProxy *create(CDSIConnection *connection) __asm__("FUN_08731890");
    void destroy() __asm__("FUN_08731904");
    void handleRequest(CDSIRequest *request, CSPHTelephonySAClient *client) __asm__("FUN_08731978");
};

class CSPHTelephonySA : public CDSIProxy, public CSPHTelephonySAClient, public CSPHTelephonySAConnection {
public:
    CSPHTelephonySA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHTelephonySA();
    void onRequest(CDSIRequest *request) __asm__("FUN_0910cca4");
    void connect() __asm__("FUN_0910c89c");
    void disconnect() __asm__("FUN_0910c900");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHTelephonySAProxy *m_proxy;
};

CSPHTelephonySA::CSPHTelephonySA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(10, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHTelephonySA::~CSPHTelephonySA()
{
}

void CSPHTelephonySA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHTelephonySAProxy::create(connection());
    initialize();
}

void CSPHTelephonySA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHTelephonySA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(229, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
