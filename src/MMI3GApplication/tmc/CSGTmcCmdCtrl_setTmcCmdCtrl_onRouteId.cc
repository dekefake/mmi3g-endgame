/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CGTmcCmdCtrl {
public:
    void set(int) __asm__("FUN_080f23e8");
};

class CSGTmcCmdCtrl : public CGTmcCmdCtrl {
public:
    void setTmcCmdCtrl_onRouteId(int onRouteId) __asm__("FUN_080e22e0");
};

extern const CHBTraceInfo traceOut __asm__("d_09a6c8a4");
extern const char sSetTmcCmdCtrlOnRouteId[] __asm__("s_093e4384");

void CSGTmcCmdCtrl::setTmcCmdCtrl_onRouteId(int onRouteId)
{
    CHBTrace trace(&traceOut);
    trace.info(sSetTmcCmdCtrlOnRouteId, onRouteId);
    set(onRouteId);
}
