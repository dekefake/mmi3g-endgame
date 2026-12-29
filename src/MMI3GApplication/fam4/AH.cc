/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int g086ce658(char *) __asm__("FUN_08c57c08");
void h086ce658(char *, int) __asm__("FUN_0809b566");
int f086ce658(char *self) __asm__("FUN_086ce658");
int f086ce658(char *self)
{
    int r = g086ce658(self + 448);
    if (r)
        h086ce658(self + 376, 1);
    return r;
}
