/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN32CSPHCarSuspensionControlSAClientC2Ev=0x09165b18 _ZN32CSPHCarSuspensionControlSAClientD2Ev=0x09165b3c _ZN36CSPHCarSuspensionControlSAConnectionC2Ev=0x090bc7a8 _ZN36CSPHCarSuspensionControlSAConnectionD2Ev=0x090bc788 _ZN26CSPHCarSuspensionControlSAC1EiPKcP15CDSIFrameworkIf=0x090bc7cc _ZN26CSPHCarSuspensionControlSAD1Ev=0x090bd100 _ZN26CSPHCarSuspensionControlSAD0Ev=0x090bd184 _ZTV26CSPHCarSuspensionControlSA=0x099a5490 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7ee90");
extern const char adapterName[] __asm__("s_099a6e00");
extern const char adapterVersion[] __asm__("s_099a6df4");
extern const char createdMessage[] __asm__("s_099a6e18");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ee54");
extern const char sourceFile[] __asm__("s_099a5588");
extern const char acceptedMessage[] __asm__("s_099a55c8");
extern const char rejectedMessage[] __asm__("s_099a55d8");
extern const CHBTraceInfo connectTrace __asm__("d_09d7ee84");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7ee78");
extern const char disconnectMessage[] __asm__("s_099a5574");

class CSPHCarSuspensionControlSAClient {
public:
    CSPHCarSuspensionControlSAClient();
    virtual ~CSPHCarSuspensionControlSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHCarSuspensionControlSAConnection {
public:
    CSPHCarSuspensionControlSAConnection();
    virtual ~CSPHCarSuspensionControlSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090ba098");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHCarSuspensionControlSAProxy {
public:
    static CSPHCarSuspensionControlSAProxy *create(CDSIConnection *connection) __asm__("FUN_09164fe8");
    void destroy() __asm__("FUN_09165014");
    void handleRequest(CDSIRequest *request, CSPHCarSuspensionControlSAClient *client) __asm__("FUN_09165070");
};

class CSPHCarSuspensionControlSA : public CDSIProxy, public CSPHCarSuspensionControlSAClient, public CSPHCarSuspensionControlSAConnection {
public:
    CSPHCarSuspensionControlSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHCarSuspensionControlSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090ba4bc");
    void connect() __asm__("FUN_090ba0b4");
    void disconnect() __asm__("FUN_090ba118");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHCarSuspensionControlSAProxy *m_proxy;
};

CSPHCarSuspensionControlSA::CSPHCarSuspensionControlSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(33, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHCarSuspensionControlSA::~CSPHCarSuspensionControlSA()
{
}

void CSPHCarSuspensionControlSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHCarSuspensionControlSAProxy::create(connection());
    initialize();
}

void CSPHCarSuspensionControlSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHCarSuspensionControlSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(193, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
