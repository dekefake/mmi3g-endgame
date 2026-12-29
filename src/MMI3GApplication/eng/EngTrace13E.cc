/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-defer-pop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo i08927b74 __asm__("d_09d04420");
extern const char sA08927b74[] __asm__("s_096d29c4");
extern const char sD08927b74[] __asm__("s_096d2c24");
extern const char s008927b74[] __asm__("s_096d2a18");
extern const char s108927b74[] __asm__("s_096d2a50");
extern const char s208927b74[] __asm__("s_096d2a98");
extern const char s308927b74[] __asm__("s_096d2ae0");
extern const char s408927b74[] __asm__("s_096d2b28");
extern const char s508927b74[] __asm__("s_096d2b70");
extern const char s608927b74[] __asm__("s_096d2ba8");
extern const char s708927b74[] __asm__("s_096d2be8");

int f08927b74(int v) __asm__("FUN_08927b74");
int f08927b74(int v)
{
    CHBTrace t(&i08927b74);
    t.info(sA08927b74, v);
    switch (v) {
    case 10:
        t.info(s008927b74);
        return 1;
    case 1:
        t.info(s108927b74);
        return 2;
    case 2:
        t.info(s208927b74);
        return 4;
    case 3:
        t.info(s308927b74);
        return 8;
    case 4:
        t.info(s408927b74);
        return 16;
    case 13:
        t.info(s508927b74);
        return 32;
    case 5:
    case 6:
        t.info(s608927b74);
        return 64;
    case 7:
        t.info(s708927b74);
        return 128;
    default:
        t.info(sD08927b74);
        return 256;
    }
}

extern const CHBTraceInfo i0892e4f4 __asm__("d_09d04600");
extern const char sA0892e4f4[] __asm__("s_096d6044");
extern const char sB0892e4f4[] __asm__("s_096d6080");

void f0892e4f4(char *self, long long *a) __asm__("FUN_0892e4f4");
void f0892e4f4(char *self, long long *a)
{
    CHBTrace t(&i0892e4f4);
    t.info(sA0892e4f4, *a);
    if (*a == 0x10000aLL) {
        char *o = *(char **)(self + 4);
        char *vt = *(char **)o + 64;
        int v1, v2;
        v1 = 1;
        v2 = 4;
        (*(void (**)(char *, int *, long long *, int *))(vt + 24))(o, &v1, a, &v2);
    } else {
        t.info(sB0892e4f4);
        char *o = *(char **)(self + 4);
        char *vt = *(char **)o + 64;
        int v1, v2;
        v1 = 1;
        v2 = 2;
        (*(void (**)(char *, int *, long long *, int *))(vt + 24))(o, &v1, a, &v2);
    }
}
