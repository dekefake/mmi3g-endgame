/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN25CSPHSwdlSelectionSAClientC2Ev=0x0872cff8 _ZN25CSPHSwdlSelectionSAClientD2Ev=0x0872d01c _ZN29CSPHSwdlSelectionSAConnectionC2Ev=0x0910a12c _ZN29CSPHSwdlSelectionSAConnectionD2Ev=0x0910a10c _ZN19CSPHSwdlSelectionSAC1EiPKcP15CDSIFrameworkIf=0x0910a150 _ZN19CSPHSwdlSelectionSAD1Ev=0x0910c69c _ZN19CSPHSwdlSelectionSAD0Ev=0x0910c720 _ZTV19CSPHSwdlSelectionSA=0x099c6814 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7fd90");
extern const char adapterName[] __asm__("s_099c834c");
extern const char adapterVersion[] __asm__("s_099c8340");
extern const char createdMessage[] __asm__("s_099c8360");
extern const CHBTraceInfo requestTrace __asm__("d_09d7fd54");
extern const char sourceFile[] __asm__("s_099c68f8");
extern const char acceptedMessage[] __asm__("s_099c6944");
extern const char rejectedMessage[] __asm__("s_099c6954");
extern const CHBTraceInfo connectTrace __asm__("d_09d7fd84");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7fd78");
extern const char disconnectMessage[] __asm__("s_099c6910");

class CSPHSwdlSelectionSAClient {
public:
    CSPHSwdlSelectionSAClient();
    virtual ~CSPHSwdlSelectionSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHSwdlSelectionSAConnection {
public:
    CSPHSwdlSelectionSAConnection();
    virtual ~CSPHSwdlSelectionSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_09107a70");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHSwdlSelectionSAProxy {
public:
    static CSPHSwdlSelectionSAProxy *create(CDSIConnection *connection) __asm__("FUN_0872ba88");
    void destroy() __asm__("FUN_0872bafc");
    void handleRequest(CDSIRequest *request, CSPHSwdlSelectionSAClient *client) __asm__("FUN_0872bb70");
};

class CSPHSwdlSelectionSA : public CDSIProxy, public CSPHSwdlSelectionSAClient, public CSPHSwdlSelectionSAConnection {
public:
    CSPHSwdlSelectionSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHSwdlSelectionSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_09107db4");
    void connect() __asm__("FUN_09107a8c");
    void disconnect() __asm__("FUN_09107af0");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHSwdlSelectionSAProxy *m_proxy;
};

CSPHSwdlSelectionSA::CSPHSwdlSelectionSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(49, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHSwdlSelectionSA::~CSPHSwdlSelectionSA()
{
}

void CSPHSwdlSelectionSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHSwdlSelectionSAProxy::create(connection());
    initialize();
}

void CSPHSwdlSelectionSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHSwdlSelectionSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(218, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
