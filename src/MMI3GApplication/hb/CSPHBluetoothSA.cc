/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN21CSPHBluetoothSAClientC2Ev=0x09136e8c _ZN21CSPHBluetoothSAClientD2Ev=0x09136eb0 _ZN25CSPHBluetoothSAConnectionC2Ev=0x090972d4 _ZN25CSPHBluetoothSAConnectionD2Ev=0x090972b4 _ZN15CSPHBluetoothSAC1EiPKcP15CDSIFrameworkIf=0x090972f8 _ZN15CSPHBluetoothSAD1Ev=0x09098f40 _ZN15CSPHBluetoothSAD0Ev=0x09098fc4 _ZTV15CSPHBluetoothSA=0x09993bc4 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7e850");
extern const char adapterName[] __asm__("s_09994e74");
extern const char adapterVersion[] __asm__("s_09994e68");
extern const char createdMessage[] __asm__("s_09994e84");
extern const CHBTraceInfo requestTrace __asm__("d_09d7e814");
extern const char sourceFile[] __asm__("s_09993ca8");
extern const char acceptedMessage[] __asm__("s_09993cf0");
extern const char rejectedMessage[] __asm__("s_09993d00");
extern const CHBTraceInfo connectTrace __asm__("d_09d7e844");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7e838");
extern const char disconnectMessage[] __asm__("s_09993cbc");

class CSPHBluetoothSAClient {
public:
    CSPHBluetoothSAClient();
    virtual ~CSPHBluetoothSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHBluetoothSAConnection {
public:
    CSPHBluetoothSAConnection();
    virtual ~CSPHBluetoothSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_09094e84");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHBluetoothSAProxy {
public:
    static CSPHBluetoothSAProxy *create(CDSIConnection *connection) __asm__("FUN_09135d60");
    void destroy() __asm__("FUN_09135dd4");
    void handleRequest(CDSIRequest *request, CSPHBluetoothSAClient *client) __asm__("FUN_09135e48");
};

class CSPHBluetoothSA : public CDSIProxy, public CSPHBluetoothSAClient, public CSPHBluetoothSAConnection {
public:
    CSPHBluetoothSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHBluetoothSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090951c8");
    void connect() __asm__("FUN_09094ea0");
    void disconnect() __asm__("FUN_09094f04");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHBluetoothSAProxy *m_proxy;
};

CSPHBluetoothSA::CSPHBluetoothSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(18, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHBluetoothSA::~CSPHBluetoothSA()
{
}

void CSPHBluetoothSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHBluetoothSAProxy::create(connection());
    initialize();
}

void CSPHBluetoothSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHBluetoothSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(196, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
