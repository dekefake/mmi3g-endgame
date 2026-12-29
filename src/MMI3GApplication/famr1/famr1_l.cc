/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct S082483f8 { int a; int b; unsigned f0 : 3, f3 : 1; };
void g082483f8(void *p, int k, int a, int f) __asm__("FUN_082482c0");
void f082483f8(S082483f8 *p) __asm__("FUN_082483f8");
void f082483f8(S082483f8 *p)
{
    g082483f8(&p->b, 2, p->a, p->f3);
}
