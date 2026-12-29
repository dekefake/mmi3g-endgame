/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo ti28E __asm__("d_09cdb930");
extern const char fmt084260b0[] __asm__("s_0950fad8");
extern const char fmt08426194[] __asm__("s_0950fb30");
extern const char fmt08426274[] __asm__("s_0950fb80");

struct CTarget28E {
    virtual void v0();
    virtual void v1();
    virtual void v2(const char &);
    virtual void v3();
    virtual void v4(const char &);
};

struct CFwdAV28E {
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
    virtual void v56(); virtual void v57();
    virtual void fail232(void *const &);
    virtual void fail236(void *const &);
    virtual void v60();
    virtual void fail244(void *const &);

    char m_pad[636];
    CTarget28E *m_t640;
    CTarget28E *m_t644;

    void f084260b0(const char &a) __asm__("FUN_084260b0");
    void f08426194(const char &a) __asm__("FUN_08426194");
    void f08426274(const char &a) __asm__("FUN_08426274");
};

void CFwdAV28E::f084260b0(const char &a)
{
    CHBTrace t(&ti28E);
    t.info(fmt084260b0, (unsigned char)a);
    if (m_t640)
        m_t640->v2(a);
    else
        fail232(0);
}

void CFwdAV28E::f08426194(const char &a)
{
    CHBTrace t(&ti28E);
    t.info(fmt08426194, (unsigned char)a);
    if (m_t644)
        m_t644->v2(a);
    else
        fail236(0);
}

void CFwdAV28E::f08426274(const char &a)
{
    CHBTrace t(&ti28E);
    t.info(fmt08426274, (unsigned char)a);
    if (m_t644)
        m_t644->v4(a);
    else
        fail244(0);
}
