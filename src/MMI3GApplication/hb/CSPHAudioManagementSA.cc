/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN27CSPHAudioManagementSAClientC2Ev=0x091324d0 _ZN27CSPHAudioManagementSAClientD2Ev=0x091324f4 _ZN31CSPHAudioManagementSAConnectionC2Ev=0x09094514 _ZN31CSPHAudioManagementSAConnectionD2Ev=0x090944f4 _ZN21CSPHAudioManagementSAC1EiPKcP15CDSIFrameworkIf=0x09094538 _ZN21CSPHAudioManagementSAD1Ev=0x09094ca0 _ZN21CSPHAudioManagementSAD0Ev=0x09094d24 _ZTV21CSPHAudioManagementSA=0x09992c14 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7e7b0");
extern const char adapterName[] __asm__("s_09993820");
extern const char adapterVersion[] __asm__("s_09993814");
extern const char createdMessage[] __asm__("s_09993834");
extern const CHBTraceInfo requestTrace __asm__("d_09d7e774");
extern const char sourceFile[] __asm__("s_09992d0c");
extern const char acceptedMessage[] __asm__("s_09992d48");
extern const char rejectedMessage[] __asm__("s_09992d58");
extern const CHBTraceInfo connectTrace __asm__("d_09d7e7a4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7e798");
extern const char disconnectMessage[] __asm__("s_09992cf8");

class CSPHAudioManagementSAClient {
public:
    CSPHAudioManagementSAClient();
    virtual ~CSPHAudioManagementSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHAudioManagementSAConnection {
public:
    CSPHAudioManagementSAConnection();
    virtual ~CSPHAudioManagementSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_09093268");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHAudioManagementSAProxy {
public:
    static CSPHAudioManagementSAProxy *create(CDSIConnection *connection) __asm__("FUN_09131d3c");
    void destroy() __asm__("FUN_09131d80");
    void handleRequest(CDSIRequest *request, CSPHAudioManagementSAClient *client) __asm__("FUN_09131ddc");
};

class CSPHAudioManagementSA : public CDSIProxy, public CSPHAudioManagementSAClient, public CSPHAudioManagementSAConnection {
public:
    CSPHAudioManagementSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHAudioManagementSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_09093440");
    void connect() __asm__("FUN_09093284");
    void disconnect() __asm__("FUN_090932e8");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHAudioManagementSAProxy *m_proxy;
};

CSPHAudioManagementSA::CSPHAudioManagementSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(4, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHAudioManagementSA::~CSPHAudioManagementSA()
{
}

void CSPHAudioManagementSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHAudioManagementSAProxy::create(connection());
    initialize();
}

void CSPHAudioManagementSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHAudioManagementSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(153, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
