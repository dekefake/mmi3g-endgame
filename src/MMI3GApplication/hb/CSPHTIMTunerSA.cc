/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN20CSPHTIMTunerSAClientC2Ev=0x091b957c _ZN20CSPHTIMTunerSAClientD2Ev=0x091b95a0 _ZN24CSPHTIMTunerSAConnectionC2Ev=0x09113684 _ZN24CSPHTIMTunerSAConnectionD2Ev=0x09113664 _ZN14CSPHTIMTunerSAC1EiPKcP15CDSIFrameworkIf=0x091136a8 _ZN14CSPHTIMTunerSAD1Ev=0x091142ec _ZN14CSPHTIMTunerSAD0Ev=0x09114370 _ZTV14CSPHTIMTunerSA=0x099cb3d4 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7fed0");
extern const char adapterName[] __asm__("s_099cbaac");
extern const char adapterVersion[] __asm__("s_099cbaa0");
extern const char createdMessage[] __asm__("s_099cbab8");
extern const CHBTraceInfo requestTrace __asm__("d_09d7fe94");
extern const char sourceFile[] __asm__("s_099cb4cc");
extern const char acceptedMessage[] __asm__("s_099cb500");
extern const char rejectedMessage[] __asm__("s_099cb510");
extern const CHBTraceInfo connectTrace __asm__("d_09d7fec4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7feb8");
extern const char disconnectMessage[] __asm__("s_099cb4b8");

class CSPHTIMTunerSAClient {
public:
    CSPHTIMTunerSAClient();
    virtual ~CSPHTIMTunerSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHTIMTunerSAConnection {
public:
    CSPHTIMTunerSAConnection();
    virtual ~CSPHTIMTunerSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_09112558");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHTIMTunerSAProxy {
public:
    static CSPHTIMTunerSAProxy *create(CDSIConnection *connection) __asm__("FUN_091b8d60");
    void destroy() __asm__("FUN_091b8dd0");
    void handleRequest(CDSIRequest *request, CSPHTIMTunerSAClient *client) __asm__("FUN_091b8e2c");
};

class CSPHTIMTunerSA : public CDSIProxy, public CSPHTIMTunerSAClient, public CSPHTIMTunerSAConnection {
public:
    CSPHTIMTunerSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHTIMTunerSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_091127c4");
    void connect() __asm__("FUN_09112574");
    void disconnect() __asm__("FUN_091125d8");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHTIMTunerSAProxy *m_proxy;
};

CSPHTIMTunerSA::CSPHTIMTunerSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(22, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHTIMTunerSA::~CSPHTIMTunerSA()
{
}

void CSPHTIMTunerSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHTIMTunerSAProxy::create(connection());
    initialize();
}

void CSPHTIMTunerSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHTIMTunerSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(155, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
