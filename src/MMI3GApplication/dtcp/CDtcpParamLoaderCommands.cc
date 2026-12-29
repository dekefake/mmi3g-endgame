/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo s_dtcpParamLoaderTrace __asm__("d_09cdc2cc");
extern const char s_dtcpLoadMsg[] __asm__("s_0951ae68");
extern const char s_dtcpResetMsg[] __asm__("s_0951aeb4");
extern const char s_dtcpDevCtrlName[] __asm__("s_0951aea8");

class CDtcpDevCtrlProxy {
public:
    void loadParams() __asm__("FUN_08524988");
    void resetParams() __asm__("FUN_085249b0");
    void release() __asm__("FUN_085248c4");
};

CDtcpDevCtrlProxy *acquireDtcpDevCtrlProxy(const char *name) __asm__("FUN_08524880");

int loadDtcpParamsFromPersistency() __asm__("FUN_08441848");
int resetDtcpParamsInPersistency() __asm__("FUN_084418b0");

int loadDtcpParamsFromPersistency()
{
    CHBTrace trace(&s_dtcpParamLoaderTrace);
    trace.info(s_dtcpLoadMsg);
    CDtcpDevCtrlProxy *proxy = acquireDtcpDevCtrlProxy(s_dtcpDevCtrlName);
    proxy->loadParams();
    proxy->release();
    return 0;
}

int resetDtcpParamsInPersistency()
{
    CHBTrace trace(&s_dtcpParamLoaderTrace);
    trace.info(s_dtcpResetMsg);
    CDtcpDevCtrlProxy *proxy = acquireDtcpDevCtrlProxy(s_dtcpDevCtrlName);
    proxy->resetParams();
    proxy->release();
    return 0;
}
