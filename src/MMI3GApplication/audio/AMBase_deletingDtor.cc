/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN6AMBaseD0Ev=0x0838cdac _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV6AMBase=0x094e6b48 _ZdlPv=0x0807e414 */
#include "CHBTrace.h"

#pragma interface

class AMBase {
public:
    virtual ~AMBase();

private:
    int m_4;
};

extern const CHBTraceInfo traceAMBase __asm__("d_09cd968c");
extern const char s_amBaseDtor[] __asm__("s_094e6c98");

AMBase::~AMBase()
{
    CHBTrace trace(&traceAMBase);
    trace.info(s_amBaseDtor);
    m_4 = 0;
}
