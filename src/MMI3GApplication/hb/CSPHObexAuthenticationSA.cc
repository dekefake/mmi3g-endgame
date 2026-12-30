/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN30CSPHObexAuthenticationSAClientC2Ev=0x091977d8 _ZN30CSPHObexAuthenticationSAClientD2Ev=0x091977fc _ZN34CSPHObexAuthenticationSAConnectionC2Ev=0x090e87d4 _ZN34CSPHObexAuthenticationSAConnectionD2Ev=0x090e87b4 _ZN24CSPHObexAuthenticationSAC1EiPKcP15CDSIFrameworkIf=0x090e87f8 _ZN24CSPHObexAuthenticationSAD1Ev=0x090e8f7c _ZN24CSPHObexAuthenticationSAD0Ev=0x090e9000 _ZTV24CSPHObexAuthenticationSA=0x099b89f8 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f570");
extern const char adapterName[] __asm__("s_099b9040");
extern const char adapterVersion[] __asm__("s_099b9034");
extern const char createdMessage[] __asm__("s_099b9058");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f534");
extern const char sourceFile[] __asm__("s_099b8af0");
extern const char acceptedMessage[] __asm__("s_099b8b30");
extern const char rejectedMessage[] __asm__("s_099b8b40");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f564");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f558");
extern const char disconnectMessage[] __asm__("s_099b8adc");

class CSPHObexAuthenticationSAClient {
public:
    CSPHObexAuthenticationSAClient();
    virtual ~CSPHObexAuthenticationSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHObexAuthenticationSAConnection {
public:
    CSPHObexAuthenticationSAConnection();
    virtual ~CSPHObexAuthenticationSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090e7bb8");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHObexAuthenticationSAProxy {
public:
    static CSPHObexAuthenticationSAProxy *create(CDSIConnection *connection) __asm__("FUN_09197190");
    void destroy() __asm__("FUN_091971bc");
    void handleRequest(CDSIRequest *request, CSPHObexAuthenticationSAClient *client) __asm__("FUN_09197218");
};

class CSPHObexAuthenticationSA : public CDSIProxy, public CSPHObexAuthenticationSAClient, public CSPHObexAuthenticationSAConnection {
public:
    CSPHObexAuthenticationSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHObexAuthenticationSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090e7d6c");
    void connect() __asm__("FUN_090e7bd4");
    void disconnect() __asm__("FUN_090e7c38");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHObexAuthenticationSAProxy *m_proxy;
};

CSPHObexAuthenticationSA::CSPHObexAuthenticationSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(62, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHObexAuthenticationSA::~CSPHObexAuthenticationSA()
{
}

void CSPHObexAuthenticationSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHObexAuthenticationSAProxy::create(connection());
    initialize();
}

void CSPHObexAuthenticationSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHObexAuthenticationSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(135, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
