/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct E { char d[4]; };
struct L { int c; int cap; E *d; E dflt; };
int hbListCheckIndex(const void *, int, int) __asm__("FUN_080849dc");
