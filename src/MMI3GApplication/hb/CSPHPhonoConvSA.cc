/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN21CSPHPhonoConvSAClientC2Ev=0x09198d18 _ZN21CSPHPhonoConvSAClientD2Ev=0x09198d3c _ZN25CSPHPhonoConvSAConnectionC2Ev=0x090e9cb8 _ZN25CSPHPhonoConvSAConnectionD2Ev=0x090e9c98 _ZN15CSPHPhonoConvSAC1EiPKcP15CDSIFrameworkIf=0x090e9cdc _ZN15CSPHPhonoConvSAD1Ev=0x090ea3ec _ZN15CSPHPhonoConvSAD0Ev=0x090ea470 _ZTV15CSPHPhonoConvSA=0x099b9420 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f610");
extern const char adapterName[] __asm__("s_099b999c");
extern const char adapterVersion[] __asm__("s_099b9990");
extern const char createdMessage[] __asm__("s_099b99ac");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f5d4");
extern const char sourceFile[] __asm__("s_099b9518");
extern const char acceptedMessage[] __asm__("s_099b954c");
extern const char rejectedMessage[] __asm__("s_099b955c");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f604");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f5f8");
extern const char disconnectMessage[] __asm__("s_099b9504");

class CSPHPhonoConvSAClient {
public:
    CSPHPhonoConvSAClient();
    virtual ~CSPHPhonoConvSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHPhonoConvSAConnection {
public:
    CSPHPhonoConvSAConnection();
    virtual ~CSPHPhonoConvSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090e9160");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHPhonoConvSAProxy {
public:
    static CSPHPhonoConvSAProxy *create(CDSIConnection *connection) __asm__("FUN_091986d0");
    void destroy() __asm__("FUN_091986fc");
    void handleRequest(CDSIRequest *request, CSPHPhonoConvSAClient *client) __asm__("FUN_09198758");
};

class CSPHPhonoConvSA : public CDSIProxy, public CSPHPhonoConvSAClient, public CSPHPhonoConvSAConnection {
public:
    CSPHPhonoConvSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHPhonoConvSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090e9314");
    void connect() __asm__("FUN_090e917c");
    void disconnect() __asm__("FUN_090e91e0");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHPhonoConvSAProxy *m_proxy;
};

CSPHPhonoConvSA::CSPHPhonoConvSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(63, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHPhonoConvSA::~CSPHPhonoConvSA()
{
}

void CSPHPhonoConvSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHPhonoConvSAProxy::create(connection());
    initialize();
}

void CSPHPhonoConvSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHPhonoConvSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(134, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
