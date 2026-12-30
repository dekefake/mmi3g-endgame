/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN20CSPHCarLightSAClientC2Ev=0x0915bc88 _ZN20CSPHCarLightSAClientD2Ev=0x0915bcac _ZN24CSPHCarLightSAConnectionC2Ev=0x090b381c _ZN24CSPHCarLightSAConnectionD2Ev=0x090b37fc _ZN14CSPHCarLightSAC1EiPKcP15CDSIFrameworkIf=0x090b3840 _ZN14CSPHCarLightSAD1Ev=0x090b40ec _ZN14CSPHCarLightSAD0Ev=0x090b4170 _ZTV14CSPHCarLightSA=0x099a0ea4 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7ecb0");
extern const char adapterName[] __asm__("s_099a2338");
extern const char adapterVersion[] __asm__("s_099a232c");
extern const char createdMessage[] __asm__("s_099a2344");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ec74");
extern const char sourceFile[] __asm__("s_099a0f9c");
extern const char acceptedMessage[] __asm__("s_099a0fd0");
extern const char rejectedMessage[] __asm__("s_099a0fe0");
extern const CHBTraceInfo connectTrace __asm__("d_09d7eca4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7ec98");
extern const char disconnectMessage[] __asm__("s_099a0f88");

class CSPHCarLightSAClient {
public:
    CSPHCarLightSAClient();
    virtual ~CSPHCarLightSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHCarLightSAConnection {
public:
    CSPHCarLightSAConnection();
    virtual ~CSPHCarLightSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090b16fc");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHCarLightSAProxy {
public:
    static CSPHCarLightSAProxy *create(CDSIConnection *connection) __asm__("FUN_0915b234");
    void destroy() __asm__("FUN_0915b260");
    void handleRequest(CDSIRequest *request, CSPHCarLightSAClient *client) __asm__("FUN_0915b2bc");
};

class CSPHCarLightSA : public CDSIProxy, public CSPHCarLightSAClient, public CSPHCarLightSAConnection {
public:
    CSPHCarLightSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHCarLightSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090b1a94");
    void connect() __asm__("FUN_090b1718");
    void disconnect() __asm__("FUN_090b177c");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHCarLightSAProxy *m_proxy;
};

CSPHCarLightSA::CSPHCarLightSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(52, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHCarLightSA::~CSPHCarLightSA()
{
}

void CSPHCarLightSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHCarLightSAProxy::create(connection());
    initialize();
}

void CSPHCarLightSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHCarLightSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(182, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
