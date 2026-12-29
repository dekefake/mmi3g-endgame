/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct P8 { int a, b; };
void f08340424(P8 *d, const P8 *s) __asm__("FUN_08340424");
void f08340424(P8 *d, const P8 *s)
{
    d->a = s->a;
    d->b = s->b;
}
