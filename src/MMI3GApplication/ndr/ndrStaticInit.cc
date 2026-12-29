/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo ndrCNdrNotifyThreadCtorTrace __asm__("d_09cdfe38");
extern const char ndrCNdrNotifyThreadCtorName[] __asm__("s_09554c2c");
extern CHBTraceInfo ndrCNdrNotifyThreadExecuteTrace __asm__("d_09cdfe2c");
extern const char ndrCNdrNotifyThreadExecuteName[] __asm__("s_09554c60");

extern CHBTraceInfo projectMapviewerCPNavClientNotifyTrace __asm__("d_09ce07e0");
extern const char projectMapviewerCPNavClientNotifyName[] __asm__("s_09562230");
extern CHBTraceInfo projectMapviewerCPNavClientNotifyTrace2 __asm__("d_09ce07d4");
extern const char projectMapviewerCPNavClientNotifyName2[] __asm__("s_0956226c");
extern CHBTraceInfo projectMapviewerCPNavClientNotifyTrace3 __asm__("d_09ce07c8");
extern const char projectMapviewerCPNavClientNotifyName3[] __asm__("s_095622a8");
extern CHBTraceInfo projectMapviewerCPNavClientNotifyTrace4 __asm__("d_09ce07bc");
extern const char projectMapviewerCPNavClientNotifyName4[] __asm__("s_095622e0");
extern CHBTraceInfo projectMapviewerCPNavClientNotifyTrace5 __asm__("d_09ce07b0");
extern const char projectMapviewerCPNavClientNotifyName5[] __asm__("s_0956231c");
extern CHBTraceInfo projectMapviewerCPNavClientNotifyTrace6 __asm__("d_09ce07a4");
extern const char projectMapviewerCPNavClientNotifyName6[] __asm__("s_09562348");
extern CHBTraceInfo projectMapviewerCPNavClientNotifyTrace7 __asm__("d_09ce0798");
extern const char projectMapviewerCPNavClientNotifyName7[] __asm__("s_09562378");
extern CHBTraceInfo projectMapviewerCPNavClientNotifyTrace8 __asm__("d_09ce078c");
extern const char projectMapviewerCPNavClientNotifyName8[] __asm__("s_095623b0");
extern CHBTraceInfo projectMapviewerCPNavClientNotifyTrace9 __asm__("d_09ce0780");
extern const char projectMapviewerCPNavClientNotifyName9[] __asm__("s_095623e8");
extern CHBTraceInfo projectMapviewerCPNavClientUpdatesTrace __asm__("d_09ce0774");
extern const char projectMapviewerCPNavClientUpdatesName[] __asm__("s_0956242c");

void initializeNdrCNdrNotifyThreadCtor(int initialize, int priority) __asm__("FUN_08543148");

void initializeProjectMapviewerCPNavClientNotify(int initialize, int priority) __asm__("FUN_0856bca4");

void initializeNdrCNdrNotifyThreadCtor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(ndrCNdrNotifyThreadCtorTrace, ndrCNdrNotifyThreadCtorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(ndrCNdrNotifyThreadExecuteTrace, ndrCNdrNotifyThreadExecuteName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(ndrCNdrNotifyThreadExecuteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(ndrCNdrNotifyThreadCtorTrace);
}

void initializeProjectMapviewerCPNavClientNotify(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPNavClientNotifyTrace, projectMapviewerCPNavClientNotifyName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPNavClientNotifyTrace2, projectMapviewerCPNavClientNotifyName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPNavClientNotifyTrace3, projectMapviewerCPNavClientNotifyName3);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPNavClientNotifyTrace4, projectMapviewerCPNavClientNotifyName4);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPNavClientNotifyTrace5, projectMapviewerCPNavClientNotifyName5);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPNavClientNotifyTrace6, projectMapviewerCPNavClientNotifyName6);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPNavClientNotifyTrace7, projectMapviewerCPNavClientNotifyName7);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPNavClientNotifyTrace8, projectMapviewerCPNavClientNotifyName8);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPNavClientNotifyTrace9, projectMapviewerCPNavClientNotifyName9);
    if (int now = priority == 0xffff && initialize == 1)
        construct(projectMapviewerCPNavClientUpdatesTrace, projectMapviewerCPNavClientUpdatesName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPNavClientUpdatesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPNavClientNotifyTrace9);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPNavClientNotifyTrace8);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPNavClientNotifyTrace7);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPNavClientNotifyTrace6);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPNavClientNotifyTrace5);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPNavClientNotifyTrace4);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPNavClientNotifyTrace3);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPNavClientNotifyTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(projectMapviewerCPNavClientNotifyTrace);
}
