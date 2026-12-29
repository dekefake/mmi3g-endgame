/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBTrace.h"
#include "CHBString.h"
#include "CBthsHmiCtrlClass.h"

class CBthsPhonebook26A {
public:
    void f08833c04(const CHBString &s) __asm__("FUN_08833c04");

private:
    char m_0[0x4c];
    CBthsHmiCtrl *m_hmi40;
};

extern const CHBTraceInfo trace08833c04 __asm__("d_09cfd1f0");
extern const char msg08833c04[] __asm__("s_096618c4");

void CBthsPhonebook26A::f08833c04(const CHBString &s)
{
    CHBTrace trace(&trace08833c04);
    if (trace.isEnabled(64))
        trace.debug(msg08833c04, m_hmi40->bthsId());
    int mode = 0x91;
    if (s.c_str()[0] != '+')
        mode = 0x81;
    if (m_hmi40->m_access.api())
        m_hmi40->m_access.api()->v87(s, mode);
}
