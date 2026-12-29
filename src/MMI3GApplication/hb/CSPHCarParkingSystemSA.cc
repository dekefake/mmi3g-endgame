/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN28CSPHCarParkingSystemSAClientC2Ev=0x0915eda8 _ZN28CSPHCarParkingSystemSAClientD2Ev=0x0915edcc _ZN32CSPHCarParkingSystemSAConnectionC2Ev=0x090b67bc _ZN32CSPHCarParkingSystemSAConnectionD2Ev=0x090b679c _ZN22CSPHCarParkingSystemSAC1EiPKcP15CDSIFrameworkIf=0x090b67e0 _ZN22CSPHCarParkingSystemSAD1Ev=0x090b7110 _ZN22CSPHCarParkingSystemSAD0Ev=0x090b7194 _ZTV22CSPHCarParkingSystemSA=0x099a267c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7ed50");
extern const char adapterName[] __asm__("s_099a3bc8");
extern const char adapterVersion[] __asm__("s_099a3bbc");
extern const char createdMessage[] __asm__("s_099a3bdc");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ed14");
extern const char sourceFile[] __asm__("s_099a2774");
extern const char acceptedMessage[] __asm__("s_099a27b0");
extern const char rejectedMessage[] __asm__("s_099a27c0");
extern const CHBTraceInfo connectTrace __asm__("d_09d7ed44");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7ed38");
extern const char disconnectMessage[] __asm__("s_099a2760");

class CSPHCarParkingSystemSAClient {
public:
    CSPHCarParkingSystemSAClient();
    virtual ~CSPHCarParkingSystemSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHCarParkingSystemSAConnection {
public:
    CSPHCarParkingSystemSAConnection();
    virtual ~CSPHCarParkingSystemSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090b42d0");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHCarParkingSystemSAProxy {
public:
    static CSPHCarParkingSystemSAProxy *create(CDSIConnection *connection) __asm__("FUN_0915e23c");
    void destroy() __asm__("FUN_0915e268");
    void handleRequest(CDSIRequest *request, CSPHCarParkingSystemSAClient *client) __asm__("FUN_0915e2c4");
};

class CSPHCarParkingSystemSA : public CDSIProxy, public CSPHCarParkingSystemSAClient, public CSPHCarParkingSystemSAConnection {
public:
    CSPHCarParkingSystemSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHCarParkingSystemSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090b4668");
    void connect() __asm__("FUN_090b42ec");
    void disconnect() __asm__("FUN_090b4350");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHCarParkingSystemSAProxy *m_proxy;
};

CSPHCarParkingSystemSA::CSPHCarParkingSystemSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(32, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHCarParkingSystemSA::~CSPHCarParkingSystemSA()
{
}

void CSPHCarParkingSystemSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHCarParkingSystemSAProxy::create(connection());
    initialize();
}

void CSPHCarParkingSystemSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHCarParkingSystemSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(189, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
