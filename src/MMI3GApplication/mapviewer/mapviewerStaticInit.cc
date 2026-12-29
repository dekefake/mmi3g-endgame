/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo projectMapviewerCMapPresCtrlHelperRequestTrace __asm__("d_09ce033c");
extern const char projectMapviewerCMapPresCtrlHelperRequestName[] __asm__("s_0955d0dc");
extern CHBTraceInfo projectMapviewerCMapPresCtrlHelperRequestTrace2 __asm__("d_09ce0330");
extern const char projectMapviewerCMapPresCtrlHelperRequestName2[] __asm__("s_0955d11c");
extern CHBTraceInfo projectMapviewerCMapPresCtrlHelperResponseTrace __asm__("d_09ce0324");
extern const char projectMapviewerCMapPresCtrlHelperResponseName[] __asm__("s_0955d168");
extern CHBTraceInfo projectMapviewerCMapPresCtrlHelperResponseTrace2 __asm__("d_09ce0318");
extern const char projectMapviewerCMapPresCtrlHelperResponseName2[] __asm__("s_0955d1ac");
extern CHBTraceInfo projectMapviewerCMapPresCtrlHelperStartRequestCoTrace __asm__("d_09ce030c");
extern const char projectMapviewerCMapPresCtrlHelperStartRequestCoName[] __asm__("s_0955d1f8");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientNotifyTrace __asm__("d_09ce087c");
extern const char projectMapviewerCPRouteTreeClientNotifyName[] __asm__("s_095628c0");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientNotifyTrace2 __asm__("d_09ce0870");
extern const char projectMapviewerCPRouteTreeClientNotifyName2[] __asm__("s_095628fc");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientNotifyTrace3 __asm__("d_09ce0864");
extern const char projectMapviewerCPRouteTreeClientNotifyName3[] __asm__("s_09562934");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientNotifyTrace4 __asm__("d_09ce0858");
extern const char projectMapviewerCPRouteTreeClientNotifyName4[] __asm__("s_09562970");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientNotifyTrace5 __asm__("d_09ce084c");
extern const char projectMapviewerCPRouteTreeClientNotifyName5[] __asm__("s_095629ac");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientResponseTrace __asm__("d_09ce0840");
extern const char projectMapviewerCPRouteTreeClientResponseName[] __asm__("s_095629f0");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientResponseTrace2 __asm__("d_09ce0834");
extern const char projectMapviewerCPRouteTreeClientResponseName2[] __asm__("s_09562a38");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientResponseTrace3 __asm__("d_09ce0828");
extern const char projectMapviewerCPRouteTreeClientResponseName3[] __asm__("s_09562a7c");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientInternalTrace __asm__("d_09ce081c");
extern const char projectMapviewerCPRouteTreeClientInternalName[] __asm__("s_09562ab0");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientInternalTrace2 __asm__("d_09ce0810");
extern const char projectMapviewerCPRouteTreeClientInternalName2[] __asm__("s_09562af0");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientInternalTrace3 __asm__("d_09ce0804");
extern const char projectMapviewerCPRouteTreeClientInternalName3[] __asm__("s_09562b30");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientInternalTrace4 __asm__("d_09ce07f8");
extern const char projectMapviewerCPRouteTreeClientInternalName4[] __asm__("s_09562b74");
extern CHBTraceInfo projectMapviewerCPRouteTreeClientInternalTrace5 __asm__("d_09ce07ec");
extern const char projectMapviewerCPRouteTreeClientInternalName5[] __asm__("s_09562bb4");

void initializeProjectMapviewerCMapPresCtrlHelperRequest(int initialize, int priority) __asm__("FUN_0855df34");
void initializeProjectMapviewerCPRouteTreeClientNotify(int initialize, int priority) __asm__("FUN_0856c918");

void initializeProjectMapviewerCMapPresCtrlHelperRequest(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCMapPresCtrlHelperRequestTrace, projectMapviewerCMapPresCtrlHelperRequestName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCMapPresCtrlHelperRequestTrace2, projectMapviewerCMapPresCtrlHelperRequestName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCMapPresCtrlHelperResponseTrace, projectMapviewerCMapPresCtrlHelperResponseName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCMapPresCtrlHelperResponseTrace2, projectMapviewerCMapPresCtrlHelperResponseName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCMapPresCtrlHelperStartRequestCoTrace, projectMapviewerCMapPresCtrlHelperStartRequestCoName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCMapPresCtrlHelperStartRequestCoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCMapPresCtrlHelperResponseTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCMapPresCtrlHelperResponseTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCMapPresCtrlHelperRequestTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCMapPresCtrlHelperRequestTrace);
}

void initializeProjectMapviewerCPRouteTreeClientNotify(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientNotifyTrace, projectMapviewerCPRouteTreeClientNotifyName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientNotifyTrace2, projectMapviewerCPRouteTreeClientNotifyName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientNotifyTrace3, projectMapviewerCPRouteTreeClientNotifyName3);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientNotifyTrace4, projectMapviewerCPRouteTreeClientNotifyName4);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientNotifyTrace5, projectMapviewerCPRouteTreeClientNotifyName5);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientResponseTrace, projectMapviewerCPRouteTreeClientResponseName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientResponseTrace2, projectMapviewerCPRouteTreeClientResponseName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientResponseTrace3, projectMapviewerCPRouteTreeClientResponseName3);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientInternalTrace, projectMapviewerCPRouteTreeClientInternalName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientInternalTrace2, projectMapviewerCPRouteTreeClientInternalName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientInternalTrace3, projectMapviewerCPRouteTreeClientInternalName3);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientInternalTrace4, projectMapviewerCPRouteTreeClientInternalName4);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPRouteTreeClientInternalTrace5, projectMapviewerCPRouteTreeClientInternalName5);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientInternalTrace5);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientInternalTrace4);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientInternalTrace3);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientInternalTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientInternalTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientResponseTrace3);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientResponseTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientResponseTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientNotifyTrace5);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientNotifyTrace4);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientNotifyTrace3);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientNotifyTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPRouteTreeClientNotifyTrace);
}
