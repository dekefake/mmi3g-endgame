/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CBthsHmiCtrlClass.h"

class CBthsPhonebook29G {
public:
    int f088335cc(int a) __asm__("FUN_088335cc");
    int f08833650(int a) __asm__("FUN_08833650");
    int f088338f4(int a) __asm__("FUN_088338f4");

private:
    char m_0[48];
    char m_30[16];
    char m_40[12];
    CBthsHmiCtrl *m_hmi40;
    char m_50[124 - 80];
    int m_7c[3];
    int m_count;
};

extern const CHBTraceInfo trace088335cc __asm__("d_09cfd244");
extern const char msg088335cc[] __asm__("s_09661730");
int sub883232c(char *o, int a) __asm__("FUN_0883232c");
extern const CHBTraceInfo trace08833650 __asm__("d_09cfd238");
extern const char msg08833650[] __asm__("s_0966174c");

int CBthsPhonebook29G::f088335cc(int a)
{
    CHBTrace trace(&trace088335cc);
    if (trace.isEnabled(64))
        trace.debug(msg088335cc, m_hmi40->bthsId());
    m_count++;
    sub883232c((char *)this + 48, a);
    return 1;
}

int CBthsPhonebook29G::f08833650(int a)
{
    CHBTrace trace(&trace08833650);
    if (trace.isEnabled(64))
        trace.debug(msg08833650, m_hmi40->bthsId());
    m_count++;
    if (m_hmi40->m_access.api())
        m_hmi40->m_access.api()->v82(m_count, 1, m_hmi40->m_request.m_userData);
    return 1;
}

extern const CHBTraceInfo trace088338f4 __asm__("d_09cfd22c");
extern const char msg088338f4[] __asm__("s_09661808");
int sub883236c(char *o, int a, int *p) __asm__("FUN_0883236c");

int CBthsPhonebook29G::f088338f4(int a)
{
    CHBTrace trace(&trace088338f4);
    if (trace.isEnabled(64))
        trace.debug(msg088338f4, m_hmi40->bthsId());
    *(int *)((char *)this + 64 + 28) = 0;
    int x = 1;
    sub883236c((char *)this + 48, a, &x);
    return 1;
}
