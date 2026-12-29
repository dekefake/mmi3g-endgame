/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CBthsHmiCtrlClass.h"

extern const CHBTraceInfo trace8833478 __asm__("d_09cfd130");
extern const char m8833478a[] __asm__("s_09661694");
extern const char m8833478b[] __asm__("s_096616c8");
extern const char s8833478[] __asm__("s_09662854");
int name08825140(const char *s, int a) __asm__("FUN_08825140");
void sleep08080784(int ms) __asm__("FUN_08080784");
int post088322ec(void *o, int *v) __asm__("FUN_088322ec");

class CBthsSms32C : public CBthsSms {
public:
    void reply08833478(int a) __asm__("FUN_08833478");
};

void CBthsSms32C::reply08833478(int a)
{
    CHBTrace t(&trace8833478);
    int l4, l8;
    int n = m_ctrl->bthsId();
    t.info(m8833478a, n, name08825140(s8833478, a));
    if (a != 0x205) {
        if (m_ctrl->m_access.api())
            m_ctrl->m_access.api()->respSmsStatus(5, m_ctrl->m_request.m_userData);
        m_ctrl->endRequest();
    } else {
        sleep08080784(1000);
        t.info(m8833478b, m_ctrl->bthsId());
        int z = m_7c[2];
        if (z) {
            l4 = 1;
            post088322ec(&m_stub, &l4);
        } else {
            l8 = z;
            post088322ec(&m_stub, &l8);
        }
    }
}
