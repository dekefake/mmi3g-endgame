/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN20CSPHCarKombiSAClientC2Ev=0x0915884c _ZN20CSPHCarKombiSAClientD2Ev=0x09158870 _ZN24CSPHCarKombiSAConnectionC2Ev=0x090b08c0 _ZN24CSPHCarKombiSAConnectionD2Ev=0x090b08a0 _ZN14CSPHCarKombiSAC1EiPKcP15CDSIFrameworkIf=0x090b08e4 _ZN14CSPHCarKombiSAD1Ev=0x090b1518 _ZN14CSPHCarKombiSAD0Ev=0x090b159c _ZTV14CSPHCarKombiSA=0x0999f47c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7ec10");
extern const char adapterName[] __asm__("s_099a0b60");
extern const char adapterVersion[] __asm__("s_099a0b54");
extern const char createdMessage[] __asm__("s_099a0b6c");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ebd4");
extern const char sourceFile[] __asm__("s_0999f574");
extern const char acceptedMessage[] __asm__("s_0999f5a8");
extern const char rejectedMessage[] __asm__("s_0999f5b8");
extern const CHBTraceInfo connectTrace __asm__("d_09d7ec04");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7ebf8");
extern const char disconnectMessage[] __asm__("s_0999f560");

class CSPHCarKombiSAClient {
public:
    CSPHCarKombiSAClient();
    virtual ~CSPHCarKombiSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHCarKombiSAConnection {
public:
    CSPHCarKombiSAConnection();
    virtual ~CSPHCarKombiSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090ad0a8");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHCarKombiSAProxy {
public:
    static CSPHCarKombiSAProxy *create(CDSIConnection *connection) __asm__("FUN_09157918");
    void destroy() __asm__("FUN_0915795c");
    void handleRequest(CDSIRequest *request, CSPHCarKombiSAClient *client) __asm__("FUN_091579b8");
};

class CSPHCarKombiSA : public CDSIProxy, public CSPHCarKombiSAClient, public CSPHCarKombiSAConnection {
public:
    CSPHCarKombiSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHCarKombiSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090ad504");
    void connect() __asm__("FUN_090ad0c4");
    void disconnect() __asm__("FUN_090ad128");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHCarKombiSAProxy *m_proxy;
};

CSPHCarKombiSA::CSPHCarKombiSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(51, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHCarKombiSA::~CSPHCarKombiSA()
{
}

void CSPHCarKombiSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHCarKombiSAProxy::create(connection());
    initialize();
}

void CSPHCarKombiSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHCarKombiSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(200, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
