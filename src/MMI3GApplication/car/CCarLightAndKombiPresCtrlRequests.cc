/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"
struct CCarLightKombiTarget1 {
    virtual void p0(); virtual void p1(); virtual void p2(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl1 { char pad[304]; CCarLightKombiTarget1 *a; CCarLightKombiTarget1 *b; };
extern const CHBTraceInfo kCarLightKombiTrace1 __asm__("d_09cfe964");
extern const char kCarLightKombiMsg1[] __asm__("s_096758c0");
void CarLightKombiMethod1(CCarLightKombiCtrl1 *h, const int *x) __asm__("FUN_0886649c");
void CarLightKombiMethod1(CCarLightKombiCtrl1 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace1);
    trace.info(kCarLightKombiMsg1, *x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget2 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl2 { char pad[304]; CCarLightKombiTarget2 *a; CCarLightKombiTarget2 *b; };
extern const CHBTraceInfo kCarLightKombiTrace2 __asm__("d_09cfe910");
extern const char kCarLightKombiMsg2[] __asm__("s_096759d4");
void CarLightKombiMethod2(CCarLightKombiCtrl2 *h, const int *x) __asm__("FUN_088667f4");
void CarLightKombiMethod2(CCarLightKombiCtrl2 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace2);
    trace.info(kCarLightKombiMsg2, *x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget3 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl3 { char pad[304]; CCarLightKombiTarget3 *a; CCarLightKombiTarget3 *b; };
extern const CHBTraceInfo kCarLightKombiTrace3 __asm__("d_09cfe904");
extern const char kCarLightKombiMsg3[] __asm__("s_096759f4");
void CarLightKombiMethod3(CCarLightKombiCtrl3 *h, const int *x) __asm__("FUN_08866864");
void CarLightKombiMethod3(CCarLightKombiCtrl3 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace3);
    trace.info(kCarLightKombiMsg3, *x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget4 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl4 { char pad[304]; CCarLightKombiTarget4 *a; CCarLightKombiTarget4 *b; };
extern const CHBTraceInfo kCarLightKombiTrace4 __asm__("d_09cfe8f8");
extern const char kCarLightKombiMsg4[] __asm__("s_09675a14");
void CarLightKombiMethod4(CCarLightKombiCtrl4 *h, const int *x) __asm__("FUN_088668d4");
void CarLightKombiMethod4(CCarLightKombiCtrl4 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace4);
    trace.info(kCarLightKombiMsg4, *x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget5 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl5 { char pad[304]; CCarLightKombiTarget5 *a; CCarLightKombiTarget5 *b; };
extern const CHBTraceInfo kCarLightKombiTrace5 __asm__("d_09cfe8ec");
extern const char kCarLightKombiMsg5[] __asm__("s_09675a30");
void CarLightKombiMethod5(CCarLightKombiCtrl5 *h, const int *x) __asm__("FUN_08866944");
void CarLightKombiMethod5(CCarLightKombiCtrl5 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace5);
    trace.info(kCarLightKombiMsg5, *x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget6 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl6 { char pad[304]; CCarLightKombiTarget6 *a; CCarLightKombiTarget6 *b; };
extern const CHBTraceInfo kCarLightKombiTrace6 __asm__("d_09cfe8e0");
extern const char kCarLightKombiMsg6[] __asm__("s_09675a50");
void CarLightKombiMethod6(CCarLightKombiCtrl6 *h, const int *x) __asm__("FUN_088669b4");
void CarLightKombiMethod6(CCarLightKombiCtrl6 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace6);
    trace.info(kCarLightKombiMsg6, *x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget7 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl7 { char pad[304]; CCarLightKombiTarget7 *a; CCarLightKombiTarget7 *b; };
extern const CHBTraceInfo kCarLightKombiTrace7 __asm__("d_09cfe8d4");
extern const char kCarLightKombiMsg7[] __asm__("s_09675a6c");
void CarLightKombiMethod7(CCarLightKombiCtrl7 *h, const int *x) __asm__("FUN_08866a24");
void CarLightKombiMethod7(CCarLightKombiCtrl7 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace7);
    trace.info(kCarLightKombiMsg7, *x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget8 {
    virtual void p0(); virtual void p1(); virtual void p2(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl8 { char pad[592]; CCarLightKombiTarget8 *a; CCarLightKombiTarget8 *b; };
extern const CHBTraceInfo kCarLightKombiTrace8 __asm__("d_09cfe434");
extern const char kCarLightKombiMsg8[] __asm__("s_09671f7c");
void CarLightKombiHelper8(const char *, const int *) __asm__("FUN_088653a0");
void CarLightKombiMethod8(CCarLightKombiCtrl8 *h, const int *x) __asm__("FUN_0885cc3c");
void CarLightKombiMethod8(CCarLightKombiCtrl8 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace8);
    CarLightKombiHelper8(kCarLightKombiMsg8, x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget9 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl9 { char pad[592]; CCarLightKombiTarget9 *a; CCarLightKombiTarget9 *b; };
extern const CHBTraceInfo kCarLightKombiTrace9 __asm__("d_09cfe428");
extern const char kCarLightKombiMsg9[] __asm__("s_09671f94");
void CarLightKombiHelper9(const char *, const int *) __asm__("FUN_08865438");
void CarLightKombiMethod9(CCarLightKombiCtrl9 *h, const int *x) __asm__("FUN_0885ccac");
void CarLightKombiMethod9(CCarLightKombiCtrl9 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace9);
    CarLightKombiHelper9(kCarLightKombiMsg9, x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget10 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl10 { char pad[592]; CCarLightKombiTarget10 *a; CCarLightKombiTarget10 *b; };
extern const CHBTraceInfo kCarLightKombiTrace10 __asm__("d_09cfe41c");
extern const char kCarLightKombiMsg10[] __asm__("s_09671fa8");
void CarLightKombiHelper10(const char *, const int *) __asm__("FUN_088654a8");
void CarLightKombiMethod10(CCarLightKombiCtrl10 *h, const int *x) __asm__("FUN_0885cd1c");
void CarLightKombiMethod10(CCarLightKombiCtrl10 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace10);
    CarLightKombiHelper10(kCarLightKombiMsg10, x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget11 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl11 { char pad[592]; CCarLightKombiTarget11 *a; CCarLightKombiTarget11 *b; };
extern const CHBTraceInfo kCarLightKombiTrace11 __asm__("d_09cfe404");
extern const char kCarLightKombiMsg11[] __asm__("s_09671fdc");
void CarLightKombiHelper11(const char *, const int *) __asm__("FUN_08865620");
void CarLightKombiMethod11(CCarLightKombiCtrl11 *h, const int *x) __asm__("FUN_0885ce08");
void CarLightKombiMethod11(CCarLightKombiCtrl11 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace11);
    CarLightKombiHelper11(kCarLightKombiMsg11, x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget12 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl12 { char pad[592]; CCarLightKombiTarget12 *a; CCarLightKombiTarget12 *b; };
extern const CHBTraceInfo kCarLightKombiTrace12 __asm__("d_09cfe3f8");
extern const char kCarLightKombiMsg12[] __asm__("s_09671ff4");
void CarLightKombiHelper12(const char *, const int *) __asm__("FUN_08865780");
void CarLightKombiMethod12(CCarLightKombiCtrl12 *h, const int *x) __asm__("FUN_0885ce78");
void CarLightKombiMethod12(CCarLightKombiCtrl12 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace12);
    CarLightKombiHelper12(kCarLightKombiMsg12, x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarLightKombiTarget13 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); 
    virtual void call(const int *);
};
struct CCarLightKombiCtrl13 { char pad[592]; CCarLightKombiTarget13 *a; CCarLightKombiTarget13 *b; };
extern const CHBTraceInfo kCarLightKombiTrace13 __asm__("d_09cfe3ec");
extern const char kCarLightKombiMsg13[] __asm__("s_09672010");
void CarLightKombiHelper13(const char *, const int *) __asm__("FUN_08865858");
void CarLightKombiMethod13(CCarLightKombiCtrl13 *h, const int *x) __asm__("FUN_0885cee8");
void CarLightKombiMethod13(CCarLightKombiCtrl13 *h, const int *x)
{
    CHBTrace trace(&kCarLightKombiTrace13);
    CarLightKombiHelper13(kCarLightKombiMsg13, x);
    h->a->call(x);
    h->b->call(x);
}

extern const char s108865068[] __asm__("s_09674b10");
extern const char s208865068[] __asm__("s_09674b18");
extern const char *const kCarLightKombiDefault14 __asm__("s_09a3bb34");
const char *CarLightKombiMethod14(int k) __asm__("FUN_08865068");
const char *CarLightKombiMethod14(int k)
{
    if (k == 0)
        return s108865068;
    if (k == 1)
        return s208865068;
    return kCarLightKombiDefault14;
}

extern const char s108865160[] __asm__("d_09674b70");
extern const char s208865160[] __asm__("s_09674b74");
extern const char *const kCarLightKombiDefault15 __asm__("s_09a3bb34");
const char *CarLightKombiMethod15(int k) __asm__("FUN_08865160");
const char *CarLightKombiMethod15(int k)
{
    if (k == 0)
        return s108865160;
    if (k == 1)
        return s208865160;
    return kCarLightKombiDefault15;
}

extern const char s1088721b4[] __asm__("s_0967c314");
extern const char s2088721b4[] __asm__("s_0967c31c");
extern const char *const kCarLightKombiDefault16 __asm__("d_09a3bb6c");
const char *CarLightKombiMethod16(int k) __asm__("FUN_088721b4");
const char *CarLightKombiMethod16(int k)
{
    if (k == 0)
        return s1088721b4;
    if (k == 1)
        return s2088721b4;
    return kCarLightKombiDefault16;
}
