/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 */
#include "CHBTrace.h"

extern const CHBTraceInfo i08901a00 __asm__("d_09d033bc");
int g08901a00(char *, int, int, int) __asm__("FUN_08901408");

void f08901a00(char *self, int a, int b, int c) __asm__("FUN_08901a00");
void f08901a00(char *self, int a, int b, int c)
{
    CHBTrace t(&i08901a00);
    char *o;
    if (g08901a00(self, a, b, c)) {
        o = *(char **)(self + 20);
        char *vt = *(char **)o + 64;
        int v0 = 0;
        (*(void (**)(char *, int, int, int *))(vt + 32))(o, a, b, &v0);
    } else {
        o = *(char **)(self + 20);
        char *vt = *(char **)o + 64;
        int v1 = 2;
        (*(void (**)(char *, int, int, int *))(vt + 32))(o, a, b, &v1);
    }
}
