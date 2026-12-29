/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct CDSIShellParam {
};

struct CDSIShellUpdateMsg {
    char m_pad0[20];
    char m_payload[24];
};

struct CDSIShellProxy {
    void setValue(CDSIShellParam *param, void *state) __asm__("FUN_087059d4");
    void requestStartComponent(short comp, int mode, char *data) __asm__("FUN_08705a4c");
    void requestStopComponent(short comp, int mode) __asm__("FUN_08705aa8");
};

struct CDSIShellProxyHolder {
    char m_pad[56];
    CDSIShellProxy *m_proxy;
};

class CDSIShellSA {
public:
    void handleSetRequest(CDSIShellParam *param) __asm__("FUN_08703f1c");
    void handleComponentRequest(CDSIShellUpdateMsg *const msg) __asm__("FUN_0870476c");

    int isAlreadySet(CDSIShellParam *param, int flag) __asm__("FUN_086fd088");
    int getComponentName() __asm__("FUN_086fcfd8");
    int getParamName(CDSIShellParam *param) __asm__("FUN_086fd0ec");
    int isIgnoredUpdate(char *payload) __asm__("FUN_086fd83c");

    CDSIShellProxyHolder &proxyHolder() { return *(CDSIShellProxyHolder *)((char *)this + 124); }
};

extern const CHBTraceInfo kShellSetTrace __asm__("d_09cf6298");
extern const CHBTraceInfo kShellReqTrace __asm__("0x09cf6250");
extern const char kShellSourceFile[] __asm__("s_095d6bc8");
extern const char kMsgSetDone[] __asm__("s_095d6bd8");
extern const char kMsgSetSkipped[] __asm__("s_095d6be4");
extern const char kMsgReqStart[] __asm__("s_095d6fd8");
extern const char kMsgReqStop[] __asm__("s_095d7004");

void CDSIShellSA::handleSetRequest(CDSIShellParam *param)
{
    CHBTrace trace(&kShellSetTrace);
    if (!proxyHolder().m_proxy)
        hbAssertFailed(116, kShellSourceFile);
    if (!isAlreadySet(param, 1)) {
        proxyHolder().m_proxy->setValue(param, (char *)this + 148);
        int name = getComponentName();
        trace.info(kMsgSetDone, name, getParamName(param));
    } else {
        int name = getComponentName();
        trace.info(kMsgSetSkipped, name, getParamName(param));
    }
}

void CDSIShellSA::handleComponentRequest(CDSIShellUpdateMsg *const msg)
{
    CHBTrace trace(&kShellReqTrace);
    char *raw = (char *)msg;
    char *q = raw + 20;
    if (isIgnoredUpdate(q))
        return;
    CDSIShellProxyHolder *s;
    if (*(short *)(raw + 22) == 1000) {
        int name = getComponentName();
        s = &proxyHolder();
        trace.info(kMsgReqStart, name);
        if (!s->m_proxy)
            hbAssertFailed(387, kShellSourceFile);
        s->m_proxy->requestStartComponent(*(short *)(raw + 28), *(int *)(q + 12), raw + 36);
    } else if (*(short *)(q + 2) == 1001) {
        int name = getComponentName();
        s = &proxyHolder();
        trace.info(kMsgReqStop, name);
        if (!s->m_proxy)
            hbAssertFailed(395, kShellSourceFile);
        s->m_proxy->requestStopComponent(*(short *)(raw + 40), *(int *)(q + 24));
    }
}
