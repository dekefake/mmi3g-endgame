/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class SGNav {
public:
    void set3(int) __asm__("FUN_081749e8");
    void set2(int) __asm__("FUN_08174a24");
    void set(int) __asm__("FUN_081751a4");
};

class CGNavAppBase {
public:
    void setNavOperable(const int &operable) __asm__("FUN_0812a814");
    void setStarting(const int &bootstrapActive) __asm__("FUN_0812c120");
    void setGuidancePending(const int &resumeGuidancePending) __asm__("FUN_0812c188");

    int m_pad[5];
    SGNav m_nav;
};

extern const CHBTraceInfo traceOnOffOUT __asm__("d_09a6ce98");
extern const CHBTraceInfo traceETCOUT __asm__("d_09a6cec8");
extern const char sSetETCIsOperableTo[] __asm__("s_093ee0fc");
extern const char sSetOnOffIsBootstrapActiveTo[] __asm__("s_093eecf8");
extern const char sSetOnOffIsResumeGuidancePendingTo[] __asm__("s_093eed1c");

void CGNavAppBase::setNavOperable(const int &operable)
{
    CHBTrace trace(&traceETCOUT);
    if (trace.isEnabled(64))
        trace.debug(sSetETCIsOperableTo, operable);
    m_nav.set(operable);
}

void CGNavAppBase::setStarting(const int &bootstrapActive)
{
    CHBTrace trace(&traceOnOffOUT);
    if (trace.isEnabled(64))
        trace.debug(sSetOnOffIsBootstrapActiveTo, bootstrapActive);
    m_nav.set2(bootstrapActive);
}

void CGNavAppBase::setGuidancePending(const int &resumeGuidancePending)
{
    CHBTrace trace(&traceOnOffOUT);
    if (trace.isEnabled(64))
        trace.debug(sSetOnOffIsResumeGuidancePendingTo, resumeGuidancePending);
    m_nav.set3(resumeGuidancePending);
}
