/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#pragma interface

class CBthsHmiCtrl27E {
public:
    int bthsId() const __asm__("FUN_08825314");
};

class CBthsPhonebook27E {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(char *, int *);
    int f08837ab8(unsigned a, unsigned b) __asm__("FUN_08837ab8");
    void g08837ab8() __asm__("FUN_088377e0");
    void f08836990() __asm__("FUN_08836990");

private:
    char m_4[0x134 - 4];
    unsigned m_134;
    char m_138[0x300 - 0x138];
    CBthsHmiCtrl27E *m_hmi;
};

extern const CHBTraceInfo trace08837ab8 __asm__("d_09cfd58c");
extern const char m1_08837ab8[] __asm__("s_09663798");
extern const char m2_08837ab8[] __asm__("s_096637c0");

int CBthsPhonebook27E::f08837ab8(unsigned a, unsigned b)
{
    CHBTrace trace(&trace08837ab8);
    if (trace.isEnabled(64))
        trace.debug(m1_08837ab8, m_hmi->bthsId(), a, b);
    unsigned *c = (unsigned *)(0xfc + (int)this);
    int ok = 1;
    if (c[5] == 2) {
        unsigned v = c[8];
        c[9] = a;
        c[7] = b - a + 1;
        if (a == v)
            c[5] = 5;
        else if (a > v)
            c[5] = 4;
        else
            c[5] = 3;
        g08837ab8();
    } else {
        ok = 0;
        if (trace.isEnabled(64))
            trace.debug(m2_08837ab8, m_hmi->bthsId());
    }
    return ok;
}

extern const CHBTraceInfo trace08836990 __asm__("d_09cfd70c");
extern const char m1_08836990[] __asm__("s_0966315c");
extern const char m2_08836990[] __asm__("s_09663184");

void CBthsPhonebook27E::f08836990()
{
    CHBTrace trace(&trace08836990);
    if (trace.isEnabled(64))
        trace.debug(m1_08836990, m_hmi->bthsId());
    char *b = (char *)this + 84;
    char *s = *(char **)(b + 20);
    int *u = (int *)(s + 124);
    int w = u[13];
    char *k = s + 100;
    if (u[13] == 2) {
        if (w == 2) {
            if (m_134 != 0x1869f) {
                if (trace.isEnabled(64))
                    trace.debug(m2_08836990, m_hmi->bthsId(), *(int *)k);
                m_134 = 0x1869f;
                v61(k, &w);
            }
        }
    }
}
