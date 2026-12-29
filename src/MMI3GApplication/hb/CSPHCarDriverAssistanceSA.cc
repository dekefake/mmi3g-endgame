/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN31CSPHCarDriverAssistanceSAClientC2Ev=0x091531e8 _ZN31CSPHCarDriverAssistanceSAClientD2Ev=0x0915320c _ZN35CSPHCarDriverAssistanceSAConnectionC2Ev=0x090ac558 _ZN35CSPHCarDriverAssistanceSAConnectionD2Ev=0x090ac538 _ZN25CSPHCarDriverAssistanceSAC1EiPKcP15CDSIFrameworkIf=0x090ac57c _ZN25CSPHCarDriverAssistanceSAD1Ev=0x090acec4 _ZN25CSPHCarDriverAssistanceSAD0Ev=0x090acf48 _ZTV25CSPHCarDriverAssistanceSA=0x0999d8d0 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7eb70");
extern const char adapterName[] __asm__("s_0999f09c");
extern const char adapterVersion[] __asm__("s_0999f090");
extern const char createdMessage[] __asm__("s_0999f0b4");
extern const CHBTraceInfo requestTrace __asm__("d_09d7eb34");
extern const char sourceFile[] __asm__("s_0999d9c8");
extern const char acceptedMessage[] __asm__("s_0999da08");
extern const char rejectedMessage[] __asm__("s_0999da18");
extern const CHBTraceInfo connectTrace __asm__("d_09d7eb64");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7eb58");
extern const char disconnectMessage[] __asm__("s_0999d9b4");

class CSPHCarDriverAssistanceSAClient {
public:
    CSPHCarDriverAssistanceSAClient();
    virtual ~CSPHCarDriverAssistanceSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHCarDriverAssistanceSAConnection {
public:
    CSPHCarDriverAssistanceSAConnection();
    virtual ~CSPHCarDriverAssistanceSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090a9ef4");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHCarDriverAssistanceSAProxy {
public:
    static CSPHCarDriverAssistanceSAProxy *create(CDSIConnection *connection) __asm__("FUN_091525fc");
    void destroy() __asm__("FUN_09152628");
    void handleRequest(CDSIRequest *request, CSPHCarDriverAssistanceSAClient *client) __asm__("FUN_09152684");
};

class CSPHCarDriverAssistanceSA : public CDSIProxy, public CSPHCarDriverAssistanceSAClient, public CSPHCarDriverAssistanceSAConnection {
public:
    CSPHCarDriverAssistanceSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHCarDriverAssistanceSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090aa2fc");
    void connect() __asm__("FUN_090a9f10");
    void disconnect() __asm__("FUN_090a9f74");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHCarDriverAssistanceSAProxy *m_proxy;
};

CSPHCarDriverAssistanceSA::CSPHCarDriverAssistanceSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(53, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHCarDriverAssistanceSA::~CSPHCarDriverAssistanceSA()
{
}

void CSPHCarDriverAssistanceSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHCarDriverAssistanceSAProxy::create(connection());
    initialize();
}

void CSPHCarDriverAssistanceSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHCarDriverAssistanceSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(191, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
