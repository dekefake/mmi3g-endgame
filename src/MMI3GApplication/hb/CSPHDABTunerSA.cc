/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN20CSPHDABTunerSAClientC2Ev=0x0916b270 _ZN20CSPHDABTunerSAClientD2Ev=0x0916b294 _ZN24CSPHDABTunerSAConnectionC2Ev=0x090bf318 _ZN24CSPHDABTunerSAConnectionD2Ev=0x090bf2f8 _ZN14CSPHDABTunerSAC1EiPKcP15CDSIFrameworkIf=0x090bf33c _ZN14CSPHDABTunerSAD1Ev=0x090c0fd4 _ZN14CSPHDABTunerSAD0Ev=0x090c1058 _ZTV14CSPHDABTunerSA=0x099a71f8 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7ef30");
extern const char adapterName[] __asm__("s_099a8158");
extern const char adapterVersion[] __asm__("s_099a814c");
extern const char createdMessage[] __asm__("s_099a8164");
extern const CHBTraceInfo requestTrace __asm__("d_09d7eef4");
extern const char sourceFile[] __asm__("s_099a72dc");
extern const char acceptedMessage[] __asm__("s_099a7324");
extern const char rejectedMessage[] __asm__("s_099a7334");
extern const CHBTraceInfo connectTrace __asm__("d_09d7ef24");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7ef18");
extern const char disconnectMessage[] __asm__("s_099a72f0");

class CSPHDABTunerSAClient {
public:
    CSPHDABTunerSAClient();
    virtual ~CSPHDABTunerSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHDABTunerSAConnection {
public:
    CSPHDABTunerSAConnection();
    virtual ~CSPHDABTunerSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090bd2e4");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHDABTunerSAProxy {
public:
    static CSPHDABTunerSAProxy *create(CDSIConnection *connection) __asm__("FUN_0916a42c");
    void destroy() __asm__("FUN_0916a49c");
    void handleRequest(CDSIRequest *request, CSPHDABTunerSAClient *client) __asm__("FUN_0916a4f8");
};

class CSPHDABTunerSA : public CDSIProxy, public CSPHDABTunerSAClient, public CSPHDABTunerSAConnection {
public:
    CSPHDABTunerSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHDABTunerSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090bd724");
    void connect() __asm__("FUN_090bd300");
    void disconnect() __asm__("FUN_090bd364");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHDABTunerSAProxy *m_proxy;
};

CSPHDABTunerSA::CSPHDABTunerSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(43, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHDABTunerSA::~CSPHDABTunerSA()
{
}

void CSPHDABTunerSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHDABTunerSAProxy::create(connection());
    initialize();
}

void CSPHDABTunerSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHDABTunerSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(198, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
