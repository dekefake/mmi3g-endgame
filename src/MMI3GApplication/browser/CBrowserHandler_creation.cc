/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN19CHBEZPlusNetReadJobD1Ev=0x083a2bcc _ZN19CHBEZPlusNetReadJobD0Ev=0x083a2c24 _ZTV19CHBEZPlusNetReadJob=0x094ea324 */
#include "CHBTrace.h"

#pragma interface

class CHBEZPlusNetReadJob {
public:
    virtual ~CHBEZPlusNetReadJob();
};

extern const CHBTraceInfo traceCreation __asm__("d_09cd97fc");
extern const char sBZMJobDestructorCHBEZPlusNetReadJob0x[] __asm__("s_094ea3e0");

void handle(CHBEZPlusNetReadJob *) __asm__("FUN_08c78064");

CHBEZPlusNetReadJob::~CHBEZPlusNetReadJob()
{
    {
        CHBTrace trace(&traceCreation);
        trace.info(sBZMJobDestructorCHBEZPlusNetReadJob0x, this);
    }
    handle(this);
}
