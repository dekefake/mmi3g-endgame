/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"
#include "CHBTrace.h"

extern int gWarn088fe720 __asm__("d_09a5032c");
char *find088fe720(char *, int) __asm__("FUN_088fe720");
extern const CHBTraceInfo i088fee2c __asm__("d_09d03200");
extern const char sA088fee2c[] __asm__("s_096b9d64");
extern const char sB088fee2c[] __asm__("s_096b9da0");

void f088fee2c(char *self, long long *a) __asm__("FUN_088fee2c");
void f088fee2c(char *self, long long *a)
{
    CHBTrace t(&i088fee2c);
    t.info(sA088fee2c, *a);
    char *o = find088fe720(self, (int)(*a >> 16));
    if (o) {
        (*(void (**)(char *, long long *))(*(char **)o + 32))(o, a);
    } else {
        t.warning((const char *)gWarn088fe720);
        CHBString s(sB088fee2c);
        char *p = *(char **)(self + 20);
        char *vt = *(char **)p + 64;
        int v[2];
        v[1] = 1;
        v[0] = 2;
        (*(void (**)(char *, int *, long long *, CHBString *, int *))(vt + 44))(p, &v[1], a, &s, &v[0]);
    }
}
