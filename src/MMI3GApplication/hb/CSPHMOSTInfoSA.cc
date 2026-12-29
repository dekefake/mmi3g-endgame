/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN20CSPHMOSTInfoSAClientC2Ev=0x09195830 _ZN20CSPHMOSTInfoSAClientD2Ev=0x09195854 _ZN24CSPHMOSTInfoSAConnectionC2Ev=0x090d6974 _ZN24CSPHMOSTInfoSAConnectionD2Ev=0x090d6954 _ZN14CSPHMOSTInfoSAC1EiPKcP15CDSIFrameworkIf=0x090d6998 _ZN14CSPHMOSTInfoSAD1Ev=0x090d75cc _ZN14CSPHMOSTInfoSAD0Ev=0x090d7650 _ZTV14CSPHMOSTInfoSA=0x099b1628 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f430");
extern const char adapterName[] __asm__("s_099b1d24");
extern const char adapterVersion[] __asm__("s_099b1d18");
extern const char createdMessage[] __asm__("s_099b1d30");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f3f4");
extern const char sourceFile[] __asm__("s_099b1720");
extern const char acceptedMessage[] __asm__("s_099b1754");
extern const char rejectedMessage[] __asm__("s_099b1764");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f424");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f418");
extern const char disconnectMessage[] __asm__("s_099b170c");

class CSPHMOSTInfoSAClient {
public:
    CSPHMOSTInfoSAClient();
    virtual ~CSPHMOSTInfoSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHMOSTInfoSAConnection {
public:
    CSPHMOSTInfoSAConnection();
    virtual ~CSPHMOSTInfoSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090d5c38");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHMOSTInfoSAProxy {
public:
    static CSPHMOSTInfoSAProxy *create(CDSIConnection *connection) __asm__("FUN_09195020");
    void destroy() __asm__("FUN_0919504c");
    void handleRequest(CDSIRequest *request, CSPHMOSTInfoSAClient *client) __asm__("FUN_091950a8");
};

class CSPHMOSTInfoSA : public CDSIProxy, public CSPHMOSTInfoSAClient, public CSPHMOSTInfoSAConnection {
public:
    CSPHMOSTInfoSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHMOSTInfoSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090d5e54");
    void connect() __asm__("FUN_090d5c54");
    void disconnect() __asm__("FUN_090d5cb8");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHMOSTInfoSAProxy *m_proxy;
};

CSPHMOSTInfoSA::CSPHMOSTInfoSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(58, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHMOSTInfoSA::~CSPHMOSTInfoSA()
{
}

void CSPHMOSTInfoSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHMOSTInfoSAProxy::create(connection());
    initialize();
}

void CSPHMOSTInfoSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHMOSTInfoSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(151, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
