/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN27CSPHPowerManagementSAClientC2Ev=0x0919d900 _ZN27CSPHPowerManagementSAClientD2Ev=0x0919d924 _ZN31CSPHPowerManagementSAConnectionC2Ev=0x090ee934 _ZN31CSPHPowerManagementSAConnectionD2Ev=0x090ee914 _ZN21CSPHPowerManagementSAC1EiPKcP15CDSIFrameworkIf=0x090ee958 _ZN21CSPHPowerManagementSAD1Ev=0x090eefb4 _ZN21CSPHPowerManagementSAD0Ev=0x090ef038 _ZTV21CSPHPowerManagementSA=0x099bb34c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7f750");
extern const char adapterName[] __asm__("s_099bb9ac");
extern const char adapterVersion[] __asm__("s_099bb9a0");
extern const char createdMessage[] __asm__("s_099bb9c0");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f714");
extern const char sourceFile[] __asm__("s_099bb444");
extern const char acceptedMessage[] __asm__("s_099bb480");
extern const char rejectedMessage[] __asm__("s_099bb490");
extern const CHBTraceInfo connectTrace __asm__("d_09d7f744");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7f738");
extern const char disconnectMessage[] __asm__("s_099bb430");

class CSPHPowerManagementSAClient {
public:
    CSPHPowerManagementSAClient();
    virtual ~CSPHPowerManagementSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHPowerManagementSAConnection {
public:
    CSPHPowerManagementSAConnection();
    virtual ~CSPHPowerManagementSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090edcf8");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHPowerManagementSAProxy {
public:
    static CSPHPowerManagementSAProxy *create(CDSIConnection *connection) __asm__("FUN_0919d270");
    void destroy() __asm__("FUN_0919d2e4");
    void handleRequest(CDSIRequest *request, CSPHPowerManagementSAClient *client) __asm__("FUN_0919d358");
};

class CSPHPowerManagementSA : public CDSIProxy, public CSPHPowerManagementSAClient, public CSPHPowerManagementSAConnection {
public:
    CSPHPowerManagementSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHPowerManagementSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090edecc");
    void connect() __asm__("FUN_090edd14");
    void disconnect() __asm__("FUN_090edd78");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHPowerManagementSAProxy *m_proxy;
};

CSPHPowerManagementSA::CSPHPowerManagementSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(9, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHPowerManagementSA::~CSPHPowerManagementSA()
{
}

void CSPHPowerManagementSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHPowerManagementSAProxy::create(connection());
    initialize();
}

void CSPHPowerManagementSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHPowerManagementSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(140, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
