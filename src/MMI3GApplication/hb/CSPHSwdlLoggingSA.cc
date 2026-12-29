/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN23CSPHSwdlLoggingSAClientC2Ev=0x08724620 _ZN23CSPHSwdlLoggingSAClientD2Ev=0x08724644 _ZN27CSPHSwdlLoggingSAConnectionC2Ev=0x091049dc _ZN27CSPHSwdlLoggingSAConnectionD2Ev=0x091049bc _ZN17CSPHSwdlLoggingSAC1EiPKcP15CDSIFrameworkIf=0x09104a00 _ZN17CSPHSwdlLoggingSAD1Ev=0x09105788 _ZN17CSPHSwdlLoggingSAD0Ev=0x0910580c _ZTV17CSPHSwdlLoggingSA=0x099c4cd8 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7fc50");
extern const char adapterName[] __asm__("s_099c5530");
extern const char adapterVersion[] __asm__("s_099c5524");
extern const char createdMessage[] __asm__("s_099c5540");
extern const CHBTraceInfo requestTrace __asm__("d_09d7fc14");
extern const char sourceFile[] __asm__("s_099c4dd0");
extern const char acceptedMessage[] __asm__("s_099c4e08");
extern const char rejectedMessage[] __asm__("s_099c4e18");
extern const CHBTraceInfo connectTrace __asm__("d_09d7fc44");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7fc38");
extern const char disconnectMessage[] __asm__("s_099c4dbc");

class CSPHSwdlLoggingSAClient {
public:
    CSPHSwdlLoggingSAClient();
    virtual ~CSPHSwdlLoggingSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHSwdlLoggingSAConnection {
public:
    CSPHSwdlLoggingSAConnection();
    virtual ~CSPHSwdlLoggingSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_09103bd0");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHSwdlLoggingSAProxy {
public:
    static CSPHSwdlLoggingSAProxy *create(CDSIConnection *connection) __asm__("FUN_08723b48");
    void destroy() __asm__("FUN_08723ba4");
    void handleRequest(CDSIRequest *request, CSPHSwdlLoggingSAClient *client) __asm__("FUN_08723c18");
};

class CSPHSwdlLoggingSA : public CDSIProxy, public CSPHSwdlLoggingSAClient, public CSPHSwdlLoggingSAConnection {
public:
    CSPHSwdlLoggingSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHSwdlLoggingSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_09103d84");
    void connect() __asm__("FUN_09103bec");
    void disconnect() __asm__("FUN_09103c50");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHSwdlLoggingSAProxy *m_proxy;
};

CSPHSwdlLoggingSA::CSPHSwdlLoggingSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(47, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHSwdlLoggingSA::~CSPHSwdlLoggingSA()
{
}

void CSPHSwdlLoggingSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHSwdlLoggingSAProxy::create(connection());
    initialize();
}

void CSPHSwdlLoggingSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHSwdlLoggingSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(144, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
