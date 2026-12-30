/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN19CSPHStartupSAClientC2Ev=0x0871e548 _ZN19CSPHStartupSAClientD2Ev=0x0871e56c _ZN23CSPHStartupSAConnectionC2Ev=0x091009e4 _ZN23CSPHStartupSAConnectionD2Ev=0x091009c4 _ZN13CSPHStartupSAC1EiPKcP15CDSIFrameworkIf=0x09100a08 _ZN13CSPHStartupSAD1Ev=0x091010ac _ZN13CSPHStartupSAD0Ev=0x09101130 _ZTV13CSPHStartupSA=0x099c284c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7fb10");
extern const char adapterName[] __asm__("s_099c3420");
extern const char adapterVersion[] __asm__("s_099c3414");
extern const char createdMessage[] __asm__("s_099c342c");
extern const CHBTraceInfo requestTrace __asm__("d_09d7fad4");
extern const char sourceFile[] __asm__("s_099c2944");
extern const char acceptedMessage[] __asm__("s_099c2978");
extern const char rejectedMessage[] __asm__("s_099c2988");
extern const CHBTraceInfo connectTrace __asm__("d_09d7fb04");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7faf8");
extern const char disconnectMessage[] __asm__("s_099c2930");

class CSPHStartupSAClient {
public:
    CSPHStartupSAClient();
    virtual ~CSPHStartupSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHStartupSAConnection {
public:
    CSPHStartupSAConnection();
    virtual ~CSPHStartupSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090ff31c");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHStartupSAProxy {
public:
    static CSPHStartupSAProxy *create(CDSIConnection *connection) __asm__("FUN_0871ddbc");
    void destroy() __asm__("FUN_0871de18");
    void handleRequest(CDSIRequest *request, CSPHStartupSAClient *client) __asm__("FUN_0871de8c");
};

class CSPHStartupSA : public CDSIProxy, public CSPHStartupSAClient, public CSPHStartupSAConnection {
public:
    CSPHStartupSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHStartupSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090ff64c");
    void connect() __asm__("FUN_090ff338");
    void disconnect() __asm__("FUN_090ff39c");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHStartupSAProxy *m_proxy;
};

CSPHStartupSA::CSPHStartupSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(100, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHStartupSA::~CSPHStartupSA()
{
}

void CSPHStartupSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHStartupSAProxy::create(connection());
    initialize();
}

void CSPHStartupSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHStartupSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(167, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
