/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CSPSwdlDevCtrlProxy {
public:
    static CSPSwdlDevCtrlProxy *attach(const char *text, int value) __asm__("FUN_086c2c84");
};

class CSWDLBthsClient {
public:
    void helperB() __asm__("FUN_086b2e78");
};

class CSwdlMostTarget : public CSWDLBthsClient {
public:
    void reportDisplays() __asm__("FUN_086d71a0");
};

class CSWDLDisplayClient : public CSwdlMostTarget {
public:
    void onStartApplication() __asm__("FUN_086d7410");
};

void createProxy() __asm__("FUN_086c36d4");
extern const CHBTraceInfo traceOnStartApplication __asm__("d_09ce5670");
extern const char sSPSwdlDevCtrl[] __asm__("s_095c6d20");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPSwdlDevCtrlProxy *CSPSwdlDevCtrlProxy::attach(const char *text, int value)
{
    return (CSPSwdlDevCtrlProxy *)hbGetProxyMajor(sSPSwdlDevCtrl, text, createProxy, value, 1);
}

void CSWDLDisplayClient::onStartApplication()
{
    CHBTrace trace(&traceOnStartApplication);
    reportDisplays();
    helperB();
}
