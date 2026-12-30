/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN26CSPHDiagHMIAttribsSAClientC2Ev=0x09175c54 _ZN26CSPHDiagHMIAttribsSAClientD2Ev=0x09175c78 _ZN30CSPHDiagHMIAttribsSAConnectionC2Ev=0x090c5464 _ZN30CSPHDiagHMIAttribsSAConnectionD2Ev=0x090c5444 _ZN20CSPHDiagHMIAttribsSAC1EiPKcP15CDSIFrameworkIf=0x090c5488 _ZN20CSPHDiagHMIAttribsSAD1Ev=0x090c5a24 _ZN20CSPHDiagHMIAttribsSAD0Ev=0x090c5aa8 _ZTV20CSPHDiagHMIAttribsSA=0x099a9c54 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f070");
extern const char adapterName[] __asm__("s_099aa708");
extern const char adapterVersion[] __asm__("s_099aa6fc");
extern const char createdMessage[] __asm__("s_099aa71c");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f034");
extern const char sourceFile[] __asm__("s_099a9d4c");
extern const char acceptedMessage[] __asm__("s_099a9d88");
extern const char rejectedMessage[] __asm__("s_099a9d98");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f064");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f058");
extern const char disconnectMessage[] __asm__("s_099a9d38");

class CSPHDiagHMIAttribsSAClient {
public:
    CSPHDiagHMIAttribsSAClient();
    virtual ~CSPHDiagHMIAttribsSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHDiagHMIAttribsSAConnection {
public:
    CSPHDiagHMIAttribsSAConnection();
    virtual ~CSPHDiagHMIAttribsSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090c3dbc");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHDiagHMIAttribsSAProxy {
public:
    static CSPHDiagHMIAttribsSAProxy *create(CDSIConnection *connection) __asm__("FUN_091755a4");
    void destroy() __asm__("FUN_091755e8");
    void handleRequest(CDSIRequest *request, CSPHDiagHMIAttribsSAClient *client) __asm__("FUN_09175644");
};

class CSPHDiagHMIAttribsSA : public CDSIProxy, public CSPHDiagHMIAttribsSAClient, public CSPHDiagHMIAttribsSAConnection {
public:
    CSPHDiagHMIAttribsSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHDiagHMIAttribsSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090c40f4");
    void connect() __asm__("FUN_090c3dd8");
    void disconnect() __asm__("FUN_090c3e3c");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHDiagHMIAttribsSAProxy *m_proxy;
};

CSPHDiagHMIAttribsSA::CSPHDiagHMIAttribsSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(60, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHDiagHMIAttribsSA::~CSPHDiagHMIAttribsSA()
{
}

void CSPHDiagHMIAttribsSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHDiagHMIAttribsSAProxy::create(connection());
    initialize();
}

void CSPHDiagHMIAttribsSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHDiagHMIAttribsSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(159, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
