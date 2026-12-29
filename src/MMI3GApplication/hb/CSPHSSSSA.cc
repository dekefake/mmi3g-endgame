/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN15CSPHSSSSAClientC2Ev=0x091b0964 _ZN15CSPHSSSSAClientD2Ev=0x091b0988 _ZN19CSPHSSSSAConnectionC2Ev=0x090fe674 _ZN19CSPHSSSSAConnectionD2Ev=0x090fe654 _ZN9CSPHSSSSAC1EiPKcP15CDSIFrameworkIf=0x090fe698 _ZN9CSPHSSSSAD1Ev=0x090ff138 _ZN9CSPHSSSSAD0Ev=0x090ff1bc _ZTV9CSPHSSSSA=0x099c1e70 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7fa70");
extern const char adapterName[] __asm__("s_099c2454");
extern const char adapterVersion[] __asm__("s_099c2448");
extern const char createdMessage[] __asm__("s_099c245c");
extern const CHBTraceInfo requestTrace __asm__("d_09d7fa34");
extern const char sourceFile[] __asm__("s_099c1f68");
extern const char acceptedMessage[] __asm__("s_099c1f98");
extern const char rejectedMessage[] __asm__("s_099c1fa8");
extern const CHBTraceInfo connectTrace __asm__("d_09d7fa64");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7fa58");
extern const char disconnectMessage[] __asm__("s_099c1f54");

class CSPHSSSSAClient {
public:
    CSPHSSSSAClient();
    virtual ~CSPHSSSSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHSSSSAConnection {
public:
    CSPHSSSSAConnection();
    virtual ~CSPHSSSSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090fda90");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHSSSSAProxy {
public:
    static CSPHSSSSAProxy *create(CDSIConnection *connection) __asm__("FUN_091b0218");
    void destroy() __asm__("FUN_091b0244");
    void handleRequest(CDSIRequest *request, CSPHSSSSAClient *client) __asm__("FUN_091b02a0");
};

class CSPHSSSSA : public CDSIProxy, public CSPHSSSSAClient, public CSPHSSSSAConnection {
public:
    CSPHSSSSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHSSSSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090fdc84");
    void connect() __asm__("FUN_090fdaac");
    void disconnect() __asm__("FUN_090fdb10");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHSSSSAProxy *m_proxy;
};

CSPHSSSSA::CSPHSSSSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(19, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHSSSSA::~CSPHSSSSA()
{
}

void CSPHSSSSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHSSSSAProxy::create(connection());
    initialize();
}

void CSPHSSSSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHSSSSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(149, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
