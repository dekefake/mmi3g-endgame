/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN25CSPHVCardExchangeSAClientC2Ev=0x091c5314 _ZN25CSPHVCardExchangeSAClientD2Ev=0x091c5338 _ZN29CSPHVCardExchangeSAConnectionC2Ev=0x0911e81c _ZN29CSPHVCardExchangeSAConnectionD2Ev=0x0911e7fc _ZN19CSPHVCardExchangeSAC1EiPKcP15CDSIFrameworkIf=0x0911e840 _ZN19CSPHVCardExchangeSAD1Ev=0x0911fdf0 _ZN19CSPHVCardExchangeSAD0Ev=0x0911fe74 _ZTV19CSPHVCardExchangeSA=0x099cf91c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d80150");
extern const char adapterName[] __asm__("s_099d0558");
extern const char adapterVersion[] __asm__("s_099d054c");
extern const char createdMessage[] __asm__("s_099d056c");
extern const CHBTraceInfo requestTrace __asm__("d_09d80114");
extern const char sourceFile[] __asm__("s_099cfa14");
extern const char acceptedMessage[] __asm__("s_099cfa4c");
extern const char rejectedMessage[] __asm__("s_099cfa5c");
extern const CHBTraceInfo connectTrace __asm__("d_09d80144");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d80138");
extern const char disconnectMessage[] __asm__("s_099cfa00");

class CSPHVCardExchangeSAClient {
public:
    CSPHVCardExchangeSAClient();
    virtual ~CSPHVCardExchangeSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHVCardExchangeSAConnection {
public:
    CSPHVCardExchangeSAConnection();
    virtual ~CSPHVCardExchangeSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_0911d35c");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHVCardExchangeSAProxy {
public:
    static CSPHVCardExchangeSAProxy *create(CDSIConnection *connection) __asm__("FUN_091c4770");
    void destroy() __asm__("FUN_091c479c");
    void handleRequest(CDSIRequest *request, CSPHVCardExchangeSAClient *client) __asm__("FUN_091c47f8");
};

class CSPHVCardExchangeSA : public CDSIProxy, public CSPHVCardExchangeSAClient, public CSPHVCardExchangeSAConnection {
public:
    CSPHVCardExchangeSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHVCardExchangeSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_0911d5fc");
    void connect() __asm__("FUN_0911d378");
    void disconnect() __asm__("FUN_0911d3dc");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHVCardExchangeSAProxy *m_proxy;
};

CSPHVCardExchangeSA::CSPHVCardExchangeSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(54, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHVCardExchangeSA::~CSPHVCardExchangeSA()
{
}

void CSPHVCardExchangeSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHVCardExchangeSAProxy::create(connection());
    initialize();
}

void CSPHVCardExchangeSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHVCardExchangeSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(175, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
