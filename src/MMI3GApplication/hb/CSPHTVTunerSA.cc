/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN19CSPHTVTunerSAClientC2Ev=0x091c1da4 _ZN19CSPHTVTunerSAClientD2Ev=0x091c1dc8 _ZN23CSPHTVTunerSAConnectionC2Ev=0x0911b1a8 _ZN23CSPHTVTunerSAConnectionD2Ev=0x0911b188 _ZN13CSPHTVTunerSAC1EiPKcP15CDSIFrameworkIf=0x0911b1cc _ZN13CSPHTVTunerSAD1Ev=0x0911d178 _ZN13CSPHTVTunerSAD0Ev=0x0911d1fc _ZTV13CSPHTVTunerSA=0x099cdc34 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d800b0");
extern const char adapterName[] __asm__("s_099ceed0");
extern const char adapterVersion[] __asm__("s_099ceec4");
extern const char createdMessage[] __asm__("s_099ceedc");
extern const CHBTraceInfo requestTrace __asm__("d_09d80074");
extern const char sourceFile[] __asm__("s_099cdd18");
extern const char acceptedMessage[] __asm__("s_099cdd60");
extern const char rejectedMessage[] __asm__("s_099cdd70");
extern const CHBTraceInfo connectTrace __asm__("d_09d800a4");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d80098");
extern const char disconnectMessage[] __asm__("s_099cdd2c");

class CSPHTVTunerSAClient {
public:
    CSPHTVTunerSAClient();
    virtual ~CSPHTVTunerSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHTVTunerSAConnection {
public:
    CSPHTVTunerSAConnection();
    virtual ~CSPHTVTunerSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_0911897c");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHTVTunerSAProxy {
public:
    static CSPHTVTunerSAProxy *create(CDSIConnection *connection) __asm__("FUN_091c0f08");
    void destroy() __asm__("FUN_091c0f4c");
    void handleRequest(CDSIRequest *request, CSPHTVTunerSAClient *client) __asm__("FUN_091c0fa8");
};

class CSPHTVTunerSA : public CDSIProxy, public CSPHTVTunerSAClient, public CSPHTVTunerSAConnection {
public:
    CSPHTVTunerSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHTVTunerSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_09118e2c");
    void connect() __asm__("FUN_09118998");
    void disconnect() __asm__("FUN_091189fc");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHTVTunerSAProxy *m_proxy;
};

CSPHTVTunerSA::CSPHTVTunerSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(35, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHTVTunerSA::~CSPHTVTunerSA()
{
}

void CSPHTVTunerSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHTVTunerSAProxy::create(connection());
    initialize();
}

void CSPHTVTunerSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHTVTunerSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(215, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
