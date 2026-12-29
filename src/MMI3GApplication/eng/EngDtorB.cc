/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 */
#include "CHBTrace.h"
void operator delete(void *);

struct IRel { virtual void v0(); virtual void release(); };
extern char vt088fe658[] __asm__("d_096b9cc0");
void base088fe658(void *) __asm__("FUN_080753b4");
struct D088fe658 { char *vt; char pad[20]; IRel *p[33]; };
void d088fe658(D088fe658 *s) __asm__("FUN_088fe658");
void d088fe658(D088fe658 *s)
{
    s->vt = vt088fe658;
    IRel **q = &s->p[0];
    for (int i = 0; i <= 32; i++) {
        IRel *p = *q++;
        if (p)
            p->release();
    }
    base088fe658(s);
    operator delete(s);
}

extern char vt088ff6a8[] __asm__("d_096ba318");
void m088ff6a8(void *) __asm__("FUN_08c779f8");
void n088ff6a8(void *) __asm__("FUN_08c779a4");
int r088ff6a8(void *) __asm__("FUN_0804930c");
struct D088ff6a8 { char *vt; char pad[20]; void *a; char pad2[4]; char sub[4]; };
void d088ff6a8(D088ff6a8 *s) __asm__("FUN_088ff6a8");
void d088ff6a8(D088ff6a8 *s)
{
    s->vt = vt088ff6a8;
    m088ff6a8(s->sub);
    if (s->a)
        r088ff6a8(s->a);
    n088ff6a8(s->sub);
    base088fe658(s);
    operator delete(s);
}

extern const CHBTraceInfo i08919414 __asm__("d_09d03dc0");
extern const char s08919414[] __asm__("s_096c9df8");
extern int ga08919414 __asm__("d_09a50338");
extern int gb08919414 __asm__("d_09a50334");
char *f08919414(void *) __asm__("FUN_08754e2c");
void g08919414(char *, void *) __asm__("FUN_08c6dc20");
void h08919414(void *) __asm__("FUN_089190e4");
struct E08919414 { char pad[36]; void *a; char pad2[24]; char pad3[48]; int m112; };
void k08919414(E08919414 *s) __asm__("FUN_08919414");
void k08919414(E08919414 *s)
{
    CHBTrace t(&i08919414);
    t.info(s08919414, ga08919414, gb08919414);
    g08919414(f08919414(s->a), s);
    *(int *)((char *)s + 64 + 48) = 1;
    h08919414(s);
}
