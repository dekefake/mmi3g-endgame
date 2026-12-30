/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN16CBrowserMountJobD1Ev=0x088245f4 _ZN16CBrowserMountJobD0Ev=0x08824658 _ZN20CBrowserMountJobBaseD2Ev=0x08c78064 _ZTV16CBrowserMountJob=0x09658c0c */
#include "CHBTrace.h"

#pragma interface

class CBrowserMountJobBase {
public:
    virtual ~CBrowserMountJobBase();
};

class CBrowserMountJob : public CBrowserMountJobBase {
public:
    virtual ~CBrowserMountJob();
};

extern const CHBTraceInfo traceDestructor __asm__("d_09cfca10");
extern const char sJobForMountCmdDeleted[] __asm__("s_09658c90");

CBrowserMountJob::~CBrowserMountJob()
{
    CHBTrace trace(&traceDestructor);
    if (trace.isEnabled(64))
        trace.debug(sJobForMountCmdDeleted);
}
