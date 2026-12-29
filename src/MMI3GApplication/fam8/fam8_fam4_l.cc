/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
extern const char file085f0598[] __asm__("s_09599b08");
void g085f0598(char *) __asm__("FUN_0844a37c");
void f085f0598(char *self) __asm__("FUN_085f0598");
void f085f0598(char *self)
{
    char *p = *(char **)(self + 20);
    if (!p)
        hbAssertFailed(447, file085f0598);
    else
        g085f0598(p);
}
