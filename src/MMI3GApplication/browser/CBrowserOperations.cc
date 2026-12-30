/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09657bec */
#include "CHBTrace.h"

class CBrowserMediumList;

class CBrowserMediumList {
public:
    void request() __asm__("FUN_088212e0");
    void request(unsigned id, int isEnabled) __asm__("FUN_08fb71d8");
};

extern CHBTraceInfo traceBrowserMediumList __asm__("d_09cfc908");

void CBrowserMediumList::request()
{
    CHBTrace trace(&traceBrowserMediumList);
    trace.info("notifyOnMediaDetection");
    request(-2147483648, 1);
    request(-1073741823, 1);
}
