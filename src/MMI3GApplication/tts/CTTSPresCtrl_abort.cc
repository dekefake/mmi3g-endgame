/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/telephony */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CTTSPresCtrl.h"

extern const CHBTraceInfo traceTtsAbort __asm__("d_09d07e18");
extern const char textTtsAbort[] __asm__("s_0970fa24");
int abortJob(CTTSDevice *device, CTTSJob &job, const CHBString &domain, const int &reason) __asm__("FUN_08fd29ac");
CTTSDevice *jobDevice(const CTTSJob &job) __asm__("FUN_089a7420");

struct SJobState {
    int m_0[90];
    int m_activeJob[27];
};

void CTTSPresCtrl::abort()
{
    CHBTrace trace(&traceTtsAbort);
    if (trace.isEnabled(64))
        trace.debug(textTtsAbort, m_domain.c_str());
    m_repeat = 0;
    CTTSJob &job = *(CTTSJob *)((SJobState *)this)->m_activeJob;
    abortJob(jobDevice(job), job, m_domain, 1);
}
