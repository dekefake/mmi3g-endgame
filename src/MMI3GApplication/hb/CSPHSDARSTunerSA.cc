/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN22CSPHSDARSTunerSAClientC2Ev=0x0871c598 _ZN22CSPHSDARSTunerSAClientD2Ev=0x0871c5bc _ZN26CSPHSDARSTunerSAConnectionC2Ev=0x090f3838 _ZN26CSPHSDARSTunerSAConnectionD2Ev=0x090f3818 _ZN16CSPHSDARSTunerSAC1EiPKcP15CDSIFrameworkIf=0x090f385c _ZN16CSPHSDARSTunerSAD1Ev=0x090f4760 _ZN16CSPHSDARSTunerSAD0Ev=0x090f47e4 _ZTV16CSPHSDARSTunerSA=0x099bd668 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f890");
extern const char adapterName[] __asm__("s_099bdebc");
extern const char adapterVersion[] __asm__("s_099bdeb0");
extern const char createdMessage[] __asm__("s_099bdecc");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f854");
extern const char sourceFile[] __asm__("s_099bd760");
extern const char acceptedMessage[] __asm__("s_099bd798");
extern const char rejectedMessage[] __asm__("s_099bd7a8");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f884");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f878");
extern const char disconnectMessage[] __asm__("s_099bd74c");

class CSPHSDARSTunerSAClient {
public:
    CSPHSDARSTunerSAClient();
    virtual ~CSPHSDARSTunerSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHSDARSTunerSAConnection {
public:
    CSPHSDARSTunerSAConnection();
    virtual ~CSPHSDARSTunerSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090f22fc");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHSDARSTunerSAProxy {
public:
    static CSPHSDARSTunerSAProxy *create(CDSIConnection *connection) __asm__("FUN_0871b768");
    void destroy() __asm__("FUN_0871b808");
    void handleRequest(CDSIRequest *request, CSPHSDARSTunerSAClient *client) __asm__("FUN_0871b87c");
};

class CSPHSDARSTunerSA : public CDSIProxy, public CSPHSDARSTunerSAClient, public CSPHSDARSTunerSAConnection {
public:
    CSPHSDARSTunerSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHSDARSTunerSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090f2624");
    void connect() __asm__("FUN_090f2318");
    void disconnect() __asm__("FUN_090f237c");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHSDARSTunerSAProxy *m_proxy;
};

CSPHSDARSTunerSA::CSPHSDARSTunerSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(44, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHSDARSTunerSA::~CSPHSDARSTunerSA()
{
}

void CSPHSDARSTunerSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHSDARSTunerSAProxy::create(connection());
    initialize();
}

void CSPHSDARSTunerSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHSDARSTunerSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(166, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
