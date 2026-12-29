/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN29CSPHTunerAnnouncementSAClientC2Ev=0x091be1e0 _ZN29CSPHTunerAnnouncementSAClientD2Ev=0x091be204 _ZN33CSPHTunerAnnouncementSAConnectionC2Ev=0x091180bc _ZN33CSPHTunerAnnouncementSAConnectionD2Ev=0x0911809c _ZN23CSPHTunerAnnouncementSAC1EiPKcP15CDSIFrameworkIf=0x091180e0 _ZN23CSPHTunerAnnouncementSAD1Ev=0x09118798 _ZN23CSPHTunerAnnouncementSAD0Ev=0x0911881c _ZTV23CSPHTunerAnnouncementSA=0x099cd170 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d80010");
extern const char adapterName[] __asm__("s_099cd86c");
extern const char adapterVersion[] __asm__("s_099cd860");
extern const char createdMessage[] __asm__("s_099cd884");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ffd4");
extern const char sourceFile[] __asm__("s_099cd268");
extern const char acceptedMessage[] __asm__("s_099cd2a4");
extern const char rejectedMessage[] __asm__("s_099cd2b4");
extern const CHBTraceInfo connectTrace __asm__("d_09d80004");
extern const CHBTraceInfo disconnectTrace __asm__("d_09d7fff8");
extern const char disconnectMessage[] __asm__("s_099cd254");

class CSPHTunerAnnouncementSAClient {
public:
    CSPHTunerAnnouncementSAClient();
    virtual ~CSPHTunerAnnouncementSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHTunerAnnouncementSAConnection {
public:
    CSPHTunerAnnouncementSAConnection();
    virtual ~CSPHTunerAnnouncementSAConnection();
    virtual void onEvent();
    void initialize() __asm__("FUN_091171f0");

private:
    int m_4[3];
};

class CDSIRequest;

class CDSIConnection;

class CSPHTunerAnnouncementSAProxy {
public:
    static CSPHTunerAnnouncementSAProxy *create(CDSIConnection *connection) __asm__("FUN_091bdb00");
    void destroy() __asm__("FUN_091bdb70");
    void handleRequest(CDSIRequest *request, CSPHTunerAnnouncementSAClient *client) __asm__("FUN_091bdbcc");
};

class CSPHTunerAnnouncementSA : public CDSIProxy, public CSPHTunerAnnouncementSAClient, public CSPHTunerAnnouncementSAConnection {
public:
    CSPHTunerAnnouncementSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHTunerAnnouncementSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_09117424");
    void connect() __asm__("FUN_0911720c");
    void disconnect() __asm__("FUN_09117270");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");
    CDSIConnection *connection() __asm__("FUN_086fd11c");

    CSPHTunerAnnouncementSAProxy *m_proxy;
};

CSPHTunerAnnouncementSA::CSPHTunerAnnouncementSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(34, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHTunerAnnouncementSA::~CSPHTunerAnnouncementSA()
{
}

void CSPHTunerAnnouncementSA::connect()
{
    CHBTrace trace(&connectTrace);
    m_proxy = CSPHTunerAnnouncementSAProxy::create(connection());
    initialize();
}

void CSPHTunerAnnouncementSA::disconnect()
{
    CHBTrace trace(&disconnectTrace);
    trace.info(disconnectMessage, name());
    if (m_proxy)
        m_proxy->destroy();
}

void CSPHTunerAnnouncementSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(146, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
