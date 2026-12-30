/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN20CSPHKeyPanelSAClientC2Ev=0x087087dc _ZN20CSPHKeyPanelSAClientD2Ev=0x08708800 _ZN24CSPHKeyPanelSAConnectionC2Ev=0x090cc15c _ZN24CSPHKeyPanelSAConnectionD2Ev=0x090cc13c _ZN14CSPHKeyPanelSAC1EiPKcP15CDSIFrameworkIf=0x090cc180 _ZN14CSPHKeyPanelSAD1Ev=0x090cc844 _ZN14CSPHKeyPanelSAD0Ev=0x090cc8c8 _ZTV14CSPHKeyPanelSA=0x099ad30c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f250");
extern const char adapterName[] __asm__("s_099ad8b8");
extern const char adapterVersion[] __asm__("s_099ad8ac");
extern const char createdMessage[] __asm__("s_099ad8c4");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f214");
extern const char sourceFile[] __asm__("s_099ad404");
extern const char acceptedMessage[] __asm__("s_099ad438");
extern const char rejectedMessage[] __asm__("s_099ad448");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f244");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f238");
extern const char disconnectMessage[] __asm__("s_099ad3f0");

class CSPHKeyPanelSAClient {
public:
    CSPHKeyPanelSAClient();
    virtual ~CSPHKeyPanelSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHKeyPanelSAConnection {
public:
    CSPHKeyPanelSAConnection();
    virtual ~CSPHKeyPanelSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090cb3fc");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHKeyPanelSAProxy {
public:
    static CSPHKeyPanelSAProxy *create(CDSIConnection *connection) __asm__("FUN_0870814c");
    void destroy() __asm__("FUN_08708190");
    void handleRequest(CDSIRequest *request, CSPHKeyPanelSAClient *client) __asm__("FUN_087081ec");
};

class CSPHKeyPanelSA : public CDSIProxy, public CSPHKeyPanelSAClient, public CSPHKeyPanelSAConnection {
public:
    CSPHKeyPanelSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHKeyPanelSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090cb5f0");
    void connect() __asm__("FUN_090cb418");
    void disconnect() __asm__("FUN_090cb47c");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHKeyPanelSAProxy *m_proxy;
};

CSPHKeyPanelSA::CSPHKeyPanelSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(8, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHKeyPanelSA::~CSPHKeyPanelSA()
{
}

void CSPHKeyPanelSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHKeyPanelSAProxy::create(connection());
    initialize();
}

void CSPHKeyPanelSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHKeyPanelSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(141, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
