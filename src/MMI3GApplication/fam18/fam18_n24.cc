/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */

extern char vt08cf177c[] __asm__("d_0982bd48");
void base08cf177c(char *) __asm__("FUN_080b6b00");
void del08cf177c(char *) __asm__("FUN_080b6afc");
void d08cf177c(char *self) __asm__("FUN_08cf177c");
void d08cf177c(char *self)
{
    *(char **)self = vt08cf177c;
    base08cf177c(self);
    del08cf177c(self);
}

