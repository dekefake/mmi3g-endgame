/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN17CHBParaNumberInfoC1EPS_i=0x0809c004 _ZTV17CHBParaNumberInfo=0x093d8750 */
#include "CHBTrace.h"

#pragma interface

class CHBParaNumberInfo {
public:
    CHBParaNumberInfo(CHBParaNumberInfo *paraNumberInfo, int);
    virtual void v0();
    void setDefaultRange(CHBParaNumberInfo *) __asm__("FUN_0809bf84");

    CHBParaNumberInfo *m_paraNumberInfo;
};

extern const CHBTraceInfo traceCHBParaNumberInfo __asm__("d_09a6ba28");

CHBParaNumberInfo::CHBParaNumberInfo(CHBParaNumberInfo *paraNumberInfo, int)
{
    m_paraNumberInfo = paraNumberInfo;
    CHBTrace trace(&traceCHBParaNumberInfo);
    setDefaultRange(m_paraNumberInfo);
}
