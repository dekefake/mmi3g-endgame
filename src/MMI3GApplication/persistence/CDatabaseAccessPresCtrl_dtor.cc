/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN38CDatabaseAccessRequestReadStringSetJobD1Ev=0x08902d94 _ZN38CDatabaseAccessRequestReadStringSetJobD0Ev=0x08902dd8 _ZTV38CDatabaseAccessRequestReadStringSetJob=0x096bcbb8 */
#include "CHBTrace.h"

#pragma interface

class CDatabaseAccessRequestReadStringSetJob {
public:
    virtual ~CDatabaseAccessRequestReadStringSetJob();
};

extern const CHBTraceInfo traceDtor __asm__("d_09d03460");

void handle(CDatabaseAccessRequestReadStringSetJob *) __asm__("FUN_08c78064");

CDatabaseAccessRequestReadStringSetJob::~CDatabaseAccessRequestReadStringSetJob()
{
    {
        CHBTrace trace(&traceDtor);
    }
    handle(this);
}
