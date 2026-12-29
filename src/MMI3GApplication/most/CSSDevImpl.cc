/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CSSDevImpl {
public:
    static int preAllocAction() __asm__("FUN_081c8bec");
    static void postAllocAction(int, int srcNr, int success) __asm__("FUN_081c8c2c");
    static int postDeAllocAction() __asm__("FUN_081c8c78");
    static int preSrcConnAction() __asm__("FUN_081c8cb8");
    static void postSrcConnAction(int, int srcNr, int success) __asm__("FUN_081c8cf8");
    static int postSrcDisConnAction() __asm__("FUN_081c8d44");
};

extern const CHBTraceInfo traceCGSyncSourceDeviceImpl __asm__("d_09a76098");
extern const char sSSDevImplPreAllocAction[] __asm__("s_0940df64");
extern const char sSSDevImplPostAllocActionSrcNrSuccess[] __asm__("s_0940df84");
extern const char sSSDevImplPostDeAllocAction[] __asm__("s_0940dfbc");
extern const char sSSDevImplPreSrcConnAction[] __asm__("s_0940dfdc");
extern const char sSSDevImplPostSrcConnActionSrcNrSuccess[] __asm__("s_0940dffc");
extern const char sSSDevImplPostSrcDisConnAction[] __asm__("s_0940e034");

int CSSDevImpl::preAllocAction()
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPreAllocAction);
    return 1;
}

void CSSDevImpl::postAllocAction(int, int srcNr, int success)
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPostAllocActionSrcNrSuccess, srcNr, success);
}

int CSSDevImpl::postDeAllocAction()
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPostDeAllocAction);
    return 1;
}

int CSSDevImpl::preSrcConnAction()
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPreSrcConnAction);
    return 1;
}

void CSSDevImpl::postSrcConnAction(int, int srcNr, int success)
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPostSrcConnActionSrcNrSuccess, srcNr, success);
}

int CSSDevImpl::postSrcDisConnAction()
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPostSrcDisConnAction);
    return 1;
}
