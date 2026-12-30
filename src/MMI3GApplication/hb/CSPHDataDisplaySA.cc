/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN23CSPHDataDisplaySAClientC2Ev=0x09172b48 _ZN23CSPHDataDisplaySAClientD2Ev=0x09172b6c _ZN27CSPHDataDisplaySAConnectionC2Ev=0x090c2de0 _ZN27CSPHDataDisplaySAConnectionD2Ev=0x090c2dc0 _ZN17CSPHDataDisplaySAC1EiPKcP15CDSIFrameworkIf=0x090c2e04 _ZN17CSPHDataDisplaySAD1Ev=0x090c3bd8 _ZN17CSPHDataDisplaySAD0Ev=0x090c3c5c _ZTV17CSPHDataDisplaySA=0x099a8acc */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7efd0");
extern const char adapterName[] __asm__("s_099a98ec");
extern const char adapterVersion[] __asm__("s_099a98e0");
extern const char createdMessage[] __asm__("s_099a98fc");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ef94");
extern const char sourceFile[] __asm__("s_099a8bb0");
extern const char acceptedMessage[] __asm__("s_099a8bfc");
extern const char rejectedMessage[] __asm__("s_099a8c0c");
extern const CHBTraceInfo connectTrace __asm__("d_09d7efc4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7efb8");
extern const char disconnectMessage[] __asm__("s_099a8bc8");

class CSPHDataDisplaySAClient {
public:
    CSPHDataDisplaySAClient();
    virtual ~CSPHDataDisplaySAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHDataDisplaySAConnection {
public:
    CSPHDataDisplaySAConnection();
    virtual ~CSPHDataDisplaySAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090c1210");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHDataDisplaySAProxy {
public:
    static CSPHDataDisplaySAProxy *create(CDSIConnection *connection) __asm__("FUN_09172044");
    void destroy() __asm__("FUN_09172088");
    void handleRequest(CDSIRequest *request, CSPHDataDisplaySAClient *client) __asm__("FUN_091720e4");
};

class CSPHDataDisplaySA : public CDSIProxy, public CSPHDataDisplaySAClient, public CSPHDataDisplaySAConnection {
public:
    CSPHDataDisplaySA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHDataDisplaySA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090c1498");
    void connect() __asm__("FUN_090c122c");
    void disconnect() __asm__("FUN_090c1290");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHDataDisplaySAProxy *m_proxy;
};

CSPHDataDisplaySA::CSPHDataDisplaySA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(20, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHDataDisplaySA::~CSPHDataDisplaySA()
{
}

void CSPHDataDisplaySA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHDataDisplaySAProxy::create(connection());
    initialize();
}

void CSPHDataDisplaySA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHDataDisplaySA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(168, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
