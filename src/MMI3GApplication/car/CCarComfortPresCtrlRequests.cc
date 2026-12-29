/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"
struct CCarComfortTarget1 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl1 { char pad[712]; CCarComfortTarget1 *a; CCarComfortTarget1 *b; };
extern const CHBTraceInfo kCarComfortTrace1 __asm__("d_09cfdd2c");
extern const char kCarComfortMsg1[] __asm__("s_0966b100");
int CarComfortHelper1(int) __asm__("FUN_08857648");
void CarComfortMethod1(CCarComfortCtrl1 *h, const int *x) __asm__("FUN_0884e1f0");
void CarComfortMethod1(CCarComfortCtrl1 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace1);
    trace.info(kCarComfortMsg1, CarComfortHelper1(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget2 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl2 { char pad[712]; CCarComfortTarget2 *a; CCarComfortTarget2 *b; };
extern const CHBTraceInfo kCarComfortTrace2 __asm__("d_09cfdcfc");
extern const char kCarComfortMsg2[] __asm__("s_0966b200");
int CarComfortHelper2(int) __asm__("FUN_08857698");
void CarComfortMethod2(CCarComfortCtrl2 *h, const int *x) __asm__("FUN_0884e410");
void CarComfortMethod2(CCarComfortCtrl2 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace2);
    trace.info(kCarComfortMsg2, CarComfortHelper2(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget3 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl3 { char pad[712]; CCarComfortTarget3 *a; CCarComfortTarget3 *b; };
extern const CHBTraceInfo kCarComfortTrace3 __asm__("d_09cfdcf0");
extern const char kCarComfortMsg3[] __asm__("s_0966b234");
int CarComfortHelper3(int) __asm__("FUN_088576dc");
void CarComfortMethod3(CCarComfortCtrl3 *h, const int *x) __asm__("FUN_0884e48c");
void CarComfortMethod3(CCarComfortCtrl3 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace3);
    trace.info(kCarComfortMsg3, CarComfortHelper3(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget4 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl4 { char pad[592]; CCarComfortTarget4 *a; CCarComfortTarget4 *b; };
extern const CHBTraceInfo kCarComfortTrace4 __asm__("d_09cfe410");
extern const char kCarComfortMsg4[] __asm__("s_09671fbc");
int CarComfortHelper4(int) __asm__("FUN_08864f0c");
void CarComfortMethod4(CCarComfortCtrl4 *h, const int *x) __asm__("FUN_0885cd8c");
void CarComfortMethod4(CCarComfortCtrl4 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace4);
    trace.info(kCarComfortMsg4, CarComfortHelper4(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget5 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl5 { char pad[592]; CCarComfortTarget5 *a; CCarComfortTarget5 *b; };
extern const CHBTraceInfo kCarComfortTrace5 __asm__("d_09cfe3e0");
extern const char kCarComfortMsg5[] __asm__("s_09672030");
int CarComfortHelper5(int) __asm__("FUN_08865220");
void CarComfortMethod5(CCarComfortCtrl5 *h, const int *x) __asm__("FUN_0885cf58");
void CarComfortMethod5(CCarComfortCtrl5 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace5);
    trace.info(kCarComfortMsg5, CarComfortHelper5(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget6 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl6 { char pad[592]; CCarComfortTarget6 *a; CCarComfortTarget6 *b; };
extern const CHBTraceInfo kCarComfortTrace6 __asm__("d_09cfe3c8");
extern const char kCarComfortMsg6[] __asm__("s_09672088");
int CarComfortHelper6(int) __asm__("FUN_08865094");
void CarComfortMethod6(CCarComfortCtrl6 *h, const int *x) __asm__("FUN_0885d094");
void CarComfortMethod6(CCarComfortCtrl6 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace6);
    trace.info(kCarComfortMsg6, CarComfortHelper6(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget7 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl7 { char pad[592]; CCarComfortTarget7 *a; CCarComfortTarget7 *b; };
extern const CHBTraceInfo kCarComfortTrace7 __asm__("d_09cfe3bc");
extern const char kCarComfortMsg7[] __asm__("s_096720a8");
int CarComfortHelper7(int) __asm__("FUN_088650d8");
void CarComfortMethod7(CCarComfortCtrl7 *h, const int *x) __asm__("FUN_0885d110");
void CarComfortMethod7(CCarComfortCtrl7 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace7);
    trace.info(kCarComfortMsg7, CarComfortHelper7(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget8 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl8 { char pad[592]; CCarComfortTarget8 *a; CCarComfortTarget8 *b; };
extern const CHBTraceInfo kCarComfortTrace8 __asm__("d_09cfe3b0");
extern const char kCarComfortMsg8[] __asm__("s_096720c4");
int CarComfortHelper8(int) __asm__("FUN_0886503c");
void CarComfortMethod8(CCarComfortCtrl8 *h, const int *x) __asm__("FUN_0885d18c");
void CarComfortMethod8(CCarComfortCtrl8 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace8);
    trace.info(kCarComfortMsg8, CarComfortHelper8(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget9 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl9 { char pad[592]; CCarComfortTarget9 *a; CCarComfortTarget9 *b; };
extern const CHBTraceInfo kCarComfortTrace9 __asm__("d_09cfe3a4");
extern const char kCarComfortMsg9[] __asm__("s_096720e8");
int CarComfortHelper9(int) __asm__("FUN_08864ee0");
void CarComfortMethod9(CCarComfortCtrl9 *h, const int *x) __asm__("FUN_0885d208");
void CarComfortMethod9(CCarComfortCtrl9 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace9);
    trace.info(kCarComfortMsg9, CarComfortHelper9(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget10 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl10 { char pad[304]; CCarComfortTarget10 *a; CCarComfortTarget10 *b; };
extern const CHBTraceInfo kCarComfortTrace10 __asm__("d_09cfe958");
extern const char kCarComfortMsg10[] __asm__("s_096758e8");
int CarComfortHelper10(int) __asm__("FUN_0886ace0");
void CarComfortMethod10(CCarComfortCtrl10 *h, const int *x) __asm__("FUN_0886650c");
void CarComfortMethod10(CCarComfortCtrl10 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace10);
    trace.info(kCarComfortMsg10, CarComfortHelper10(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget11 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl11 { char pad[304]; CCarComfortTarget11 *a; CCarComfortTarget11 *b; };
extern const CHBTraceInfo kCarComfortTrace11 __asm__("d_09cfe94c");
extern const char kCarComfortMsg11[] __asm__("s_09675910");
int CarComfortHelper11(int) __asm__("FUN_0886ac20");
void CarComfortMethod11(CCarComfortCtrl11 *h, const int *x) __asm__("FUN_08866588");
void CarComfortMethod11(CCarComfortCtrl11 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace11);
    trace.info(kCarComfortMsg11, CarComfortHelper11(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget12 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl12 { char pad[304]; CCarComfortTarget12 *a; CCarComfortTarget12 *b; };
extern const CHBTraceInfo kCarComfortTrace12 __asm__("d_09cfe940");
extern const char kCarComfortMsg12[] __asm__("s_0967593c");
int CarComfortHelper12(int) __asm__("FUN_0886ace0");
void CarComfortMethod12(CCarComfortCtrl12 *h, const int *x) __asm__("FUN_08866604");
void CarComfortMethod12(CCarComfortCtrl12 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace12);
    trace.info(kCarComfortMsg12, CarComfortHelper12(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget13 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl13 { char pad[304]; CCarComfortTarget13 *a; CCarComfortTarget13 *b; };
extern const CHBTraceInfo kCarComfortTrace13 __asm__("d_09cfe934");
extern const char kCarComfortMsg13[] __asm__("s_09675960");
int CarComfortHelper13(int) __asm__("FUN_0886ace0");
void CarComfortMethod13(CCarComfortCtrl13 *h, const int *x) __asm__("FUN_08866680");
void CarComfortMethod13(CCarComfortCtrl13 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace13);
    trace.info(kCarComfortMsg13, CarComfortHelper13(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget14 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl14 { char pad[304]; CCarComfortTarget14 *a; CCarComfortTarget14 *b; };
extern const CHBTraceInfo kCarComfortTrace14 __asm__("d_09cfe928");
extern const char kCarComfortMsg14[] __asm__("s_09675984");
int CarComfortHelper14(int) __asm__("FUN_0886ace0");
void CarComfortMethod14(CCarComfortCtrl14 *h, const int *x) __asm__("FUN_088666fc");
void CarComfortMethod14(CCarComfortCtrl14 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace14);
    trace.info(kCarComfortMsg14, CarComfortHelper14(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget15 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl15 { char pad[304]; CCarComfortTarget15 *a; CCarComfortTarget15 *b; };
extern const CHBTraceInfo kCarComfortTrace15 __asm__("d_09cfe91c");
extern const char kCarComfortMsg15[] __asm__("s_096759ac");
int CarComfortHelper15(int) __asm__("FUN_0886ac64");
void CarComfortMethod15(CCarComfortCtrl15 *h, const int *x) __asm__("FUN_08866778");
void CarComfortMethod15(CCarComfortCtrl15 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace15);
    trace.info(kCarComfortMsg15, CarComfortHelper15(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget16 {
    virtual void p0(); virtual void p1(); virtual void p2(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl16 { char pad[396]; CCarComfortTarget16 *a; CCarComfortTarget16 *b; };
extern const CHBTraceInfo kCarComfortTrace16 __asm__("d_09cff1f8");
extern const char kCarComfortMsg16[] __asm__("s_0967dce8");
int CarComfortHelper16(int) __asm__("FUN_0887988c");
void CarComfortMethod16(CCarComfortCtrl16 *h, const int *x) __asm__("FUN_088754c8");
void CarComfortMethod16(CCarComfortCtrl16 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace16);
    trace.info(kCarComfortMsg16, CarComfortHelper16(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget17 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl17 { char pad[396]; CCarComfortTarget17 *a; CCarComfortTarget17 *b; };
extern const CHBTraceInfo kCarComfortTrace17 __asm__("d_09cff1ec");
extern const char kCarComfortMsg17[] __asm__("s_0967dd18");
int CarComfortHelper17(int) __asm__("FUN_0887988c");
void CarComfortMethod17(CCarComfortCtrl17 *h, const int *x) __asm__("FUN_08875544");
void CarComfortMethod17(CCarComfortCtrl17 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace17);
    trace.info(kCarComfortMsg17, CarComfortHelper17(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget18 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl18 { char pad[396]; CCarComfortTarget18 *a; CCarComfortTarget18 *b; };
extern const CHBTraceInfo kCarComfortTrace18 __asm__("d_09cff1e0");
extern const char kCarComfortMsg18[] __asm__("s_0967dd44");
int CarComfortHelper18(int) __asm__("FUN_0887988c");
void CarComfortMethod18(CCarComfortCtrl18 *h, const int *x) __asm__("FUN_088755c0");
void CarComfortMethod18(CCarComfortCtrl18 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace18);
    trace.info(kCarComfortMsg18, CarComfortHelper18(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget19 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl19 { char pad[396]; CCarComfortTarget19 *a; CCarComfortTarget19 *b; };
extern const CHBTraceInfo kCarComfortTrace19 __asm__("d_09cff1d4");
extern const char kCarComfortMsg19[] __asm__("s_0967dd78");
int CarComfortHelper19(int) __asm__("FUN_0887988c");
void CarComfortMethod19(CCarComfortCtrl19 *h, const int *x) __asm__("FUN_0887563c");
void CarComfortMethod19(CCarComfortCtrl19 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace19);
    trace.info(kCarComfortMsg19, CarComfortHelper19(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget20 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl20 { char pad[396]; CCarComfortTarget20 *a; CCarComfortTarget20 *b; };
extern const CHBTraceInfo kCarComfortTrace20 __asm__("d_09cff1c8");
extern const char kCarComfortMsg20[] __asm__("s_0967dda8");
int CarComfortHelper20(int) __asm__("FUN_0887988c");
void CarComfortMethod20(CCarComfortCtrl20 *h, const int *x) __asm__("FUN_088756b8");
void CarComfortMethod20(CCarComfortCtrl20 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace20);
    trace.info(kCarComfortMsg20, CarComfortHelper20(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget21 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl21 { char pad[396]; CCarComfortTarget21 *a; CCarComfortTarget21 *b; };
extern const CHBTraceInfo kCarComfortTrace21 __asm__("d_09cff1bc");
extern const char kCarComfortMsg21[] __asm__("s_0967ddd8");
int CarComfortHelper21(int) __asm__("FUN_088798f4");
void CarComfortMethod21(CCarComfortCtrl21 *h, const int *x) __asm__("FUN_08875734");
void CarComfortMethod21(CCarComfortCtrl21 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace21);
    trace.info(kCarComfortMsg21, CarComfortHelper21(*x));
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget22 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl22 { char pad[712]; CCarComfortTarget22 *a; CCarComfortTarget22 *b; };
extern const CHBTraceInfo kCarComfortTrace22 __asm__("d_09cfdd20");
extern const char kCarComfortMsg22[] __asm__("s_0966b13c");
extern int ca0884e26c __asm__("d_09a3baf0");
extern int cb0884e26c __asm__("d_09a3baec");
void CarComfortMethod22(CCarComfortCtrl22 *h, const int *x) __asm__("FUN_0884e26c");
void CarComfortMethod22(CCarComfortCtrl22 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace22);
    trace.info(kCarComfortMsg22, *x == 0 ? ca0884e26c : cb0884e26c);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget23 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl23 { char pad[712]; CCarComfortTarget23 *a; CCarComfortTarget23 *b; };
extern const CHBTraceInfo kCarComfortTrace23 __asm__("d_09cfdd14");
extern const char kCarComfortMsg23[] __asm__("s_0966b180");
extern int ca0884e2f8 __asm__("d_09a3baf0");
extern int cb0884e2f8 __asm__("d_09a3baec");
void CarComfortMethod23(CCarComfortCtrl23 *h, const int *x) __asm__("FUN_0884e2f8");
void CarComfortMethod23(CCarComfortCtrl23 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace23);
    trace.info(kCarComfortMsg23, *x == 0 ? ca0884e2f8 : cb0884e2f8);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget24 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl24 { char pad[712]; CCarComfortTarget24 *a; CCarComfortTarget24 *b; };
extern const CHBTraceInfo kCarComfortTrace24 __asm__("d_09cfdd08");
extern const char kCarComfortMsg24[] __asm__("s_0966b1c0");
extern int ca0884e384 __asm__("d_09a3baf0");
extern int cb0884e384 __asm__("d_09a3baec");
void CarComfortMethod24(CCarComfortCtrl24 *h, const int *x) __asm__("FUN_0884e384");
void CarComfortMethod24(CCarComfortCtrl24 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace24);
    trace.info(kCarComfortMsg24, *x == 0 ? ca0884e384 : cb0884e384);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget25 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl25 { char pad[712]; CCarComfortTarget25 *a; CCarComfortTarget25 *b; };
extern const CHBTraceInfo kCarComfortTrace25 __asm__("d_09cfdce4");
extern const char kCarComfortMsg25[] __asm__("s_0966b268");
extern int ca0884e508 __asm__("d_09a3baf0");
extern int cb0884e508 __asm__("d_09a3baec");
void CarComfortMethod25(CCarComfortCtrl25 *h, const int *x) __asm__("FUN_0884e508");
void CarComfortMethod25(CCarComfortCtrl25 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace25);
    trace.info(kCarComfortMsg25, *x == 0 ? ca0884e508 : cb0884e508);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget26 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl26 { char pad[712]; CCarComfortTarget26 *a; CCarComfortTarget26 *b; };
extern const CHBTraceInfo kCarComfortTrace26 __asm__("d_09cfdcd8");
extern const char kCarComfortMsg26[] __asm__("s_0966b29c");
extern int ca0884e594 __asm__("d_09a3baf0");
extern int cb0884e594 __asm__("d_09a3baec");
void CarComfortMethod26(CCarComfortCtrl26 *h, const int *x) __asm__("FUN_0884e594");
void CarComfortMethod26(CCarComfortCtrl26 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace26);
    trace.info(kCarComfortMsg26, *x == 0 ? ca0884e594 : cb0884e594);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget27 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl27 { char pad[712]; CCarComfortTarget27 *a; CCarComfortTarget27 *b; };
extern const CHBTraceInfo kCarComfortTrace27 __asm__("d_09cfdccc");
extern const char kCarComfortMsg27[] __asm__("s_0966b2c8");
extern int ca0884e620 __asm__("d_09a3baf0");
extern int cb0884e620 __asm__("d_09a3baec");
void CarComfortMethod27(CCarComfortCtrl27 *h, const int *x) __asm__("FUN_0884e620");
void CarComfortMethod27(CCarComfortCtrl27 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace27);
    trace.info(kCarComfortMsg27, *x == 0 ? ca0884e620 : cb0884e620);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget28 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl28 { char pad[712]; CCarComfortTarget28 *a; CCarComfortTarget28 *b; };
extern const CHBTraceInfo kCarComfortTrace28 __asm__("d_09cfdca8");
extern const char kCarComfortMsg28[] __asm__("s_0966b2ec");
extern int ca0884e75c __asm__("d_09a3baf0");
extern int cb0884e75c __asm__("d_09a3baec");
void CarComfortMethod28(CCarComfortCtrl28 *h, const int *x) __asm__("FUN_0884e75c");
void CarComfortMethod28(CCarComfortCtrl28 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace28);
    trace.info(kCarComfortMsg28, *x == 0 ? ca0884e75c : cb0884e75c);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget29 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl29 { char pad[396]; CCarComfortTarget29 *a; CCarComfortTarget29 *b; };
extern const CHBTraceInfo kCarComfortTrace29 __asm__("d_09cff1b0");
extern const char kCarComfortMsg29[] __asm__("s_0967de08");
extern int ca088757b0 __asm__("d_09a3bb7c");
extern int cb088757b0 __asm__("d_09a3bb78");
void CarComfortMethod29(CCarComfortCtrl29 *h, const int *x) __asm__("FUN_088757b0");
void CarComfortMethod29(CCarComfortCtrl29 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace29);
    trace.info(kCarComfortMsg29, *x == 0 ? ca088757b0 : cb088757b0);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget30 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl30 { char pad[396]; CCarComfortTarget30 *a; CCarComfortTarget30 *b; };
extern const CHBTraceInfo kCarComfortTrace30 __asm__("d_09cff1a4");
extern const char kCarComfortMsg30[] __asm__("s_0967de38");
extern int ca0887583c __asm__("d_09a3bb7c");
extern int cb0887583c __asm__("d_09a3bb78");
void CarComfortMethod30(CCarComfortCtrl30 *h, const int *x) __asm__("FUN_0887583c");
void CarComfortMethod30(CCarComfortCtrl30 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace30);
    trace.info(kCarComfortMsg30, *x == 0 ? ca0887583c : cb0887583c);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget31 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl31 { char pad[396]; CCarComfortTarget31 *a; CCarComfortTarget31 *b; };
extern const CHBTraceInfo kCarComfortTrace31 __asm__("d_09cff198");
extern const char kCarComfortMsg31[] __asm__("s_0967de68");
extern int ca088758c8 __asm__("d_09a3bb7c");
extern int cb088758c8 __asm__("d_09a3bb78");
void CarComfortMethod31(CCarComfortCtrl31 *h, const int *x) __asm__("FUN_088758c8");
void CarComfortMethod31(CCarComfortCtrl31 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace31);
    trace.info(kCarComfortMsg31, *x == 0 ? ca088758c8 : cb088758c8);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget32 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl32 { char pad[712]; CCarComfortTarget32 *a; CCarComfortTarget32 *b; };
extern const CHBTraceInfo kCarComfortTrace32 __asm__("d_09cfdc9c");
extern const char kCarComfortMsg32[] __asm__("s_0966b324");
extern int ca0884e7e8 __asm__("d_09a3baf0");
extern int cb0884e7e8 __asm__("d_09a3baec");
void CarComfortMethod32(CCarComfortCtrl32 *h, const int *x) __asm__("FUN_0884e7e8");
void CarComfortMethod32(CCarComfortCtrl32 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace32);
    trace.info(kCarComfortMsg32, *x == 0 ? ca0884e7e8 : cb0884e7e8);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget33 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl33 { char pad[712]; CCarComfortTarget33 *a; CCarComfortTarget33 *b; };
extern const CHBTraceInfo kCarComfortTrace33 __asm__("d_09cfdc90");
extern const char kCarComfortMsg33[] __asm__("s_0966b364");
extern int ca0884e878 __asm__("d_09a3baf0");
extern int cb0884e878 __asm__("d_09a3baec");
void CarComfortMethod33(CCarComfortCtrl33 *h, const int *x) __asm__("FUN_0884e878");
void CarComfortMethod33(CCarComfortCtrl33 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace33);
    trace.info(kCarComfortMsg33, *x == 0 ? ca0884e878 : cb0884e878);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget34 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl34 { char pad[712]; CCarComfortTarget34 *a; CCarComfortTarget34 *b; };
extern const CHBTraceInfo kCarComfortTrace34 __asm__("d_09cfdc84");
extern const char kCarComfortMsg34[] __asm__("s_0966b394");
extern int ca0884e908 __asm__("d_09a3baf0");
extern int cb0884e908 __asm__("d_09a3baec");
void CarComfortMethod34(CCarComfortCtrl34 *h, const int *x) __asm__("FUN_0884e908");
void CarComfortMethod34(CCarComfortCtrl34 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace34);
    trace.info(kCarComfortMsg34, *x == 0 ? ca0884e908 : cb0884e908);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget35 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl35 { char pad[712]; CCarComfortTarget35 *a; CCarComfortTarget35 *b; };
extern const CHBTraceInfo kCarComfortTrace35 __asm__("d_09cfdc6c");
extern const char kCarComfortMsg35[] __asm__("s_0966b420");
extern int ca0884ea60 __asm__("d_09a3baf0");
extern int cb0884ea60 __asm__("d_09a3baec");
void CarComfortMethod35(CCarComfortCtrl35 *h, const int *x) __asm__("FUN_0884ea60");
void CarComfortMethod35(CCarComfortCtrl35 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace35);
    trace.info(kCarComfortMsg35, *x == 0 ? ca0884ea60 : cb0884ea60);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget36 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl36 { char pad[712]; CCarComfortTarget36 *a; CCarComfortTarget36 *b; };
extern const CHBTraceInfo kCarComfortTrace36 __asm__("d_09cfdc60");
extern const char kCarComfortMsg36[] __asm__("s_0966b450");
extern int ca0884eaf0 __asm__("d_09a3baf0");
extern int cb0884eaf0 __asm__("d_09a3baec");
void CarComfortMethod36(CCarComfortCtrl36 *h, const int *x) __asm__("FUN_0884eaf0");
void CarComfortMethod36(CCarComfortCtrl36 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace36);
    trace.info(kCarComfortMsg36, *x == 0 ? ca0884eaf0 : cb0884eaf0);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget37 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl37 { char pad[712]; CCarComfortTarget37 *a; CCarComfortTarget37 *b; };
extern const CHBTraceInfo kCarComfortTrace37 __asm__("d_09cfdc48");
extern const char kCarComfortMsg37[] __asm__("s_0966b4bc");
extern int ca0884ec20 __asm__("d_09a3baf0");
extern int cb0884ec20 __asm__("d_09a3baec");
void CarComfortMethod37(CCarComfortCtrl37 *h, const int *x) __asm__("FUN_0884ec20");
void CarComfortMethod37(CCarComfortCtrl37 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace37);
    trace.info(kCarComfortMsg37, *x == 0 ? ca0884ec20 : cb0884ec20);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget38 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl38 { char pad[712]; CCarComfortTarget38 *a; CCarComfortTarget38 *b; };
extern const CHBTraceInfo kCarComfortTrace38 __asm__("d_09cfdc3c");
extern const char kCarComfortMsg38[] __asm__("s_0966b4f4");
extern int ca0884ecb0 __asm__("d_09a3baf0");
extern int cb0884ecb0 __asm__("d_09a3baec");
void CarComfortMethod38(CCarComfortCtrl38 *h, const int *x) __asm__("FUN_0884ecb0");
void CarComfortMethod38(CCarComfortCtrl38 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace38);
    trace.info(kCarComfortMsg38, *x == 0 ? ca0884ecb0 : cb0884ecb0);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget39 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl39 { char pad[712]; CCarComfortTarget39 *a; CCarComfortTarget39 *b; };
extern const CHBTraceInfo kCarComfortTrace39 __asm__("d_09cfdc30");
extern const char kCarComfortMsg39[] __asm__("s_0966b528");
extern int ca0884ed40 __asm__("d_09a3baf0");
extern int cb0884ed40 __asm__("d_09a3baec");
void CarComfortMethod39(CCarComfortCtrl39 *h, const int *x) __asm__("FUN_0884ed40");
void CarComfortMethod39(CCarComfortCtrl39 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace39);
    trace.info(kCarComfortMsg39, *x == 0 ? ca0884ed40 : cb0884ed40);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget40 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl40 { char pad[712]; CCarComfortTarget40 *a; CCarComfortTarget40 *b; };
extern const CHBTraceInfo kCarComfortTrace40 __asm__("d_09cfdc24");
extern const char kCarComfortMsg40[] __asm__("s_0966b558");
extern int ca0884edd0 __asm__("d_09a3baf0");
extern int cb0884edd0 __asm__("d_09a3baec");
void CarComfortMethod40(CCarComfortCtrl40 *h, const int *x) __asm__("FUN_0884edd0");
void CarComfortMethod40(CCarComfortCtrl40 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace40);
    trace.info(kCarComfortMsg40, *x == 0 ? ca0884edd0 : cb0884edd0);
    h->a->call(x);
    h->b->call(x);
}

struct CCarComfortTarget41 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); 
    virtual void call(const int *);
};
struct CCarComfortCtrl41 { char pad[712]; CCarComfortTarget41 *a; CCarComfortTarget41 *b; };
extern const CHBTraceInfo kCarComfortTrace41 __asm__("d_09cfdc18");
extern const char kCarComfortMsg41[] __asm__("s_0966b584");
extern int ca0884ee60 __asm__("d_09a3baf0");
extern int cb0884ee60 __asm__("d_09a3baec");
void CarComfortMethod41(CCarComfortCtrl41 *h, const int *x) __asm__("FUN_0884ee60");
void CarComfortMethod41(CCarComfortCtrl41 *h, const int *x)
{
    CHBTrace trace(&kCarComfortTrace41);
    trace.info(kCarComfortMsg41, *x == 0 ? ca0884ee60 : cb0884ee60);
    h->a->call(x);
    h->b->call(x);
}
