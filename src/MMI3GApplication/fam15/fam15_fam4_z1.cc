/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void g08d5dde4(char *) __asm__("FUN_08d5df8c");
void h08d5dde4(char *) __asm__("FUN_0807e414");
void f08d5dde4(char **self) __asm__("FUN_08d5dde4");
void f08d5dde4(char **self)
{
    char *p = *self;
    if (p) {
        g08d5dde4(p);
        h08d5dde4(p);
    }
}
