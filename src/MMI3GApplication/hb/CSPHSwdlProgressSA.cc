/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN24CSPHSwdlProgressSAClientC2Ev=0x087272b4 _ZN24CSPHSwdlProgressSAClientD2Ev=0x087272d8 _ZN28CSPHSwdlProgressSAConnectionC2Ev=0x09106938 _ZN28CSPHSwdlProgressSAConnectionD2Ev=0x09106918 _ZN18CSPHSwdlProgressSAC1EiPKcP15CDSIFrameworkIf=0x0910695c _ZN18CSPHSwdlProgressSAD1Ev=0x0910788c _ZN18CSPHSwdlProgressSAD0Ev=0x09107910 _ZTV18CSPHSwdlProgressSA=0x099c59e4 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7fcf0");
extern const char adapterName[] __asm__("s_099c6208");
extern const char adapterVersion[] __asm__("s_099c61fc");
extern const char createdMessage[] __asm__("s_099c6218");
extern const CHBTraceInfo requestTrace __asm__("d_09d7fcb4");
extern const char sourceFile[] __asm__("s_099c5adc");
extern const char acceptedMessage[] __asm__("s_099c5b14");
extern const char rejectedMessage[] __asm__("s_099c5b24");
extern const CHBTraceInfo connectTrace __asm__("d_09d7fce4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7fcd8");
extern const char disconnectMessage[] __asm__("s_099c5ac8");

class CSPHSwdlProgressSAClient {
public:
    CSPHSwdlProgressSAClient();
    virtual ~CSPHSwdlProgressSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHSwdlProgressSAConnection {
public:
    CSPHSwdlProgressSAConnection();
    virtual ~CSPHSwdlProgressSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_0910596c");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHSwdlProgressSAProxy {
public:
    static CSPHSwdlProgressSAProxy *create(CDSIConnection *connection) __asm__("FUN_0872696c");
    void destroy() __asm__("FUN_087269c8");
    void handleRequest(CDSIRequest *request, CSPHSwdlProgressSAClient *client) __asm__("FUN_08726a3c");
};

class CSPHSwdlProgressSA : public CDSIProxy, public CSPHSwdlProgressSAClient, public CSPHSwdlProgressSAConnection {
public:
    CSPHSwdlProgressSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHSwdlProgressSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_09105bdc");
    void connect() __asm__("FUN_09105988");
    void disconnect() __asm__("FUN_091059ec");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHSwdlProgressSAProxy *m_proxy;
};

CSPHSwdlProgressSA::CSPHSwdlProgressSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(48, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHSwdlProgressSA::~CSPHSwdlProgressSA()
{
}

void CSPHSwdlProgressSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHSwdlProgressSAProxy::create(connection());
    initialize();
}

void CSPHSwdlProgressSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHSwdlProgressSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(157, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
