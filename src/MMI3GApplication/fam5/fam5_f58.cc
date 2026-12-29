/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void g087264c8(char *, int) __asm__("FUN_087261b0");
void f087264c8(char *self, int *a) __asm__("FUN_087264c8");
void f087264c8(char *self, int *a)
{
    char *s = self + 124;
    *(int *)(s + 12) = *a;
    g087264c8(self, 0xc0000002);
}

void g0876afd8(char *, int) __asm__("FUN_0876a7d8");
void f0876afd8(char *self, int *a) __asm__("FUN_0876afd8");
void f0876afd8(char *self, int *a)
{
    char *s = self + 64;
    *(int *)(s + 52) = *a;
    g0876afd8(self, 0xc0000002);
}
