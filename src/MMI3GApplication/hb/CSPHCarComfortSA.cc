/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN22CSPHCarComfortSAClientC2Ev=0x0914fba4 _ZN22CSPHCarComfortSAClientD2Ev=0x0914fbc8 _ZN26CSPHCarComfortSAConnectionC2Ev=0x090a90b8 _ZN26CSPHCarComfortSAConnectionD2Ev=0x090a9098 _ZN16CSPHCarComfortSAC1EiPKcP15CDSIFrameworkIf=0x090a90dc _ZN16CSPHCarComfortSAD1Ev=0x090a9d10 _ZN16CSPHCarComfortSAD0Ev=0x090a9d94 _ZTV16CSPHCarComfortSA=0x0999ae0c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7ead0");
extern const char adapterName[] __asm__("s_0999d568");
extern const char adapterVersion[] __asm__("s_0999d55c");
extern const char createdMessage[] __asm__("s_0999d578");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ea94");
extern const char sourceFile[] __asm__("s_0999af04");
extern const char acceptedMessage[] __asm__("s_0999af3c");
extern const char rejectedMessage[] __asm__("s_0999af4c");
extern const CHBTraceInfo connectTrace __asm__("d_09d7eac4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7eab8");
extern const char disconnectMessage[] __asm__("s_0999aef0");

class CSPHCarComfortSAClient {
public:
    CSPHCarComfortSAClient();
    virtual ~CSPHCarComfortSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHCarComfortSAConnection {
public:
    CSPHCarComfortSAConnection();
    virtual ~CSPHCarComfortSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090a4b74");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHCarComfortSAProxy {
public:
    static CSPHCarComfortSAProxy *create(CDSIConnection *connection) __asm__("FUN_0914ea34");
    void destroy() __asm__("FUN_0914ea60");
    void handleRequest(CDSIRequest *request, CSPHCarComfortSAClient *client) __asm__("FUN_0914eabc");
};

class CSPHCarComfortSA : public CDSIProxy, public CSPHCarComfortSAClient, public CSPHCarComfortSAConnection {
public:
    CSPHCarComfortSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHCarComfortSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090a5158");
    void connect() __asm__("FUN_090a4b90");
    void disconnect() __asm__("FUN_090a4bf4");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHCarComfortSAProxy *m_proxy;
};

CSPHCarComfortSA::CSPHCarComfortSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(31, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHCarComfortSA::~CSPHCarComfortSA()
{
}

void CSPHCarComfortSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHCarComfortSAProxy::create(connection());
    initialize();
}

void CSPHCarComfortSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHCarComfortSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(240, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
