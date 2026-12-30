/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"
struct CCarClimateTarget1 {
    virtual void p0(); virtual void p1(); virtual void p2(); 
    virtual void call(int);
};
struct CCarClimateCtrl1 { char pad[760]; CCarClimateTarget1 *a; CCarClimateTarget1 *b; };
extern const CHBTraceInfo kCarClimateTrace1 __asm__("d_09cfd8bc");
void CarClimateMethod1(CCarClimateCtrl1 *h, const int *x) __asm__("FUN_08840650");
void CarClimateMethod1(CCarClimateCtrl1 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace1);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget2 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); 
    virtual void call(int);
};
struct CCarClimateCtrl2 { char pad[760]; CCarClimateTarget2 *a; CCarClimateTarget2 *b; };
extern const CHBTraceInfo kCarClimateTrace2 __asm__("d_09cfd8b0");
void CarClimateMethod2(CCarClimateCtrl2 *h, const int *x) __asm__("FUN_088406b0");
void CarClimateMethod2(CCarClimateCtrl2 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace2);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget3 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); 
    virtual void call(int);
};
struct CCarClimateCtrl3 { char pad[760]; CCarClimateTarget3 *a; CCarClimateTarget3 *b; };
extern const CHBTraceInfo kCarClimateTrace3 __asm__("d_09cfd8a4");
void CarClimateMethod3(CCarClimateCtrl3 *h, const int *x) __asm__("FUN_08840710");
void CarClimateMethod3(CCarClimateCtrl3 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace3);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget4 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); 
    virtual void call(int);
};
struct CCarClimateCtrl4 { char pad[760]; CCarClimateTarget4 *a; CCarClimateTarget4 *b; };
extern const CHBTraceInfo kCarClimateTrace4 __asm__("d_09cfd880");
void CarClimateMethod4(CCarClimateCtrl4 *h, const int *x) __asm__("FUN_08840770");
void CarClimateMethod4(CCarClimateCtrl4 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace4);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget5 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); 
    virtual void call(int);
};
struct CCarClimateCtrl5 { char pad[760]; CCarClimateTarget5 *a; CCarClimateTarget5 *b; };
extern const CHBTraceInfo kCarClimateTrace5 __asm__("d_09cfd874");
void CarClimateMethod5(CCarClimateCtrl5 *h, const int *x) __asm__("FUN_088407d0");
void CarClimateMethod5(CCarClimateCtrl5 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace5);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget6 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); 
    virtual void call(int);
};
struct CCarClimateCtrl6 { char pad[760]; CCarClimateTarget6 *a; CCarClimateTarget6 *b; };
extern const CHBTraceInfo kCarClimateTrace6 __asm__("d_09cfd868");
void CarClimateMethod6(CCarClimateCtrl6 *h, const int *x) __asm__("FUN_08840830");
void CarClimateMethod6(CCarClimateCtrl6 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace6);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget7 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); 
    virtual void call(int);
};
struct CCarClimateCtrl7 { char pad[760]; CCarClimateTarget7 *a; CCarClimateTarget7 *b; };
extern const CHBTraceInfo kCarClimateTrace7 __asm__("d_09cfd85c");
void CarClimateMethod7(CCarClimateCtrl7 *h, const int *x) __asm__("FUN_08840890");
void CarClimateMethod7(CCarClimateCtrl7 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace7);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget8 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); 
    virtual void call(int);
};
struct CCarClimateCtrl8 { char pad[760]; CCarClimateTarget8 *a; CCarClimateTarget8 *b; };
extern const CHBTraceInfo kCarClimateTrace8 __asm__("d_09cfd850");
void CarClimateMethod8(CCarClimateCtrl8 *h, const int *x) __asm__("FUN_088408f0");
void CarClimateMethod8(CCarClimateCtrl8 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace8);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget9 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); 
    virtual void call(int);
};
struct CCarClimateCtrl9 { char pad[760]; CCarClimateTarget9 *a; CCarClimateTarget9 *b; };
extern const CHBTraceInfo kCarClimateTrace9 __asm__("d_09cfd844");
void CarClimateMethod9(CCarClimateCtrl9 *h, const int *x) __asm__("FUN_08840950");
void CarClimateMethod9(CCarClimateCtrl9 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace9);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget10 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); 
    virtual void call(int);
};
struct CCarClimateCtrl10 { char pad[760]; CCarClimateTarget10 *a; CCarClimateTarget10 *b; };
extern const CHBTraceInfo kCarClimateTrace10 __asm__("d_09cfd838");
void CarClimateMethod10(CCarClimateCtrl10 *h, const int *x) __asm__("FUN_088409b0");
void CarClimateMethod10(CCarClimateCtrl10 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace10);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget11 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); 
    virtual void call(int);
};
struct CCarClimateCtrl11 { char pad[760]; CCarClimateTarget11 *a; CCarClimateTarget11 *b; };
extern const CHBTraceInfo kCarClimateTrace11 __asm__("d_09cfd82c");
void CarClimateMethod11(CCarClimateCtrl11 *h, const int *x) __asm__("FUN_08840a10");
void CarClimateMethod11(CCarClimateCtrl11 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace11);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget12 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); 
    virtual void call(int);
};
struct CCarClimateCtrl12 { char pad[760]; CCarClimateTarget12 *a; CCarClimateTarget12 *b; };
extern const CHBTraceInfo kCarClimateTrace12 __asm__("d_09cfd820");
void CarClimateMethod12(CCarClimateCtrl12 *h, const int *x) __asm__("FUN_08840a70");
void CarClimateMethod12(CCarClimateCtrl12 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace12);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget13 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); 
    virtual void call(int);
};
struct CCarClimateCtrl13 { char pad[760]; CCarClimateTarget13 *a; CCarClimateTarget13 *b; };
extern const CHBTraceInfo kCarClimateTrace13 __asm__("d_09cfd808");
void CarClimateMethod13(CCarClimateCtrl13 *h, const int *x) __asm__("FUN_08840ad0");
void CarClimateMethod13(CCarClimateCtrl13 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace13);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget14 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); 
    virtual void call(int);
};
struct CCarClimateCtrl14 { char pad[760]; CCarClimateTarget14 *a; CCarClimateTarget14 *b; };
extern const CHBTraceInfo kCarClimateTrace14 __asm__("d_09cfd814");
void CarClimateMethod14(CCarClimateCtrl14 *h, const int *x) __asm__("FUN_08840b30");
void CarClimateMethod14(CCarClimateCtrl14 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace14);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget15 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); 
    virtual void call(int);
};
struct CCarClimateCtrl15 { char pad[760]; CCarClimateTarget15 *a; CCarClimateTarget15 *b; };
extern const CHBTraceInfo kCarClimateTrace15 __asm__("d_09cfd778");
void CarClimateMethod15(CCarClimateCtrl15 *h, const int *x) __asm__("FUN_08840b94");
void CarClimateMethod15(CCarClimateCtrl15 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace15);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget16 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); 
    virtual void call(int);
};
struct CCarClimateCtrl16 { char pad[760]; CCarClimateTarget16 *a; CCarClimateTarget16 *b; };
extern const CHBTraceInfo kCarClimateTrace16 __asm__("d_09cfd76c");
void CarClimateMethod16(CCarClimateCtrl16 *h, const int *x) __asm__("FUN_08840bf8");
void CarClimateMethod16(CCarClimateCtrl16 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace16);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget17 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); 
    virtual void call(int);
};
struct CCarClimateCtrl17 { char pad[760]; CCarClimateTarget17 *a; CCarClimateTarget17 *b; };
extern const CHBTraceInfo kCarClimateTrace17 __asm__("d_09cfd760");
void CarClimateMethod17(CCarClimateCtrl17 *h, const int *x) __asm__("FUN_08840c5c");
void CarClimateMethod17(CCarClimateCtrl17 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace17);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget18 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); 
    virtual void call(int);
};
struct CCarClimateCtrl18 { char pad[760]; CCarClimateTarget18 *a; CCarClimateTarget18 *b; };
extern const CHBTraceInfo kCarClimateTrace18 __asm__("d_09cfd8e0");
void CarClimateMethod18(CCarClimateCtrl18 *h, const int *x) __asm__("FUN_08840d18");
void CarClimateMethod18(CCarClimateCtrl18 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace18);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget19 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); 
    virtual void call(int);
};
struct CCarClimateCtrl19 { char pad[760]; CCarClimateTarget19 *a; CCarClimateTarget19 *b; };
extern const CHBTraceInfo kCarClimateTrace19 __asm__("d_09cfd8ec");
void CarClimateMethod19(CCarClimateCtrl19 *h, const int *x) __asm__("FUN_08840d7c");
void CarClimateMethod19(CCarClimateCtrl19 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace19);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget20 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); 
    virtual void call(int);
};
struct CCarClimateCtrl20 { char pad[760]; CCarClimateTarget20 *a; CCarClimateTarget20 *b; };
extern const CHBTraceInfo kCarClimateTrace20 __asm__("d_09cfd8f8");
void CarClimateMethod20(CCarClimateCtrl20 *h, const int *x) __asm__("FUN_08840de0");
void CarClimateMethod20(CCarClimateCtrl20 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace20);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget21 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); 
    virtual void call(int);
};
struct CCarClimateCtrl21 { char pad[760]; CCarClimateTarget21 *a; CCarClimateTarget21 *b; };
extern const CHBTraceInfo kCarClimateTrace21 __asm__("d_09cfd7a8");
void CarClimateMethod21(CCarClimateCtrl21 *h, const int *x) __asm__("FUN_08840f34");
void CarClimateMethod21(CCarClimateCtrl21 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace21);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget22 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); 
    virtual void call(int);
};
struct CCarClimateCtrl22 { char pad[760]; CCarClimateTarget22 *a; CCarClimateTarget22 *b; };
extern const CHBTraceInfo kCarClimateTrace22 __asm__("d_09cfd7b4");
void CarClimateMethod22(CCarClimateCtrl22 *h, const int *x) __asm__("FUN_08840f98");
void CarClimateMethod22(CCarClimateCtrl22 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace22);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget23 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); 
    virtual void call(int);
};
struct CCarClimateCtrl23 { char pad[760]; CCarClimateTarget23 *a; CCarClimateTarget23 *b; };
extern const CHBTraceInfo kCarClimateTrace23 __asm__("d_09cfd7c0");
void CarClimateMethod23(CCarClimateCtrl23 *h, const int *x) __asm__("FUN_08840ffc");
void CarClimateMethod23(CCarClimateCtrl23 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace23);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget24 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); 
    virtual void call(int);
};
struct CCarClimateCtrl24 { char pad[760]; CCarClimateTarget24 *a; CCarClimateTarget24 *b; };
extern const CHBTraceInfo kCarClimateTrace24 __asm__("d_09cfd7cc");
void CarClimateMethod24(CCarClimateCtrl24 *h, const int *x) __asm__("FUN_08841060");
void CarClimateMethod24(CCarClimateCtrl24 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace24);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget25 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); 
    virtual void call(int);
};
struct CCarClimateCtrl25 { char pad[760]; CCarClimateTarget25 *a; CCarClimateTarget25 *b; };
extern const CHBTraceInfo kCarClimateTrace25 __asm__("d_09cfd7e4");
void CarClimateMethod25(CCarClimateCtrl25 *h, const int *x) __asm__("FUN_088410c4");
void CarClimateMethod25(CCarClimateCtrl25 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace25);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget26 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); 
    virtual void call(int);
};
struct CCarClimateCtrl26 { char pad[760]; CCarClimateTarget26 *a; CCarClimateTarget26 *b; };
extern const CHBTraceInfo kCarClimateTrace26 __asm__("d_09cfd7d8");
void CarClimateMethod26(CCarClimateCtrl26 *h, const int *x) __asm__("FUN_08841128");
void CarClimateMethod26(CCarClimateCtrl26 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace26);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget27 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); 
    virtual void call(int);
};
struct CCarClimateCtrl27 { char pad[760]; CCarClimateTarget27 *a; CCarClimateTarget27 *b; };
extern const CHBTraceInfo kCarClimateTrace27 __asm__("d_09cfd7f0");
void CarClimateMethod27(CCarClimateCtrl27 *h, const int *x) __asm__("FUN_0884118c");
void CarClimateMethod27(CCarClimateCtrl27 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace27);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget28 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); 
    virtual void call(int);
};
struct CCarClimateCtrl28 { char pad[760]; CCarClimateTarget28 *a; CCarClimateTarget28 *b; };
extern const CHBTraceInfo kCarClimateTrace28 __asm__("d_09cfd7fc");
void CarClimateMethod28(CCarClimateCtrl28 *h, const int *x) __asm__("FUN_088411f0");
void CarClimateMethod28(CCarClimateCtrl28 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace28);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget29 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); 
    virtual void call(int);
};
struct CCarClimateCtrl29 { char pad[760]; CCarClimateTarget29 *a; CCarClimateTarget29 *b; };
extern const CHBTraceInfo kCarClimateTrace29 __asm__("d_09cfd8d4");
void CarClimateMethod29(CCarClimateCtrl29 *h, const int *x) __asm__("FUN_08841438");
void CarClimateMethod29(CCarClimateCtrl29 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace29);
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarClimateTarget30 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); 
    virtual void call(int);
};
struct CCarClimateCtrl30 { char pad[760]; CCarClimateTarget30 *a; CCarClimateTarget30 *b; };
extern const CHBTraceInfo kCarClimateTrace30 __asm__("d_09cfd748");
void CarClimateMethod30(CCarClimateCtrl30 *h, const int *x) __asm__("FUN_0884149c");
void CarClimateMethod30(CCarClimateCtrl30 *h, const int *x)
{
    CHBTrace trace(&kCarClimateTrace30);
    h->a->call(*x);
    h->b->call(*x);
}
