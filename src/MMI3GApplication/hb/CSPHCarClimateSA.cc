/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN22CSPHCarClimateSAClientC2Ev=0x0914991c _ZN22CSPHCarClimateSAClientD2Ev=0x09149940 _ZN26CSPHCarClimateSAConnectionC2Ev=0x090a3428 _ZN26CSPHCarClimateSAConnectionD2Ev=0x090a3408 _ZN16CSPHCarClimateSAC1EiPKcP15CDSIFrameworkIf=0x090a344c _ZN16CSPHCarClimateSAD1Ev=0x090a4990 _ZN16CSPHCarClimateSAD0Ev=0x090a4a14 _ZTV16CSPHCarClimateSA=0x099979ac */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7ea30");
extern const char adapterName[] __asm__("s_0999aaa4");
extern const char adapterVersion[] __asm__("s_0999aa98");
extern const char createdMessage[] __asm__("s_0999aab4");
extern const CHBTraceInfo requestTrace __asm__("d_09d7e9f4");
extern const char sourceFile[] __asm__("s_09997aa4");
extern const char acceptedMessage[] __asm__("s_09997adc");
extern const char rejectedMessage[] __asm__("s_09997aec");
extern const CHBTraceInfo connectTrace __asm__("d_09d7ea24");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7ea18");
extern const char disconnectMessage[] __asm__("s_09997a90");

class CSPHCarClimateSAClient {
public:
    CSPHCarClimateSAClient();
    virtual ~CSPHCarClimateSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHCarClimateSAConnection {
public:
    CSPHCarClimateSAConnection();
    virtual ~CSPHCarClimateSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_0909dc58");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHCarClimateSAProxy {
public:
    static CSPHCarClimateSAProxy *create(CDSIConnection *connection) __asm__("FUN_09148138");
    void destroy() __asm__("FUN_09148164");
    void handleRequest(CDSIRequest *request, CSPHCarClimateSAClient *client) __asm__("FUN_091481c0");
};

class CSPHCarClimateSA : public CDSIProxy, public CSPHCarClimateSAClient, public CSPHCarClimateSAConnection {
public:
    CSPHCarClimateSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHCarClimateSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_0909e31c");
    void connect() __asm__("FUN_0909dc74");
    void disconnect() __asm__("FUN_0909dcd8");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHCarClimateSAProxy *m_proxy;
};

CSPHCarClimateSA::CSPHCarClimateSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(30, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHCarClimateSA::~CSPHCarClimateSA()
{
}

void CSPHCarClimateSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHCarClimateSAProxy::create(connection());
    initialize();
}

void CSPHCarClimateSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHCarClimateSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(274, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
