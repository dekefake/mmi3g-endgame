/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN22CSPHWavePlayerSAClientC2Ev=0x091c6ef8 _ZN22CSPHWavePlayerSAClientD2Ev=0x091c6f1c _ZN26CSPHWavePlayerSAConnectionC2Ev=0x09120eac _ZN26CSPHWavePlayerSAConnectionD2Ev=0x09120e8c _ZN16CSPHWavePlayerSAC1EiPKcP15CDSIFrameworkIf=0x09120ed0 _ZN16CSPHWavePlayerSAD1Ev=0x091215b0 _ZN16CSPHWavePlayerSAD0Ev=0x09121634 _ZTV16CSPHWavePlayerSA=0x099d0c3c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d801f0");
extern const char adapterName[] __asm__("s_099d13e8");
extern const char adapterVersion[] __asm__("s_099d13dc");
extern const char createdMessage[] __asm__("s_099d13f8");
extern const CHBTraceInfo requestTrace __asm__("d_09d801b4");
extern const char sourceFile[] __asm__("s_099d0d34");
extern const char acceptedMessage[] __asm__("s_099d0d6c");
extern const char rejectedMessage[] __asm__("s_099d0d7c");
extern const CHBTraceInfo connectTrace __asm__("d_09d801e4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d801d8");
extern const char disconnectMessage[] __asm__("s_099d0d20");

class CSPHWavePlayerSAClient {
public:
    CSPHWavePlayerSAClient();
    virtual ~CSPHWavePlayerSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHWavePlayerSAConnection {
public:
    CSPHWavePlayerSAConnection();
    virtual ~CSPHWavePlayerSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_0911ffd4");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHWavePlayerSAProxy {
public:
    static CSPHWavePlayerSAProxy *create(CDSIConnection *connection) __asm__("FUN_091c6830");
    void destroy() __asm__("FUN_091c6874");
    void handleRequest(CDSIRequest *request, CSPHWavePlayerSAClient *client) __asm__("FUN_091c68d0");
};

class CSPHWavePlayerSA : public CDSIProxy, public CSPHWavePlayerSAClient, public CSPHWavePlayerSAConnection {
public:
    CSPHWavePlayerSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHWavePlayerSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_091201c8");
    void connect() __asm__("FUN_0911fff0");
    void disconnect() __asm__("FUN_09120054");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHWavePlayerSAProxy *m_proxy;
};

CSPHWavePlayerSA::CSPHWavePlayerSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(21, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHWavePlayerSA::~CSPHWavePlayerSA()
{
}

void CSPHWavePlayerSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHWavePlayerSAProxy::create(connection());
    initialize();
}

void CSPHWavePlayerSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHWavePlayerSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(147, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
