/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
struct CEngPresCtrlCtrl1 { char pad[4]; int **t; };
typedef void (*FnEngPresCtrlSlot1)(int **, int *, int, int *);
void EngPresCtrlMethod1(CEngPresCtrlCtrl1 *h, int x) __asm__("FUN_08953252");
void EngPresCtrlMethod1(CEngPresCtrlCtrl1 *h, int x)
{
    int **t = h->t;
    int *vt = *t;
    int k[2];
    k[0] = 1;
    k[1] = 2;
    ((FnEngPresCtrlSlot1)vt[(64 + 24) / 4])(t, &k[0], x, &k[1]);
}

struct CEngPresCtrlCtrl2 { char pad[4]; int **t; };
typedef void (*FnEngPresCtrlSlot2)(int **, int *, int, int *);
void EngPresCtrlMethod2(CEngPresCtrlCtrl2 *h, int x) __asm__("FUN_089532b4");
void EngPresCtrlMethod2(CEngPresCtrlCtrl2 *h, int x)
{
    int **t = h->t;
    int *vt = *t;
    int k[2];
    k[0] = 1;
    k[1] = 2;
    ((FnEngPresCtrlSlot2)vt[(64 + 32) / 4])(t, &k[0], x, &k[1]);
}

struct CEngPresCtrlCtrl3 { char pad[4]; int **t; };
typedef void (*FnEngPresCtrlSlot3)(int **, int *, int, int *);
void EngPresCtrlMethod3(CEngPresCtrlCtrl3 *h, int x) __asm__("FUN_089532e0");
void EngPresCtrlMethod3(CEngPresCtrlCtrl3 *h, int x)
{
    int **t = h->t;
    int *vt = *t;
    int k[2];
    k[0] = 1;
    k[1] = 2;
    ((FnEngPresCtrlSlot3)vt[(64 + 40) / 4])(t, &k[0], x, &k[1]);
}

struct CEngPresCtrlCtrl4 { char pad[4]; int **t; };
typedef void (*FnEngPresCtrlSlot4)(int **, int *, int, int *);
void EngPresCtrlMethod4(CEngPresCtrlCtrl4 *h, int x) __asm__("FUN_08953340");
void EngPresCtrlMethod4(CEngPresCtrlCtrl4 *h, int x)
{
    int **t = h->t;
    int *vt = *t;
    int k[2];
    k[0] = 1;
    k[1] = 2;
    ((FnEngPresCtrlSlot4)vt[(64 + 48) / 4])(t, &k[0], x, &k[1]);
}

int alloc08893d5c(int) __asm__("FUN_0807e738");
void EngPresCtrlInit5(int, char *) __asm__("FUN_08890ce4");
void EngPresCtrlRegister5(char *, int) __asm__("FUN_08883278");
void EngPresCtrlMethod5(char *self) __asm__("FUN_08893d5c");
void EngPresCtrlMethod5(char *self)
{
    int p = alloc08893d5c(12);
    if (p)
        EngPresCtrlInit5(p, self);
    EngPresCtrlRegister5(self + 1224, p);
}

int alloc08893df8(int) __asm__("FUN_0807e738");
void EngPresCtrlInit6(int, char *) __asm__("FUN_08890c2c");
void EngPresCtrlRegister6(char *, int) __asm__("FUN_08883278");
void EngPresCtrlMethod6(char *self) __asm__("FUN_08893df8");
void EngPresCtrlMethod6(char *self)
{
    int p = alloc08893df8(12);
    if (p)
        EngPresCtrlInit6(p, self);
    EngPresCtrlRegister6(self + 1224, p);
}

int alloc088a1478(int) __asm__("FUN_0807e738");
void EngPresCtrlInit7(int, char *) __asm__("FUN_088a0a0c");
void EngPresCtrlRegister7(char *, int) __asm__("FUN_08883278");
void EngPresCtrlMethod7(char *self) __asm__("FUN_088a1478");
void EngPresCtrlMethod7(char *self)
{
    int p = alloc088a1478(12);
    if (p)
        EngPresCtrlInit7(p, self);
    EngPresCtrlRegister7(self + 1416, p);
}

