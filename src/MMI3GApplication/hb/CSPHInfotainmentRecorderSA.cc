/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN32CSPHInfotainmentRecorderSAClientC2Ev=0x0917edb4 _ZN32CSPHInfotainmentRecorderSAClientD2Ev=0x0917edd8 _ZN36CSPHInfotainmentRecorderSAConnectionC2Ev=0x090ca024 _ZN36CSPHInfotainmentRecorderSAConnectionD2Ev=0x090ca004 _ZN26CSPHInfotainmentRecorderSAC1EiPKcP15CDSIFrameworkIf=0x090ca048 _ZN26CSPHInfotainmentRecorderSAD1Ev=0x090cb218 _ZN26CSPHInfotainmentRecorderSAD0Ev=0x090cb29c _ZTV26CSPHInfotainmentRecorderSA=0x099abfdc */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f1b0");
extern const char adapterName[] __asm__("s_099ace74");
extern const char adapterVersion[] __asm__("s_099ace68");
extern const char createdMessage[] __asm__("s_099ace8c");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f174");
extern const char sourceFile[] __asm__("s_099ac0d4");
extern const char acceptedMessage[] __asm__("s_099ac114");
extern const char rejectedMessage[] __asm__("s_099ac124");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f1a4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f198");
extern const char disconnectMessage[] __asm__("s_099ac0c0");

class CSPHInfotainmentRecorderSAClient {
public:
    CSPHInfotainmentRecorderSAClient();
    virtual ~CSPHInfotainmentRecorderSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHInfotainmentRecorderSAConnection {
public:
    CSPHInfotainmentRecorderSAConnection();
    virtual ~CSPHInfotainmentRecorderSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090c8cf4");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHInfotainmentRecorderSAProxy {
public:
    static CSPHInfotainmentRecorderSAProxy *create(CDSIConnection *connection) __asm__("FUN_0917e318");
    void destroy() __asm__("FUN_0917e35c");
    void handleRequest(CDSIRequest *request, CSPHInfotainmentRecorderSAClient *client) __asm__("FUN_0917e3b8");
};

class CSPHInfotainmentRecorderSA : public CDSIProxy, public CSPHInfotainmentRecorderSAClient, public CSPHInfotainmentRecorderSAConnection {
public:
    CSPHInfotainmentRecorderSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHInfotainmentRecorderSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090c8eec");
    void connect() __asm__("FUN_090c8d10");
    void disconnect() __asm__("FUN_090c8d74");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHInfotainmentRecorderSAProxy *m_proxy;
};

CSPHInfotainmentRecorderSA::CSPHInfotainmentRecorderSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(56, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHInfotainmentRecorderSA::~CSPHInfotainmentRecorderSA()
{
}

void CSPHInfotainmentRecorderSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHInfotainmentRecorderSAProxy::create(connection());
    initialize();
}

void CSPHInfotainmentRecorderSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHInfotainmentRecorderSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(157, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
