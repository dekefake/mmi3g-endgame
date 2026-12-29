/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"
struct CCarParkSuspTarget1 {
    virtual void p0(); virtual void p1(); virtual void p2(); 
    virtual void call(const int *);
};
struct CCarParkSuspCtrl1 { char pad[312]; CCarParkSuspTarget1 *a; CCarParkSuspTarget1 *b; };
extern const CHBTraceInfo kCarParkSuspTrace1 __asm__("d_09cfec7c");
extern const char kCarParkSuspMsg1[] __asm__("s_09677c14");
int CarParkSuspHelper1(int) __asm__("FUN_08872164");
void CarParkSuspMethod1(CCarParkSuspCtrl1 *h, const int *x) __asm__("FUN_0886b3b4");
void CarParkSuspMethod1(CCarParkSuspCtrl1 *h, const int *x)
{
    CHBTrace trace(&kCarParkSuspTrace1);
    trace.info(kCarParkSuspMsg1, CarParkSuspHelper1(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarParkSuspTarget2 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); 
    virtual void call(const int *);
};
struct CCarParkSuspCtrl2 { char pad[312]; CCarParkSuspTarget2 *a; CCarParkSuspTarget2 *b; };
extern const CHBTraceInfo kCarParkSuspTrace2 __asm__("d_09cfec70");
extern const char kCarParkSuspMsg2[] __asm__("s_09677c40");
int CarParkSuspHelper2(int) __asm__("FUN_0887220c");
void CarParkSuspMethod2(CCarParkSuspCtrl2 *h, const int *x) __asm__("FUN_0886b430");
void CarParkSuspMethod2(CCarParkSuspCtrl2 *h, const int *x)
{
    CHBTrace trace(&kCarParkSuspTrace2);
    trace.info(kCarParkSuspMsg2, CarParkSuspHelper2(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarParkSuspTarget3 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); 
    virtual void call(const int *);
};
struct CCarParkSuspCtrl3 { char pad[312]; CCarParkSuspTarget3 *a; CCarParkSuspTarget3 *b; };
extern const CHBTraceInfo kCarParkSuspTrace3 __asm__("d_09cfec28");
extern const char kCarParkSuspMsg3[] __asm__("s_09677d08");
int CarParkSuspHelper3(int) __asm__("FUN_088721e0");
void CarParkSuspMethod3(CCarParkSuspCtrl3 *h, const int *x) __asm__("FUN_0886b67c");
void CarParkSuspMethod3(CCarParkSuspCtrl3 *h, const int *x)
{
    CHBTrace trace(&kCarParkSuspTrace3);
    trace.info(kCarParkSuspMsg3, CarParkSuspHelper3(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarParkSuspTarget4 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); 
    virtual void call(const int *);
};
struct CCarParkSuspCtrl4 { char pad[312]; CCarParkSuspTarget4 *a; CCarParkSuspTarget4 *b; };
extern const CHBTraceInfo kCarParkSuspTrace4 __asm__("d_09cfebf8");
extern const char kCarParkSuspMsg4[] __asm__("s_09677d2c");
int CarParkSuspHelper4(int) __asm__("FUN_08872114");
void CarParkSuspMethod4(CCarParkSuspCtrl4 *h, const int *x) __asm__("FUN_0886b6f8");
void CarParkSuspMethod4(CCarParkSuspCtrl4 *h, const int *x)
{
    CHBTrace trace(&kCarParkSuspTrace4);
    trace.info(kCarParkSuspMsg4, CarParkSuspHelper4(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarParkSuspTarget5 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); 
    virtual void call(const int *);
};
struct CCarParkSuspCtrl5 { char pad[312]; CCarParkSuspTarget5 *a; CCarParkSuspTarget5 *b; };
extern const CHBTraceInfo kCarParkSuspTrace5 __asm__("d_09cfebe0");
extern const char kCarParkSuspMsg5[] __asm__("s_09677d44");
int CarParkSuspHelper5(int) __asm__("FUN_08872114");
void CarParkSuspMethod5(CCarParkSuspCtrl5 *h, const int *x) __asm__("FUN_0886b774");
void CarParkSuspMethod5(CCarParkSuspCtrl5 *h, const int *x)
{
    CHBTrace trace(&kCarParkSuspTrace5);
    trace.info(kCarParkSuspMsg5, CarParkSuspHelper5(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarParkSuspTarget6 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); 
    virtual void call(const int *);
};
struct CCarParkSuspCtrl6 { char pad[312]; CCarParkSuspTarget6 *a; CCarParkSuspTarget6 *b; };
extern const CHBTraceInfo kCarParkSuspTrace6 __asm__("d_09cfec64");
extern const char kCarParkSuspMsg6[] __asm__("s_09677c60");
void CarParkSuspMethod6(CCarParkSuspCtrl6 *h, const int *x) __asm__("FUN_0886b4ac");
void CarParkSuspMethod6(CCarParkSuspCtrl6 *h, const int *x)
{
    CHBTrace trace(&kCarParkSuspTrace6);
    trace.info(kCarParkSuspMsg6, *x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarParkSuspTarget7 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); 
    virtual void call(const int *);
};
struct CCarParkSuspCtrl7 { char pad[312]; CCarParkSuspTarget7 *a; CCarParkSuspTarget7 *b; };
extern const CHBTraceInfo kCarParkSuspTrace7 __asm__("d_09cfec58");
extern const char kCarParkSuspMsg7[] __asm__("s_09677c8c");
void CarParkSuspMethod7(CCarParkSuspCtrl7 *h, const int *x) __asm__("FUN_0886b520");
void CarParkSuspMethod7(CCarParkSuspCtrl7 *h, const int *x)
{
    CHBTrace trace(&kCarParkSuspTrace7);
    trace.info(kCarParkSuspMsg7, *x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarParkSuspTarget8 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); 
    virtual void call(const int *);
};
struct CCarParkSuspCtrl8 { char pad[312]; CCarParkSuspTarget8 *a; CCarParkSuspTarget8 *b; };
extern const CHBTraceInfo kCarParkSuspTrace8 __asm__("d_09cfec4c");
extern const char kCarParkSuspMsg8[] __asm__("s_09677cb8");
void CarParkSuspMethod8(CCarParkSuspCtrl8 *h, const int *x) __asm__("FUN_0886b594");
void CarParkSuspMethod8(CCarParkSuspCtrl8 *h, const int *x)
{
    CHBTrace trace(&kCarParkSuspTrace8);
    trace.info(kCarParkSuspMsg8, *x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarParkSuspTarget9 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); 
    virtual void call(const int *);
};
struct CCarParkSuspCtrl9 { char pad[312]; CCarParkSuspTarget9 *a; CCarParkSuspTarget9 *b; };
extern const CHBTraceInfo kCarParkSuspTrace9 __asm__("d_09cfec40");
extern const char kCarParkSuspMsg9[] __asm__("s_09677ce0");
void CarParkSuspMethod9(CCarParkSuspCtrl9 *h, const int *x) __asm__("FUN_0886b608");
void CarParkSuspMethod9(CCarParkSuspCtrl9 *h, const int *x)
{
    CHBTrace trace(&kCarParkSuspTrace9);
    trace.info(kCarParkSuspMsg9, *x);
    h->a->call(x);
    h->b->call(x);
}

struct CCarParkSuspTarget10 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); 
    virtual void call(int);
};
struct CCarParkSuspCtrl10 { char pad[396]; CCarParkSuspTarget10 *t; };
extern const CHBTraceInfo kCarParkSuspTrace10 __asm__("d_09cff18c");
void CarParkSuspMethod10(CCarParkSuspCtrl10 *h, int x) __asm__("FUN_08875954");
void CarParkSuspMethod10(CCarParkSuspCtrl10 *h, int x)
{
    CHBTrace trace(&kCarParkSuspTrace10);
    h->t->call(x);
}

struct CCarParkSuspTarget11 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); 
    virtual void call(int);
};
struct CCarParkSuspCtrl11 { char pad[396]; CCarParkSuspTarget11 *t; };
extern const CHBTraceInfo kCarParkSuspTrace11 __asm__("d_09cff174");
void CarParkSuspMethod11(CCarParkSuspCtrl11 *h, int x) __asm__("FUN_088759fc");
void CarParkSuspMethod11(CCarParkSuspCtrl11 *h, int x)
{
    CHBTrace trace(&kCarParkSuspTrace11);
    h->t->call(x);
}

struct CCarParkSuspTarget12 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); 
    virtual void call(int);
};
struct CCarParkSuspCtrl12 { char pad[396]; CCarParkSuspTarget12 *t; };
extern const CHBTraceInfo kCarParkSuspTrace12 __asm__("d_09cff168");
void CarParkSuspMethod12(CCarParkSuspCtrl12 *h, int x) __asm__("FUN_08875a50");
void CarParkSuspMethod12(CCarParkSuspCtrl12 *h, int x)
{
    CHBTrace trace(&kCarParkSuspTrace12);
    h->t->call(x);
}

struct CCarParkSuspTarget13 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); 
    virtual void call(int);
};
struct CCarParkSuspCtrl13 { char pad[396]; CCarParkSuspTarget13 *t; };
extern const CHBTraceInfo kCarParkSuspTrace13 __asm__("d_09cff15c");
void CarParkSuspMethod13(CCarParkSuspCtrl13 *h, int x) __asm__("FUN_08875aa4");
void CarParkSuspMethod13(CCarParkSuspCtrl13 *h, int x)
{
    CHBTrace trace(&kCarParkSuspTrace13);
    h->t->call(x);
}
