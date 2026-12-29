/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN17CHBParaNumberInfoC1EPS_hi=0x0809c160 _ZTV17CHBParaNumberInfo=0x093d8750 */
#include "CHBTrace.h"

#pragma interface

class CHBParaNumberInfo {
public:
    CHBParaNumberInfo(CHBParaNumberInfo *min, unsigned char max, int);
    virtual void v0();
    void setDefaultRange(int) __asm__("FUN_0809bf84");
    int setRange(CHBParaNumberInfo *, unsigned char) __asm__("FUN_0809c110");

    int m_value;
};

extern const CHBTraceInfo traceCHBParaNumberInfo __asm__("d_09a6ba28");
extern const char sNumberOutOfRangeMinMax[] __asm__("s_093d8760");

CHBParaNumberInfo::CHBParaNumberInfo(CHBParaNumberInfo *min, unsigned char max, int)
{
    m_value = 1;
    CHBTrace trace(&traceCHBParaNumberInfo);
    setDefaultRange(m_value);
    if (!setRange(min, max))
        trace.warning(sNumberOutOfRangeMinMax, min, max);
}
