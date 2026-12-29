/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN23CSPHAddressbookSAClientC2Ev=0x09126d78 _ZN23CSPHAddressbookSAClientD2Ev=0x09126d9c _ZN27CSPHAddressbookSAConnectionC2Ev=0x0908e5d0 _ZN27CSPHAddressbookSAConnectionD2Ev=0x0908e5b0 _ZN17CSPHAddressbookSAC1EiPKcP15CDSIFrameworkIf=0x0908e5f4 _ZN17CSPHAddressbookSAD1Ev=0x0908fed0 _ZN17CSPHAddressbookSAD0Ev=0x0908ff54 _ZTV17CSPHAddressbookSA=0x0998f3c4 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7e670");
extern const char adapterName[] __asm__("s_099913e4");
extern const char adapterVersion[] __asm__("s_099913d4");
extern const char createdMessage[] __asm__("s_099913f4");
extern const CHBTraceInfo requestTrace __asm__("d_09d7e634");
extern const char sourceFile[] __asm__("s_0998f4a8");
extern const char acceptedMessage[] __asm__("s_0998f4f4");
extern const char rejectedMessage[] __asm__("s_0998f504");
extern const CHBTraceInfo connectTrace __asm__("d_09d7e664");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7e658");
extern const char disconnectMessage[] __asm__("s_0998f4c0");

class CSPHAddressbookSAClient {
public:
    CSPHAddressbookSAClient();
    virtual ~CSPHAddressbookSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHAddressbookSAConnection {
public:
    CSPHAddressbookSAConnection();
    virtual ~CSPHAddressbookSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_0908a0f8");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHAddressbookSAProxy {
public:
    static CSPHAddressbookSAProxy *create(CDSIConnection *connection) __asm__("FUN_091257ac");
    void destroy() __asm__("FUN_09125808");
    void handleRequest(CDSIRequest *request, CSPHAddressbookSAClient *client) __asm__("FUN_0912587c");
};

class CSPHAddressbookSA : public CDSIProxy, public CSPHAddressbookSAClient, public CSPHAddressbookSAConnection {
public:
    CSPHAddressbookSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHAddressbookSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_0908a348");
    void connect() __asm__("FUN_0908a114");
    void disconnect() __asm__("FUN_0908a178");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHAddressbookSAProxy *m_proxy;
};

CSPHAddressbookSA::CSPHAddressbookSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(23, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHAddressbookSA::~CSPHAddressbookSA()
{
}

void CSPHAddressbookSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHAddressbookSAProxy::create(connection());
    initialize();
}

void CSPHAddressbookSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHAddressbookSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(207, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
