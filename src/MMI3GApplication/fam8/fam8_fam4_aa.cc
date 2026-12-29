/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct E { char d[4]; };
struct L { int c; int cap; E *d; E dflt; };
int hbListCheckIndex(const void *, int, int) __asm__("FUN_080849dc");
E *f085f0cc8(L *l, int i) __asm__("FUN_085f0cc8");
E *f085f0cc8(L *l, int i)
{
    if (hbListCheckIndex(l, i, 872))
        return &l->d[i];
    return &l->dflt;
}