int alloc088a15d8(int) __asm__("FUN_0807e738");
void EngPresCtrlInit8(int, char *) __asm__("FUN_088a0a30");
void EngPresCtrlRegister8(char *, int) __asm__("FUN_08883278");
void EngPresCtrlMethod8(char *self) __asm__("FUN_088a15d8");
void EngPresCtrlMethod8(char *self)
{
    int p = alloc088a15d8(12);
    if (p)
        EngPresCtrlInit8(p, self);
    EngPresCtrlRegister8(self + 1416, p);
}

extern int EngPresCtrlHelper9 __asm__("d_09a39d28");
extern const char kEngPresCtrlMsg9[] __asm__("s_0962d458");
int EngPresCtrlAction9(const char *) __asm__("FUN_0912f398");
int EngPresCtrlMethod9() __asm__("FUN_087dee44");
int EngPresCtrlMethod9()
{
    if (!EngPresCtrlHelper9)
        EngPresCtrlHelper9 = EngPresCtrlAction9(kEngPresCtrlMsg9);
    return EngPresCtrlHelper9 != 0;
}

extern int EngPresCtrlHelper10 __asm__("d_09a50250");
extern const char kEngPresCtrlMsg10[] __asm__("s_0969506c");
int EngPresCtrlAction10(const char *) __asm__("FUN_0916eba0");
int EngPresCtrlMethod10() __asm__("FUN_088b178c");
int EngPresCtrlMethod10()
{
    if (!EngPresCtrlHelper10)
        EngPresCtrlHelper10 = EngPresCtrlAction10(kEngPresCtrlMsg10);
    return EngPresCtrlHelper10 != 0;
}

extern int EngPresCtrlHelper11 __asm__("d_09a502c4");
extern const char kEngPresCtrlMsg11[] __asm__("s_096a6298");
int EngPresCtrlAction11(const char *) __asm__("FUN_09195020");
int EngPresCtrlMethod11() __asm__("FUN_088d6148");
int EngPresCtrlMethod11()
{
    if (!EngPresCtrlHelper11)
        EngPresCtrlHelper11 = EngPresCtrlAction11(kEngPresCtrlMsg11);
    return EngPresCtrlHelper11 != 0;
}

extern int EngPresCtrlHelper12 __asm__("d_09a5041c");
extern const char kEngPresCtrlMsg12[] __asm__("s_096e82d0");
int EngPresCtrlAction12(const char *) __asm__("FUN_091a356c");
int EngPresCtrlMethod12() __asm__("FUN_089585d4");
int EngPresCtrlMethod12()
{
    if (!EngPresCtrlHelper12)
        EngPresCtrlHelper12 = EngPresCtrlAction12(kEngPresCtrlMsg12);
    return EngPresCtrlHelper12 != 0;
}

extern const CHBTraceInfo kEngPresCtrlTrace13 __asm__("d_09d08db4");
int EngPresCtrlMethod13() __asm__("FUN_089d9948");
int EngPresCtrlMethod13()
{
    CHBTrace trace(&kEngPresCtrlTrace13);
    return 0;
}

extern const CHBTraceInfo kEngPresCtrlTrace14 __asm__("d_09d08db4");
int EngPresCtrlMethod14() __asm__("FUN_089d9984");
int EngPresCtrlMethod14()
{
    CHBTrace trace(&kEngPresCtrlTrace14);
    return 0;
}

extern const CHBTraceInfo kEngPresCtrlTrace15 __asm__("d_09d08db4");
int EngPresCtrlMethod15() __asm__("FUN_089d99c0");
int EngPresCtrlMethod15()
{
    CHBTrace trace(&kEngPresCtrlTrace15);
    return 0;
}

extern const CHBTraceInfo kEngPresCtrlTrace16 __asm__("d_09d08db4");
int EngPresCtrlMethod16() __asm__("FUN_089d9c0c");
int EngPresCtrlMethod16()
{
    CHBTrace trace(&kEngPresCtrlTrace16);
    return 0;
}
