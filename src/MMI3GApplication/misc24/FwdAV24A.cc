/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo ti24A __asm__("d_09cdb930");
extern const char fmt08425e0c[] __asm__("s_0950f9e8");
extern const char fmt08425ef4[] __asm__("s_0950fa3c");
extern const char fmt08425fd8[] __asm__("s_0950fa90");
extern const char fmt08426044[] __asm__("s_0950fab4");
extern const char fmt08426124[] __asm__("s_0950fb08");
extern const char fmt08426208[] __asm__("s_0950fb5c");
extern const char fmt08425d1c[] __asm__("s_0950f98c");
extern const char fmt08425f64[] __asm__("s_0950fa60");
extern const char fmt084262e8[] __asm__("s_0950fbbc");
extern const char fmt08426408[] __asm__("s_0950fc7c");
extern const char fmt08426584[] __asm__("s_0950fd40");
extern const char fmt08425d90[] __asm__("s_0950f9b8");
extern const char fmt08425e78[] __asm__("s_0950fa08");
extern const char fmt084266a0[] __asm__("s_0950fe04");

struct CTarget616 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(int &);
};

struct CTarget620 {
    virtual void v0();
    virtual void v1();
    virtual void v2(int &, int &);
    virtual void v3();
    virtual void v4(int &, int &);
    virtual void v5(int &);
};

struct CTarget624 {
    virtual void v0();
    virtual void v1();
    virtual void v2(int &);
};

struct CTarget628 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

struct CTarget640 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int &);
};

struct CTarget644 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(int &);
};

struct CTarget648 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int &);
    virtual void v4();
    virtual void v5();
    virtual void v6(int &);
};

struct CTarget652 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int &, int &);
};

struct CFwdAV24A {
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
    virtual void v48();
    virtual void fail196(void *const &);
    virtual void fail200(void *const &);
    virtual void fail204(void *const &);
    virtual void fail208(void *const &);
    virtual void fail212(void *const &);
    virtual void fail216(void *const &);
    virtual void fail220(void *const &);
    virtual void fail224(void *const &);
    virtual void fail228(void *const &);
    virtual void v58();
    virtual void v59();
    virtual void fail240(void *const &);
    virtual void v61();
    virtual void fail248(void *const &);
    virtual void v63();
    virtual void fail256(void *const &);
    virtual void v65();
    virtual void fail264(void *const &);
    virtual void v67();
    virtual void fail272(void *const &);

    char m_pad0[612];
    CTarget616 *m_t616;
    CTarget620 *m_t620;
    CTarget624 *m_t624;
    CTarget628 *m_t628;
    char m_pad1[8];
    CTarget640 *m_t640;
    CTarget644 *m_t644;
    CTarget648 *m_t648;
    CTarget652 *m_t652;

    void f08425e0c() __asm__("FUN_08425e0c");
    void f08425ef4(int &a) __asm__("FUN_08425ef4");
    void f08425fd8() __asm__("FUN_08425fd8");
    void f08426044() __asm__("FUN_08426044");
    void f08426124(int &a) __asm__("FUN_08426124");
    void f08426208() __asm__("FUN_08426208");
    void f08425d1c(int &a) __asm__("FUN_08425d1c");
    void f08425f64(int &a) __asm__("FUN_08425f64");
    void f084262e8(int &a) __asm__("FUN_084262e8");
    void f08426408(int &a) __asm__("FUN_08426408");
    void f08426584(int &a) __asm__("FUN_08426584");
    void f08425d90(int &a, int &b) __asm__("FUN_08425d90");
    void f08425e78(int &a, int &b) __asm__("FUN_08425e78");
    void f084266a0(int &a, int &b) __asm__("FUN_084266a0");
};

void CFwdAV24A::f08425e0c()
{
    CHBTrace t(&ti24A);
    t.info(fmt08425e0c);
    if (m_t620)
        m_t620->v3();
    else
        fail224(0);
}

void CFwdAV24A::f08425ef4(int &a)
{
    CHBTrace t(&ti24A);
    t.info(fmt08425ef4);
    if (m_t620)
        m_t620->v5(a);
    else
        fail204(0);
}

void CFwdAV24A::f08425fd8()
{
    CHBTrace t(&ti24A);
    t.info(fmt08425fd8);
    if (m_t628)
        m_t628->v2();
    else
        fail212(0);
}

void CFwdAV24A::f08426044()
{
    CHBTrace t(&ti24A);
    t.info(fmt08426044);
    if (m_t628)
        m_t628->v3();
    else
        fail216(0);
}

void CFwdAV24A::f08426124(int &a)
{
    CHBTrace t(&ti24A);
    t.info(fmt08426124);
    if (m_t640)
        m_t640->v3(a);
    else
        fail228(0);
}

void CFwdAV24A::f08426208()
{
    CHBTrace t(&ti24A);
    t.info(fmt08426208);
    if (m_t644)
        m_t644->v3();
    else
        fail240(0);
}

void CFwdAV24A::f08425d1c(int &a)
{
    CHBTrace t(&ti24A);
    t.info(fmt08425d1c, a);
    if (m_t616)
        m_t616->v8(a);
    else
        fail196(0);
}

void CFwdAV24A::f08425f64(int &a)
{
    CHBTrace t(&ti24A);
    t.info(fmt08425f64, a);
    if (m_t624)
        m_t624->v2(a);
    else
        fail208(0);
}

void CFwdAV24A::f084262e8(int &a)
{
    CHBTrace t(&ti24A);
    t.info(fmt084262e8, a);
    if (m_t644)
        m_t644->v5(a);
    else
        fail248(0);
}

void CFwdAV24A::f08426408(int &a)
{
    CHBTrace t(&ti24A);
    t.info(fmt08426408, a);
    if (m_t648)
        m_t648->v3(a);
    else
        fail256(0);
}

void CFwdAV24A::f08426584(int &a)
{
    CHBTrace t(&ti24A);
    t.info(fmt08426584, a);
    if (m_t648)
        m_t648->v6(a);
    else
        fail272(0);
}

void CFwdAV24A::f08425d90(int &a, int &b)
{
    CHBTrace t(&ti24A);
    t.info(fmt08425d90, a, b);
    if (m_t620)
        m_t620->v2(a, b);
    else
        fail220(0);
}

void CFwdAV24A::f08425e78(int &a, int &b)
{
    CHBTrace t(&ti24A);
    t.info(fmt08425e78, a, b);
    if (m_t620)
        m_t620->v4(a, b);
    else
        fail200(0);
}

void CFwdAV24A::f084266a0(int &a, int &b)
{
    CHBTrace t(&ti24A);
    t.info(fmt084266a0, a, b);
    if (m_t652)
        m_t652->v3(a, b);
    else
        fail264(0);
}
