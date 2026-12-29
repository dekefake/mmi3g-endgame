/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN25CSPHMediaRecorderSAClientC2Ev=0x09191e38 _ZN25CSPHMediaRecorderSAClientD2Ev=0x09191e5c _ZN29CSPHMediaRecorderSAConnectionC2Ev=0x090d40ec _ZN29CSPHMediaRecorderSAConnectionD2Ev=0x090d40cc _ZN19CSPHMediaRecorderSAC1EiPKcP15CDSIFrameworkIf=0x090d4110 _ZN19CSPHMediaRecorderSAD1Ev=0x090d5a54 _ZN19CSPHMediaRecorderSAD0Ev=0x090d5ad8 _ZTV19CSPHMediaRecorderSA=0x099afd90 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f390");
extern const char adapterName[] __asm__("s_099b0e0c");
extern const char adapterVersion[] __asm__("s_099b0e00");
extern const char createdMessage[] __asm__("s_099b0e20");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f354");
extern const char sourceFile[] __asm__("s_099afe88");
extern const char acceptedMessage[] __asm__("s_099afec0");
extern const char rejectedMessage[] __asm__("s_099afed0");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f384");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f378");
extern const char disconnectMessage[] __asm__("s_099afe74");

class CSPHMediaRecorderSAClient {
public:
    CSPHMediaRecorderSAClient();
    virtual ~CSPHMediaRecorderSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHMediaRecorderSAConnection {
public:
    CSPHMediaRecorderSAConnection();
    virtual ~CSPHMediaRecorderSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090d2044");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHMediaRecorderSAProxy {
public:
    static CSPHMediaRecorderSAProxy *create(CDSIConnection *connection) __asm__("FUN_09190fa0");
    void destroy() __asm__("FUN_09190fcc");
    void handleRequest(CDSIRequest *request, CSPHMediaRecorderSAClient *client) __asm__("FUN_09191028");
};

class CSPHMediaRecorderSA : public CDSIProxy, public CSPHMediaRecorderSAClient, public CSPHMediaRecorderSAConnection {
public:
    CSPHMediaRecorderSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHMediaRecorderSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090d2414");
    void connect() __asm__("FUN_090d2060");
    void disconnect() __asm__("FUN_090d20c4");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHMediaRecorderSAProxy *m_proxy;
};

CSPHMediaRecorderSA::CSPHMediaRecorderSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(28, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHMediaRecorderSA::~CSPHMediaRecorderSA()
{
}

void CSPHMediaRecorderSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHMediaRecorderSAProxy::create(connection());
    initialize();
}

void CSPHMediaRecorderSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHMediaRecorderSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(196, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
