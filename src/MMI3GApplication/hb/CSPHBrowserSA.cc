/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZN19CSPHBrowserSAClientC2Ev=0x0913eb08 _ZN19CSPHBrowserSAClientD2Ev=0x0913eb2c _ZN23CSPHBrowserSAConnectionC2Ev=0x0909a9b0 _ZN23CSPHBrowserSAConnectionD2Ev=0x0909a990 _ZN13CSPHBrowserSAC1EiPKcP15CDSIFrameworkIf=0x0909a9d4 _ZN13CSPHBrowserSAD1Ev=0x0909ba6c _ZN13CSPHBrowserSAD0Ev=0x0909baf0 _ZTV13CSPHBrowserSA=0x09995838 */
#pragma interface
#include "CHBTrace.h"
#include "CDSIProxy.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo createTrace __asm__("d_09d7e8f0");
extern const char adapterName[] __asm__("s_09996628");
extern const char adapterVersion[] __asm__("s_0999661c");
extern const char createdMessage[] __asm__("s_09996634");
extern const CHBTraceInfo requestTrace __asm__("d_09d7e8b4");
extern const char sourceFile[] __asm__("s_09995930");
extern const char acceptedMessage[] __asm__("s_09995964");
extern const char rejectedMessage[] __asm__("s_09995974");

class CSPHBrowserSAClient {
public:
    CSPHBrowserSAClient();
    virtual ~CSPHBrowserSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHBrowserSAConnection {
public:
    CSPHBrowserSAConnection();
    virtual ~CSPHBrowserSAConnection();
    virtual void onEvent();

private:
    int m_4[3];
};

class CDSIRequest;

class CSPHBrowserSAProxy {
public:
    void handleRequest(CDSIRequest *request, CSPHBrowserSAClient *client) __asm__("FUN_0913dfec");
};

class CSPHBrowserSA : public CDSIProxy, public CSPHBrowserSAClient, public CSPHBrowserSAConnection {
public:
    CSPHBrowserSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHBrowserSA();
    void onRequest(CDSIRequest *request) __asm__("FUN_09099390");

private:
    int isRejected(CDSIRequest *request, int flags) __asm__("FUN_086fd088");
    int requestType(CDSIRequest *request) __asm__("FUN_086fd0ec");

    CSPHBrowserSAProxy *m_proxy;
};

CSPHBrowserSA::CSPHBrowserSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(13, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}

CSPHBrowserSA::~CSPHBrowserSA()
{
}

void CSPHBrowserSA::onRequest(CDSIRequest *request)
{
    CHBTrace trace(&requestTrace);
    if (!m_proxy)
        hbAssertFailed(177, sourceFile);
    if (!isRejected(request, 0)) {
        m_proxy->handleRequest(request, this);
        trace.info(acceptedMessage, name(), requestType(request));
    } else {
        trace.info(rejectedMessage, name(), requestType(request));
    }
}
