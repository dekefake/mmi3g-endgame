/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x093f8eb0 .LC1=0x093fa08c */
#include "CHBTrace.h"

class CGNavAppBase;
class CGNavAppOnOffSM;

class CGNavAppBase {
public:
    void setNavOperable(int *) __asm__("FUN_0812a814");
};

class CGNavAppOnOffSM {
public:
    void setNavOperable(int *) __asm__("FUN_0814548c");
    void setState(int) __asm__("FUN_081467cc");

    int m_pad0;
    CGNavAppBase *m_4;
    int m_pad8[6];
    int m_32;
};

extern const CHBTraceInfo s_trace __asm__("d_09a6db1c");

void CGNavAppOnOffSM::setNavOperable(int *isOperable)
{
    CHBTrace trace(&s_trace);
    if (trace.isEnabled(64))
        trace.debug("Entering setOperable, b=%d", *isOperable);
    m_4->setNavOperable(isOperable);
}

void CGNavAppOnOffSM::setState(int state)
{
    CHBTrace trace(&s_trace);
    if (trace.isEnabled(64))
        trace.debug("Set mBootstrapState to %d", state);
    m_32 = state;
}
