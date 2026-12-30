/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN17CSPHMediaSAClientC2Ev=0x09186924 _ZN17CSPHMediaSAClientD2Ev=0x09186948 _ZN21CSPHMediaSAConnectionC2Ev=0x090cf9b0 _ZN21CSPHMediaSAConnectionD2Ev=0x090cf990 _ZN11CSPHMediaSAC1EiPKcP15CDSIFrameworkIf=0x090cf9d4 _ZN11CSPHMediaSAD1Ev=0x090d1e60 _ZN11CSPHMediaSAD0Ev=0x090d1ee4 _ZTV11CSPHMediaSA=0x099adbfc */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f2f0");
extern const char adapterName[] __asm__("s_099af2e4");
extern const char adapterVersion[] __asm__("s_099af2d8");
extern const char createdMessage[] __asm__("s_099af2f0");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f2b4");
extern const char sourceFile[] __asm__("s_099adcf4");
extern const char acceptedMessage[] __asm__("s_099add24");
extern const char rejectedMessage[] __asm__("s_099add34");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f2e4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f2d8");
extern const char disconnectMessage[] __asm__("s_099adce0");

class CSPHMediaSAClient {
public:
    CSPHMediaSAClient();
    virtual ~CSPHMediaSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHMediaSAConnection {
public:
    CSPHMediaSAConnection();
    virtual ~CSPHMediaSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090cca28");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHMediaSAProxy {
public:
    static CSPHMediaSAProxy *create(CDSIConnection *connection) __asm__("FUN_0918547c");
    void destroy() __asm__("FUN_091854c0");
    void handleRequest(CDSIRequest *request, CSPHMediaSAClient *client) __asm__("FUN_0918551c");
};

class CSPHMediaSA : public CDSIProxy, public CSPHMediaSAClient, public CSPHMediaSAConnection {
public:
    CSPHMediaSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHMediaSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090cced8");
    void connect() __asm__("FUN_090cca44");
    void disconnect() __asm__("FUN_090ccaa8");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHMediaSAProxy *m_proxy;
};

CSPHMediaSA::CSPHMediaSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(55, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHMediaSA::~CSPHMediaSA()
{
}

void CSPHMediaSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHMediaSAProxy::create(connection());
    initialize();
}

void CSPHMediaSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHMediaSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(231, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
