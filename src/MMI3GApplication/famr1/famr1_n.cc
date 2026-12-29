/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct S080fa8ec { int a, b; unsigned c; int d, e; int k; };
int f080fa8ec(const S080fa8ec *a, const S080fa8ec *b) __asm__("FUN_080fa8ec");
int f080fa8ec(const S080fa8ec *a, const S080fa8ec *b)
{
    if (a->k != b->k)
        return b->k > a->k;
    return a->c > b->c;
}
