/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN22CSPHCarServiceSAClientC2Ev=0x09162c38 _ZN22CSPHCarServiceSAClientD2Ev=0x09162c5c _ZN26CSPHCarServiceSAConnectionC2Ev=0x090b89f0 _ZN26CSPHCarServiceSAConnectionD2Ev=0x090b89d0 _ZN16CSPHCarServiceSAC1EiPKcP15CDSIFrameworkIf=0x090b8a14 _ZN16CSPHCarServiceSAD1Ev=0x090b9eb4 _ZN16CSPHCarServiceSAD0Ev=0x090b9f38 _ZTV16CSPHCarServiceSA=0x099a3f84 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7edf0");
extern const char adapterName[] __asm__("s_099a4afc");
extern const char adapterVersion[] __asm__("s_099a4af0");
extern const char createdMessage[] __asm__("s_099a4b0c");
extern const CHBTraceInfo requestTrace __asm__("d_09d7edb4");
extern const char sourceFile[] __asm__("s_099a407c");
extern const char acceptedMessage[] __asm__("s_099a40b4");
extern const char rejectedMessage[] __asm__("s_099a40c4");
extern const CHBTraceInfo connectTrace __asm__("d_09d7ede4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7edd8");
extern const char disconnectMessage[] __asm__("s_099a4068");

class CSPHCarServiceSAClient {
public:
    CSPHCarServiceSAClient();
    virtual ~CSPHCarServiceSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHCarServiceSAConnection {
public:
    CSPHCarServiceSAConnection();
    virtual ~CSPHCarServiceSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090b72f4");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHCarServiceSAProxy {
public:
    static CSPHCarServiceSAProxy *create(CDSIConnection *connection) __asm__("FUN_0916228c");
    void destroy() __asm__("FUN_09162300");
    void handleRequest(CDSIRequest *request, CSPHCarServiceSAClient *client) __asm__("FUN_09162374");
};

class CSPHCarServiceSA : public CDSIProxy, public CSPHCarServiceSAClient, public CSPHCarServiceSAConnection {
public:
    CSPHCarServiceSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHCarServiceSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090b7788");
    void connect() __asm__("FUN_090b7310");
    void disconnect() __asm__("FUN_090b7374");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHCarServiceSAProxy *m_proxy;
};

CSPHCarServiceSA::CSPHCarServiceSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(50, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHCarServiceSA::~CSPHCarServiceSA()
{
}

void CSPHCarServiceSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHCarServiceSAProxy::create(connection());
    initialize();
}

void CSPHCarServiceSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHCarServiceSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(187, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
