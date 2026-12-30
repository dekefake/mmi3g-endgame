/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN23CSPHPersistenceSAClientC2Ev=0x0871a370 _ZN23CSPHPersistenceSAClientD2Ev=0x0871a394 _ZN27CSPHPersistenceSAConnectionC2Ev=0x090ebc9c _ZN27CSPHPersistenceSAConnectionD2Ev=0x090ebc7c _ZN17CSPHPersistenceSAC1EiPKcP15CDSIFrameworkIf=0x090ebcc0 _ZN17CSPHPersistenceSAD1Ev=0x090edb14 _ZN17CSPHPersistenceSAD0Ev=0x090edb98 _ZTV17CSPHPersistenceSA=0x099b9cec */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f6b0");
extern const char adapterName[] __asm__("s_099bac70");
extern const char adapterVersion[] __asm__("s_099bac60");
extern const char createdMessage[] __asm__("s_099bac80");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f674");
extern const char sourceFile[] __asm__("s_099b9dd0");
extern const char acceptedMessage[] __asm__("s_099b9e1c");
extern const char rejectedMessage[] __asm__("s_099b9e2c");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f6a4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f698");
extern const char disconnectMessage[] __asm__("s_099b9de8");

class CSPHPersistenceSAClient {
public:
    CSPHPersistenceSAClient();
    virtual ~CSPHPersistenceSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHPersistenceSAConnection {
public:
    CSPHPersistenceSAConnection();
    virtual ~CSPHPersistenceSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090ea5d0");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHPersistenceSAProxy {
public:
    static CSPHPersistenceSAProxy *create(CDSIConnection *connection) __asm__("FUN_0871951c");
    void destroy() __asm__("FUN_08719590");
    void handleRequest(CDSIRequest *request, CSPHPersistenceSAClient *client) __asm__("FUN_08719604");
};

class CSPHPersistenceSA : public CDSIProxy, public CSPHPersistenceSAClient, public CSPHPersistenceSAConnection {
public:
    CSPHPersistenceSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHPersistenceSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090ea7a4");
    void connect() __asm__("FUN_090ea5ec");
    void disconnect() __asm__("FUN_090ea650");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHPersistenceSAProxy *m_proxy;
};

CSPHPersistenceSA::CSPHPersistenceSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(12, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHPersistenceSA::~CSPHPersistenceSA()
{
}

void CSPHPersistenceSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHPersistenceSAProxy::create(connection());
    initialize();
}

void CSPHPersistenceSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHPersistenceSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(172, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
