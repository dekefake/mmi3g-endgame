/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN21CSPHAMFMTunerSAClientC2Ev=0x0912c7d8 _ZN21CSPHAMFMTunerSAClientD2Ev=0x0912c7fc _ZN25CSPHAMFMTunerSAConnectionC2Ev=0x09091aec _ZN25CSPHAMFMTunerSAConnectionD2Ev=0x09091acc _ZN15CSPHAMFMTunerSAC1EiPKcP15CDSIFrameworkIf=0x09091b10 _ZN15CSPHAMFMTunerSAD1Ev=0x09093084 _ZN15CSPHAMFMTunerSAD0Ev=0x09093108 _ZTV15CSPHAMFMTunerSA=0x0999174c */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7e710");
extern const char adapterName[] __asm__("s_09992480");
extern const char adapterVersion[] __asm__("s_09992474");
extern const char createdMessage[] __asm__("s_09992490");
extern const CHBTraceInfo requestTrace __asm__("d_09d7e6d4");
extern const char sourceFile[] __asm__("s_09991830");
extern const char acceptedMessage[] __asm__("s_09991878");
extern const char rejectedMessage[] __asm__("s_09991888");
extern const CHBTraceInfo connectTrace __asm__("d_09d7e704");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7e6f8");
extern const char disconnectMessage[] __asm__("s_09991844");

class CSPHAMFMTunerSAClient {
public:
    CSPHAMFMTunerSAClient();
    virtual ~CSPHAMFMTunerSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHAMFMTunerSAConnection {
public:
    CSPHAMFMTunerSAConnection();
    virtual ~CSPHAMFMTunerSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_090900b4");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHAMFMTunerSAProxy {
public:
    static CSPHAMFMTunerSAProxy *create(CDSIConnection *connection) __asm__("FUN_0912bc10");
    void destroy() __asm__("FUN_0912bc80");
    void handleRequest(CDSIRequest *request, CSPHAMFMTunerSAClient *client) __asm__("FUN_0912bcdc");
};

class CSPHAMFMTunerSA : public CDSIProxy, public CSPHAMFMTunerSAClient, public CSPHAMFMTunerSAConnection {
public:
    CSPHAMFMTunerSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHAMFMTunerSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_090903f8");
    void connect() __asm__("FUN_090900d0");
    void disconnect() __asm__("FUN_09090134");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHAMFMTunerSAProxy *m_proxy;
};

CSPHAMFMTunerSA::CSPHAMFMTunerSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(3, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHAMFMTunerSA::~CSPHAMFMTunerSA()
{
}

void CSPHAMFMTunerSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHAMFMTunerSAProxy::create(connection());
    initialize();
}

void CSPHAMFMTunerSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHAMFMTunerSA::onRequest(CDSIRequest *request)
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
