/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SAudioItem5C1Ev=0x0843670c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class SAudioItem5;
class SAudioItem5Member;

class SAudioItem5Member {
public:
    void doSAudioItem5(int) __asm__("FUN_0843669c");
};

class SAudioItem5 {
public:
    SAudioItem5();

    signed char m_0;
    char m_1[3];
    int m_4;
    SAudioItem5Member m_8;
    int m_12[3];
    int m_24;
};

extern CHBTraceInfo traceVideoChannel1 __asm__("d_09cdbfa8");

SAudioItem5::SAudioItem5()
{
    m_0 = 0;
    m_4 = 0;
    m_8.doSAudioItem5(0);
    m_24 = 0;
    CHBTrace trace(&traceVideoChannel1);
}
