/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN26CSPHSwdlDeviceInfoSAClientC2Ev=0x08721ae4 _ZN26CSPHSwdlDeviceInfoSAClientD2Ev=0x08721b08 _ZN30CSPHSwdlDeviceInfoSAConnectionC2Ev=0x09102868 _ZN30CSPHSwdlDeviceInfoSAConnectionD2Ev=0x09102848 _ZN20CSPHSwdlDeviceInfoSAC1EiPKcP15CDSIFrameworkIf=0x0910288c _ZN20CSPHSwdlDeviceInfoSAD1Ev=0x091039ec _ZN20CSPHSwdlDeviceInfoSAD0Ev=0x09103a70 _ZTV20CSPHSwdlDeviceInfoSA=0x099c374c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7fbb0");
extern const char adapterName[] __asm__("s_099c4624");
extern const char adapterVersion[] __asm__("s_099c4618");
extern const char createdMessage[] __asm__("s_099c4638");
extern const CHBTraceInfo requestTrace __asm__("d_09d7fb74");
extern const char sourceFile[] __asm__("s_099c3844");
extern const char acceptedMessage[] __asm__("s_099c3880");
extern const char rejectedMessage[] __asm__("s_099c3890");
extern const CHBTraceInfo connectTrace __asm__("d_09d7fba4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7fb98");
extern const char disconnectMessage[] __asm__("s_099c3830");

class CSPHSwdlDeviceInfoSAClient {
public:
    CSPHSwdlDeviceInfoSAClient();
    virtual ~CSPHSwdlDeviceInfoSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHSwdlDeviceInfoSAConnection {
public:
    CSPHSwdlDeviceInfoSAConnection();
    virtual ~CSPHSwdlDeviceInfoSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_09101290");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHSwdlDeviceInfoSAProxy {
public:
    static CSPHSwdlDeviceInfoSAProxy *create(CDSIConnection *connection) __asm__("FUN_08720c00");
    void destroy() __asm__("FUN_08720c5c");
    void handleRequest(CDSIRequest *request, CSPHSwdlDeviceInfoSAClient *client) __asm__("FUN_08720cd0");
};

class CSPHSwdlDeviceInfoSA : public CDSIProxy, public CSPHSwdlDeviceInfoSAClient, public CSPHSwdlDeviceInfoSAConnection {
public:
    CSPHSwdlDeviceInfoSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHSwdlDeviceInfoSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_09101468");
    void connect() __asm__("FUN_091012ac");
    void disconnect() __asm__("FUN_09101310");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHSwdlDeviceInfoSAProxy *m_proxy;
};

CSPHSwdlDeviceInfoSA::CSPHSwdlDeviceInfoSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(46, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHSwdlDeviceInfoSA::~CSPHSwdlDeviceInfoSA()
{
}

void CSPHSwdlDeviceInfoSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHSwdlDeviceInfoSAProxy::create(connection());
    initialize();
}

void CSPHSwdlDeviceInfoSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHSwdlDeviceInfoSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(170, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
