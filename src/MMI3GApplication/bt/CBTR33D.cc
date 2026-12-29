/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CBthsStringListC1Ev=0x080642b0 _ZN15CBthsStringListD1Ev=0x0804d4b0 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN12CBthsIntListD1Ev=0x0804d504 _ZN14SSmsStatusListC1Ev=0x08832c80 _ZN14SSmsStatusListD1Ev=0x088341fc */
#include "CHBTrace.h"
#include "CBthsHmiCtrlClass.h"

int name08825140(const char *s, int a) __asm__("FUN_08825140");
void sleep08080784(int ms) __asm__("FUN_08080784");
int post088323b0(void *o, int *v) __asm__("FUN_088323b0");

extern const CHBTraceInfo trace8834230 __asm__("d_09cfd1b4");
extern const char mA[] __asm__("s_09661a1c");
extern const char mB[] __asm__("s_09661a48");
extern const char sA[] __asm__("s_09662854");

class CBthsSms33D : public CBthsSms {
public:
    void reply08834230(int a) __asm__("FUN_08834230");
};

void CBthsSms33D::reply08834230(int a)
{
    CHBTrace t(&trace8834230);
    int n = m_ctrl->bthsId();
    t.info(mA, n, name08825140(sA, a));
    if (a != 0x205) {
        CBthsStringList s1;
        CBthsIntList p;
        CBthsStringList s2;
        SSmsStatusList b;
        if (m_ctrl->m_access.api()) {
            int userData = m_ctrl->m_request.m_userData;
            m_ctrl->m_access.api()->respSmsReadList(0, 0, p, s1, s2, b, 5, userData);
        }
        m_ctrl->endRequest();
    } else {
        sleep08080784(1000);
        t.info(mB, m_ctrl->bthsId());
        int x = 1;
        post088323b0((char *)this + 48, &x);
    }
}
