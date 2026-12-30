/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN15CSPHSMSSAClientC2Ev=0x091a8db4 _ZN15CSPHSMSSAClientD2Ev=0x091a8dd8 _ZN19CSPHSMSSAConnectionC2Ev=0x090f65c8 _ZN19CSPHSMSSAConnectionD2Ev=0x090f65a8 _ZN9CSPHSMSSAC1EiPKcP15CDSIFrameworkIf=0x090f65ec _ZN9CSPHSMSSAD1Ev=0x090f79d8 _ZN9CSPHSMSSAD0Ev=0x090f7a5c _ZTV9CSPHSMSSA=0x099be54c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f930");
extern const char adapterName[] __asm__("s_099bf210");
extern const char adapterVersion[] __asm__("s_099bf204");
extern const char createdMessage[] __asm__("s_099bf218");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f8f4");
extern const char sourceFile[] __asm__("s_099be644");
extern const char acceptedMessage[] __asm__("s_099be674");
extern const char rejectedMessage[] __asm__("s_099be684");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f924");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f918");
extern const char disconnectMessage[] __asm__("s_099be630");

class CSPHSMSSAClient {
public:
    CSPHSMSSAClient();
    virtual ~CSPHSMSSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHSMSSAConnection {
public:
    CSPHSMSSAConnection();
    virtual ~CSPHSMSSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090f4944");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHSMSSAProxy {
public:
    static CSPHSMSSAProxy *create(CDSIConnection *connection) __asm__("FUN_091a80ac");
    void destroy() __asm__("FUN_091a8108");
    void handleRequest(CDSIRequest *request, CSPHSMSSAClient *client) __asm__("FUN_091a817c");
};

class CSPHSMSSA : public CDSIProxy, public CSPHSMSSAClient, public CSPHSMSSAConnection {
public:
    CSPHSMSSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHSMSSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090f4bd8");
    void connect() __asm__("FUN_090f4960");
    void disconnect() __asm__("FUN_090f49c4");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHSMSSAProxy *m_proxy;
};

CSPHSMSSA::CSPHSMSSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(25, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHSMSSA::~CSPHSMSSA()
{
}

void CSPHSMSSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHSMSSAProxy::create(connection());
    initialize();
}

void CSPHSMSSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHSMSSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(175, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
