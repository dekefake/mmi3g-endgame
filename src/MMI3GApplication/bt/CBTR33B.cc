/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN15CBthsStringListC1Ev=0x080642b0 _ZN15CBthsStringListD1Ev=0x0804d4b0 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN12CBthsIntListD1Ev=0x0804d504 _ZN14SSmsStatusListC1Ev=0x08832c80 _ZN14SSmsStatusListD1Ev=0x088341fc */
#include "CHBTrace.h"
#include "CHBString.h"
#include "CBthsHmiCtrlClass.h"

extern const CHBTraceInfo trace8834f10 __asm__("d_09cfd154");
extern const char m8834f10[] __asm__("s_09661da0");
extern const char lit8834f10[] __asm__("s_09661458");

class CBthsSms33B : public CBthsSms {
public:
    void send08834f10(const int *a, const int *c) __asm__("FUN_08834f10");
};

void CBthsSms33B::send08834f10(const int *a, const int *c)
{
    CHBTrace t(&trace8834f10);
    if (t.isEnabled(64))
        t.debug(m8834f10, m_ctrl->bthsId());
    CBthsStringList sl;
    CBthsIntList pl;
    SSmsStatusList sb;
    int x = 4;
    sb.append(x);
    {
        CHBString s(lit8834f10);
        sl.append(s);
    }
    int y = 1;
    pl.append(y);
    if (*c == 2 && *a == 1) {
        if (m_ctrl->m_access.api())
            m_ctrl->m_access.api()->eventSmsDeleted(0, 0, pl);
    }
}
