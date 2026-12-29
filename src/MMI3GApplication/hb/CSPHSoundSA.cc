/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN17CSPHSoundSAClientC2Ev=0x091ae614 _ZN17CSPHSoundSAClientD2Ev=0x091ae638 _ZN21CSPHSoundSAConnectionC2Ev=0x090fbf64 _ZN21CSPHSoundSAConnectionD2Ev=0x090fbf44 _ZN11CSPHSoundSAC1EiPKcP15CDSIFrameworkIf=0x090fbf88 _ZN11CSPHSoundSAD1Ev=0x090fd8ac _ZN11CSPHSoundSAD0Ev=0x090fd930 _ZTV11CSPHSoundSA=0x099bf930 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f9d0");
extern const char adapterName[] __asm__("s_099c1b5c");
extern const char adapterVersion[] __asm__("s_099c1b50");
extern const char createdMessage[] __asm__("s_099c1b68");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f994");
extern const char sourceFile[] __asm__("s_099bfa28");
extern const char acceptedMessage[] __asm__("s_099bfa58");
extern const char rejectedMessage[] __asm__("s_099bfa68");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f9c4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f9b8");
extern const char disconnectMessage[] __asm__("s_099bfa14");

class CSPHSoundSAClient {
public:
    CSPHSoundSAClient();
    virtual ~CSPHSoundSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHSoundSAConnection {
public:
    CSPHSoundSAConnection();
    virtual ~CSPHSoundSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090f7bbc");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHSoundSAProxy {
public:
    static CSPHSoundSAProxy *create(CDSIConnection *connection) __asm__("FUN_091ace38");
    void destroy() __asm__("FUN_091ace7c");
    void handleRequest(CDSIRequest *request, CSPHSoundSAClient *client) __asm__("FUN_091aced8");
};

class CSPHSoundSA : public CDSIProxy, public CSPHSoundSAClient, public CSPHSoundSAConnection {
public:
    CSPHSoundSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHSoundSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090f8034");
    void connect() __asm__("FUN_090f7bd8");
    void disconnect() __asm__("FUN_090f7c3c");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHSoundSAProxy *m_proxy;
};

CSPHSoundSA::CSPHSoundSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(7, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHSoundSA::~CSPHSoundSA()
{
}

void CSPHSoundSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHSoundSAProxy::create(connection());
    initialize();
}

void CSPHSoundSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHSoundSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(234, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
