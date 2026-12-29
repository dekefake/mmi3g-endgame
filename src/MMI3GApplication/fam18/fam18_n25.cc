/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void flagSet(char *, int) __asm__("FUN_0809b566");

int c08fecf4c(char *, int, int) __asm__("FUN_08c58710");
int f08fecf4c(char *self, int a) __asm__("FUN_08fecf4c");
int f08fecf4c(char *self, int a)
{
    int r = 0;
    if (c08fecf4c(self + 496, a, 0)) {
        flagSet(self + 268, 1);
        r = 1;
    }
    return r;
}

