/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

extern int g088b1754 __asm__("d_09a50254");
extern const char s088b1754[] __asm__("s_0969506c");
int h088b1754(const char *) __asm__("FUN_0916a42c");
int f088b1754() __asm__("FUN_088b1754");
int f088b1754()
{
    if (!g088b1754)
        g088b1754 = h088b1754(s088b1754);
    return g088b1754 != 0;
}
