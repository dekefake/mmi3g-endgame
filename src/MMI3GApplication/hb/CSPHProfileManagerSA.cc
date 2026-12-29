/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN26CSPHProfileManagerSAClientC2Ev=0x091a0db4 _ZN26CSPHProfileManagerSAClientD2Ev=0x091a0dd8 _ZN30CSPHProfileManagerSAConnectionC2Ev=0x090f09a4 _ZN30CSPHProfileManagerSAConnectionD2Ev=0x090f0984 _ZN20CSPHProfileManagerSAC1EiPKcP15CDSIFrameworkIf=0x090f09c8 _ZN20CSPHProfileManagerSAD1Ev=0x090f2118 _ZN20CSPHProfileManagerSAD0Ev=0x090f219c _ZTV20CSPHProfileManagerSA=0x099bbd50 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f7f0");
extern const char adapterName[] __asm__("s_099bcd6c");
extern const char adapterVersion[] __asm__("s_099bcd60");
extern const char createdMessage[] __asm__("s_099bcd80");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f7b4");
extern const char sourceFile[] __asm__("s_099bbe34");
extern const char acceptedMessage[] __asm__("s_099bbe84");
extern const char rejectedMessage[] __asm__("s_099bbe94");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f7e4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f7d8");
extern const char disconnectMessage[] __asm__("s_099bbe50");

class CSPHProfileManagerSAClient {
public:
    CSPHProfileManagerSAClient();
    virtual ~CSPHProfileManagerSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHProfileManagerSAConnection {
public:
    CSPHProfileManagerSAConnection();
    virtual ~CSPHProfileManagerSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090ef198");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHProfileManagerSAProxy {
public:
    static CSPHProfileManagerSAProxy *create(CDSIConnection *connection) __asm__("FUN_091a017c");
    void destroy() __asm__("FUN_091a01d8");
    void handleRequest(CDSIRequest *request, CSPHProfileManagerSAClient *client) __asm__("FUN_091a024c");
};

class CSPHProfileManagerSA : public CDSIProxy, public CSPHProfileManagerSAClient, public CSPHProfileManagerSAConnection {
public:
    CSPHProfileManagerSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHProfileManagerSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090ef478");
    void connect() __asm__("FUN_090ef1b4");
    void disconnect() __asm__("FUN_090ef218");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHProfileManagerSAProxy *m_proxy;
};

CSPHProfileManagerSA::CSPHProfileManagerSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(42, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHProfileManagerSA::~CSPHProfileManagerSA()
{
}

void CSPHProfileManagerSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHProfileManagerSAProxy::create(connection());
    initialize();
}

void CSPHProfileManagerSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHProfileManagerSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(185, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
