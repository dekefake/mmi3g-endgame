/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN29CSPHDisplayManagementSAClientC2Ev=0x0917c008 _ZN29CSPHDisplayManagementSAClientD2Ev=0x0917c02c _ZN33CSPHDisplayManagementSAConnectionC2Ev=0x090c7800 _ZN33CSPHDisplayManagementSAConnectionD2Ev=0x090c77e0 _ZN23CSPHDisplayManagementSAC1EiPKcP15CDSIFrameworkIf=0x090c7824 _ZN23CSPHDisplayManagementSAD1Ev=0x090c8b10 _ZN23CSPHDisplayManagementSAD0Ev=0x090c8b94 _ZTV23CSPHDisplayManagementSA=0x099aaa80 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f110");
extern const char adapterName[] __asm__("s_099abc14");
extern const char adapterVersion[] __asm__("s_099abc08");
extern const char createdMessage[] __asm__("s_099abc2c");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f0d4");
extern const char sourceFile[] __asm__("s_099aab64");
extern const char acceptedMessage[] __asm__("s_099aabb4");
extern const char rejectedMessage[] __asm__("s_099aabc4");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f104");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f0f8");
extern const char disconnectMessage[] __asm__("s_099aab80");

class CSPHDisplayManagementSAClient {
public:
    CSPHDisplayManagementSAClient();
    virtual ~CSPHDisplayManagementSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHDisplayManagementSAConnection {
public:
    CSPHDisplayManagementSAConnection();
    virtual ~CSPHDisplayManagementSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090c5c08");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHDisplayManagementSAProxy {
public:
    static CSPHDisplayManagementSAProxy *create(CDSIConnection *connection) __asm__("FUN_0917b38c");
    void destroy() __asm__("FUN_0917b3e8");
    void handleRequest(CDSIRequest *request, CSPHDisplayManagementSAClient *client) __asm__("FUN_0917b45c");
};

class CSPHDisplayManagementSA : public CDSIProxy, public CSPHDisplayManagementSAClient, public CSPHDisplayManagementSAConnection {
public:
    CSPHDisplayManagementSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHDisplayManagementSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090c5dc0");
    void connect() __asm__("FUN_090c5c24");
    void disconnect() __asm__("FUN_090c5c88");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHDisplayManagementSAProxy *m_proxy;
};

CSPHDisplayManagementSA::CSPHDisplayManagementSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(24, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHDisplayManagementSA::~CSPHDisplayManagementSA()
{
}

void CSPHDisplayManagementSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHDisplayManagementSAProxy::create(connection());
    initialize();
}

void CSPHDisplayManagementSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHDisplayManagementSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(163, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
