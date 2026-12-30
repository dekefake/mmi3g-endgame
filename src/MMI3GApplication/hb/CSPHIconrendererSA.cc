/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CDSIProxyC2EiiPKcS1_S1_P15CDSIFrameworkIf=0x086fdd74 _ZN24CSPHIconrendererSAClientC2Ev=0x0905f48c _ZN28CSPHIconrendererSAConnectionC2Ev=0x09052190 _ZN18CSPHIconrendererSAC1EiPKcP15CDSIFrameworkIf=0x090521b4 _ZTV18CSPHIconrendererSA=0x09985d20 */
#include "CHBTrace.h"
#include "CDSIProxy.h"

extern const CHBTraceInfo createTrace __asm__("d_09d7ddd0");
extern const char adapterName[] __asm__("s_09986540");
extern const char adapterVersion[] __asm__("s_09986534");
extern const char createdMessage[] __asm__("s_09986550");

class CSPHIconrendererSAClient {
public:
    CSPHIconrendererSAClient();
    virtual ~CSPHIconrendererSAClient();
    virtual void onMessage();

private:
    int m_4[3];
};

class CSPHIconrendererSAConnection {
public:
    CSPHIconrendererSAConnection();
    virtual ~CSPHIconrendererSAConnection();
    virtual void onEvent();

private:
    int m_4[3];
};

class IconrendererProxy;

class CSPHIconrendererSA : public CDSIProxy, public CSPHIconrendererSAClient, public CSPHIconrendererSAConnection {
public:
    CSPHIconrendererSA(int instance, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CSPHIconrendererSA();

private:
    IconrendererProxy *m_proxy;
};

CSPHIconrendererSA::CSPHIconrendererSA(int instance, const char *controller, CDSIFrameworkIf *framework)
    : CDSIProxy(57, instance, adapterName, adapterVersion, controller, framework)
    , m_proxy(0)
{
    CHBTrace trace(&createTrace);
    trace.info(createdMessage, name());
}
