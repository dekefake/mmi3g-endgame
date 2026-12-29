/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
extern const char file08dd48d4[] __asm__("s_098527b0");
int fwd08dd48d4(char *, char *, int, int, int) __asm__("FUN_08de7cac");
int f08dd48d4(char *self, int a, int b, int c) __asm__("FUN_08dd48d4");
int f08dd48d4(char *self, int a, int b, int c)
{
    char *p = *(char **)(self + 20);
    if (p)
        return fwd08dd48d4(p, self, a, b, c);
    hbAssertFailed(286, file08dd48d4);
    return 0;
}
