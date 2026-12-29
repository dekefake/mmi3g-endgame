/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"
struct CCarDriverAssistTarget1 {
    virtual void p0(); virtual void p1(); virtual void p2(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl1 { char pad[336]; CCarDriverAssistTarget1 *a; CCarDriverAssistTarget1 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace1 __asm__("d_09cfe194");
extern const char kCarDriverAssistMsg1[] __asm__("s_0966f704");
int CarDriverAssistHelper1(int) __asm__("FUN_0885c3a8");
void CarDriverAssistMethod1(CCarDriverAssistCtrl1 *h, const int *x) __asm__("FUN_08857d08");
void CarDriverAssistMethod1(CCarDriverAssistCtrl1 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace1);
    trace.info(kCarDriverAssistMsg1, CarDriverAssistHelper1(*x));
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarDriverAssistTarget2 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl2 { char pad[336]; CCarDriverAssistTarget2 *a; CCarDriverAssistTarget2 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace2 __asm__("d_09cfe188");
extern const char kCarDriverAssistMsg2[] __asm__("s_0966f728");
int CarDriverAssistHelper2(int) __asm__("FUN_0885c4e4");
void CarDriverAssistMethod2(CCarDriverAssistCtrl2 *h, const int *x) __asm__("FUN_08857d84");
void CarDriverAssistMethod2(CCarDriverAssistCtrl2 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace2);
    trace.info(kCarDriverAssistMsg2, CarDriverAssistHelper2(*x));
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarDriverAssistTarget3 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl3 { char pad[336]; CCarDriverAssistTarget3 *a; CCarDriverAssistTarget3 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace3 __asm__("d_09cfe17c");
extern const char kCarDriverAssistMsg3[] __asm__("s_0966f750");
int CarDriverAssistHelper3(int) __asm__("FUN_0885c528");
void CarDriverAssistMethod3(CCarDriverAssistCtrl3 *h, const int *x) __asm__("FUN_08857e00");
void CarDriverAssistMethod3(CCarDriverAssistCtrl3 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace3);
    trace.info(kCarDriverAssistMsg3, CarDriverAssistHelper3(*x));
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarDriverAssistTarget4 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl4 { char pad[336]; CCarDriverAssistTarget4 *a; CCarDriverAssistTarget4 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace4 __asm__("d_09cfe170");
extern const char kCarDriverAssistMsg4[] __asm__("s_0966f784");
int CarDriverAssistHelper4(int) __asm__("FUN_0885c3a8");
void CarDriverAssistMethod4(CCarDriverAssistCtrl4 *h, const int *x) __asm__("FUN_08857e7c");
void CarDriverAssistMethod4(CCarDriverAssistCtrl4 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace4);
    trace.info(kCarDriverAssistMsg4, CarDriverAssistHelper4(*x));
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarDriverAssistTarget5 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl5 { char pad[336]; CCarDriverAssistTarget5 *a; CCarDriverAssistTarget5 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace5 __asm__("d_09cfe164");
extern const char kCarDriverAssistMsg5[] __asm__("s_0966f7a8");
int CarDriverAssistHelper5(int) __asm__("FUN_0885c56c");
void CarDriverAssistMethod5(CCarDriverAssistCtrl5 *h, const int *x) __asm__("FUN_08857ef8");
void CarDriverAssistMethod5(CCarDriverAssistCtrl5 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace5);
    trace.info(kCarDriverAssistMsg5, CarDriverAssistHelper5(*x));
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarDriverAssistTarget6 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl6 { char pad[336]; CCarDriverAssistTarget6 *a; CCarDriverAssistTarget6 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace6 __asm__("d_09cfe158");
extern const char kCarDriverAssistMsg6[] __asm__("s_0966f7d4");
int CarDriverAssistHelper6(int) __asm__("FUN_0885c5c8");
void CarDriverAssistMethod6(CCarDriverAssistCtrl6 *h, const int *x) __asm__("FUN_08857f74");
void CarDriverAssistMethod6(CCarDriverAssistCtrl6 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace6);
    trace.info(kCarDriverAssistMsg6, CarDriverAssistHelper6(*x));
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarDriverAssistTarget7 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl7 { char pad[336]; CCarDriverAssistTarget7 *a; CCarDriverAssistTarget7 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace7 __asm__("d_09cfe14c");
extern const char kCarDriverAssistMsg7[] __asm__("s_0966f7f8");
int CarDriverAssistHelper7(int) __asm__("FUN_0885c60c");
void CarDriverAssistMethod7(CCarDriverAssistCtrl7 *h, const int *x) __asm__("FUN_08857ff0");
void CarDriverAssistMethod7(CCarDriverAssistCtrl7 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace7);
    trace.info(kCarDriverAssistMsg7, CarDriverAssistHelper7(*x));
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarDriverAssistTarget8 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl8 { char pad[336]; CCarDriverAssistTarget8 *a; CCarDriverAssistTarget8 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace8 __asm__("d_09cfe140");
extern const char kCarDriverAssistMsg8[] __asm__("s_0966f820");
int CarDriverAssistHelper8(int) __asm__("FUN_0885c3d4");
void CarDriverAssistMethod8(CCarDriverAssistCtrl8 *h, const int *x) __asm__("FUN_0885806c");
void CarDriverAssistMethod8(CCarDriverAssistCtrl8 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace8);
    trace.info(kCarDriverAssistMsg8, CarDriverAssistHelper8(*x));
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarDriverAssistTarget9 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl9 { char pad[336]; CCarDriverAssistTarget9 *a; CCarDriverAssistTarget9 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace9 __asm__("d_09cfe134");
extern const char kCarDriverAssistMsg9[] __asm__("s_0966f848");
int CarDriverAssistHelper9(int) __asm__("FUN_0885c424");
void CarDriverAssistMethod9(CCarDriverAssistCtrl9 *h, const int *x) __asm__("FUN_088580e8");
void CarDriverAssistMethod9(CCarDriverAssistCtrl9 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace9);
    trace.info(kCarDriverAssistMsg9, CarDriverAssistHelper9(*x));
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarDriverAssistTarget10 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl10 { char pad[336]; CCarDriverAssistTarget10 *a; CCarDriverAssistTarget10 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace10 __asm__("d_09cfe128");
extern const char kCarDriverAssistMsg10[] __asm__("s_0966f868");
int CarDriverAssistHelper10(int) __asm__("FUN_0885c474");
void CarDriverAssistMethod10(CCarDriverAssistCtrl10 *h, const int *x) __asm__("FUN_08858164");
void CarDriverAssistMethod10(CCarDriverAssistCtrl10 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace10);
    trace.info(kCarDriverAssistMsg10, CarDriverAssistHelper10(*x));
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarDriverAssistTarget11 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl11 { char pad[336]; CCarDriverAssistTarget11 *a; CCarDriverAssistTarget11 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace11 __asm__("d_09cfe11c");
extern const char kCarDriverAssistMsg11[] __asm__("s_0966f894");
int CarDriverAssistHelper11(int) __asm__("FUN_0885c3a8");
void CarDriverAssistMethod11(CCarDriverAssistCtrl11 *h, const int *x) __asm__("FUN_088581e0");
void CarDriverAssistMethod11(CCarDriverAssistCtrl11 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace11);
    trace.info(kCarDriverAssistMsg11, CarDriverAssistHelper11(*x));
    h->a->call(*x);
    h->b->call(*x);
}

struct CCarDriverAssistTarget12 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); 
    virtual void call(int);
};
struct CCarDriverAssistCtrl12 { char pad[336]; CCarDriverAssistTarget12 *a; CCarDriverAssistTarget12 *b; };
extern const CHBTraceInfo kCarDriverAssistTrace12 __asm__("d_09cfe110");
extern const char kCarDriverAssistMsg12[] __asm__("s_0966f8b8");
int CarDriverAssistHelper12(int) __asm__("FUN_0885c4b8");
void CarDriverAssistMethod12(CCarDriverAssistCtrl12 *h, const int *x) __asm__("FUN_0885825c");
void CarDriverAssistMethod12(CCarDriverAssistCtrl12 *h, const int *x)
{
    CHBTrace trace(&kCarDriverAssistTrace12);
    trace.info(kCarDriverAssistMsg12, CarDriverAssistHelper12(*x));
    h->a->call(*x);
    h->b->call(*x);
}
