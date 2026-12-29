/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CtemicMostHandle;

class CscpobjectpushserviceProxy {
public:
    int SendAbort(CtemicMostHandle &) __asm__("FUN_0922f024");
    int SendData(CtemicMostHandle &) __asm__("FUN_0922f054");
    int CreateObject(CtemicMostHandle &) __asm__("FUN_0922f084");
};

extern const CHBTraceInfo traceCscpObjectPushApiCscpObjectPushApi __asm__("d_09d83578");

int CscpobjectpushserviceProxy::SendAbort(CtemicMostHandle &)
{
    CHBTrace trace(&traceCscpObjectPushApiCscpObjectPushApi);
    return 1;
}

int CscpobjectpushserviceProxy::SendData(CtemicMostHandle &)
{
    CHBTrace trace(&traceCscpObjectPushApiCscpObjectPushApi);
    return 1;
}

int CscpobjectpushserviceProxy::CreateObject(CtemicMostHandle &)
{
    CHBTrace trace(&traceCscpObjectPushApiCscpObjectPushApi);
    return 1;
}
