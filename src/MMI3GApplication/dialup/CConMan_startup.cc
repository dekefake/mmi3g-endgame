/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09693520 */
#include "CHBTrace.h"

#pragma interface

extern const CHBTraceInfo traceConMan __asm__("d_09d00448");

class CConMan
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void requestStartup() __asm__("FUN_088abe6c");
    virtual void responseStartup();
};

void CConMan::requestStartup()
{
    CHBTrace trace(&traceConMan);
    trace.info("CConMan::requestStartup: Calling CSPHConManStub::responseStartup ()");
    responseStartup();
}
