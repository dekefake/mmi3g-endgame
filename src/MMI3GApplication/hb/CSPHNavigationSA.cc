/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN22CSPHNavigationSAClientC2Ev=0x08714648 _ZN22CSPHNavigationSAClientD2Ev=0x0871466c _ZN26CSPHNavigationSAConnectionC2Ev=0x090e4304 _ZN26CSPHNavigationSAConnectionD2Ev=0x090e42e4 _ZN16CSPHNavigationSAC1EiPKcP15CDSIFrameworkIf=0x090e4328 _ZN16CSPHNavigationSAD1Ev=0x090e79d4 _ZN16CSPHNavigationSAD0Ev=0x090e7a58 _ZTV16CSPHNavigationSA=0x099b21e4 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f4d0");
extern const char adapterName[] __asm__("s_099b8690");
extern const char adapterVersion[] __asm__("s_099b8680");
extern const char createdMessage[] __asm__("s_099b86a0");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f494");
extern const char sourceFile[] __asm__("s_099b22c8");
extern const char acceptedMessage[] __asm__("s_099b2314");
extern const char rejectedMessage[] __asm__("s_099b2324");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f4c4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f4b8");
extern const char disconnectMessage[] __asm__("s_099b22e0");

class CSPHNavigationSAClient {
public:
    CSPHNavigationSAClient();
    virtual ~CSPHNavigationSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHNavigationSAConnection {
public:
    CSPHNavigationSAConnection();
    virtual ~CSPHNavigationSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090d77b0");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHNavigationSAProxy {
public:
    static CSPHNavigationSAProxy *create(CDSIConnection *connection) __asm__("FUN_08711068");
    void destroy() __asm__("FUN_087110ac");
    void handleRequest(CDSIRequest *request, CSPHNavigationSAClient *client) __asm__("FUN_08711108");
};

class CSPHNavigationSA : public CDSIProxy, public CSPHNavigationSAClient, public CSPHNavigationSAConnection {
public:
    CSPHNavigationSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHNavigationSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090d8000");
    void connect() __asm__("FUN_090d77cc");
    void disconnect() __asm__("FUN_090d7830");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHNavigationSAProxy *m_proxy;
};

CSPHNavigationSA::CSPHNavigationSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(11, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHNavigationSA::~CSPHNavigationSA()
{
}

void CSPHNavigationSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHNavigationSAProxy::create(connection());
    initialize();
}

void CSPHNavigationSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHNavigationSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(394, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
