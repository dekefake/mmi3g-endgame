/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN15CSPHTTSSAClientC2Ev=0x087386a8 _ZN15CSPHTTSSAClientD2Ev=0x087386cc _ZN19CSPHTTSSAConnectionC2Ev=0x09115b0c _ZN19CSPHTTSSAConnectionD2Ev=0x09115aec _ZN9CSPHTTSSAC1EiPKcP15CDSIFrameworkIf=0x09115b30 _ZN9CSPHTTSSAD1Ev=0x0911700c _ZN9CSPHTTSSAD0Ev=0x09117090 _ZTV9CSPHTTSSA=0x099cbfa4 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7ff70");
extern const char adapterName[] __asm__("s_099cca0c");
extern const char adapterVersion[] __asm__("s_099cca00");
extern const char createdMessage[] __asm__("s_099cca14");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ff34");
extern const char sourceFile[] __asm__("s_099cc09c");
extern const char acceptedMessage[] __asm__("s_099cc0cc");
extern const char rejectedMessage[] __asm__("s_099cc0dc");
extern const CHBTraceInfo connectTrace __asm__("d_09d7ff64");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7ff58");
extern const char disconnectMessage[] __asm__("s_099cc088");

class CSPHTTSSAClient {
public:
    CSPHTTSSAClient();
    virtual ~CSPHTTSSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHTTSSAConnection {
public:
    CSPHTTSSAConnection();
    virtual ~CSPHTTSSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_091144d0");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHTTSSAProxy {
public:
    static CSPHTTSSAProxy *create(CDSIConnection *connection) __asm__("FUN_08737b20");
    void destroy() __asm__("FUN_08737b94");
    void handleRequest(CDSIRequest *request, CSPHTTSSAClient *client) __asm__("FUN_08737c08");
};

class CSPHTTSSA : public CDSIProxy, public CSPHTTSSAClient, public CSPHTTSSAConnection {
public:
    CSPHTTSSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHTTSSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_0911482c");
    void connect() __asm__("FUN_091144ec");
    void disconnect() __asm__("FUN_09114550");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHTTSSAProxy *m_proxy;
};

CSPHTTSSA::CSPHTTSSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(26, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHTTSSA::~CSPHTTSSA()
{
}

void CSPHTTSSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHTTSSAProxy::create(connection());
    initialize();
}

void CSPHTTSSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHTTSSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(181, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
