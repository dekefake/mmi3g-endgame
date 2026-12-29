/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void g08955220(int *, int *) __asm__("FUN_08078b38");
void f08955220(int *d, int *s) __asm__("FUN_08955220");
void f08955220(int *d, int *s)
{
    int v = *s++;
    *d = v;
    g08955220(d + 1, s);
}
