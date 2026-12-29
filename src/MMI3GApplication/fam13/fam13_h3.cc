/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s087011ec[] __asm__("s_095d5c48");
void f087011ec(char *self) __asm__("FUN_087011ec");
void f087011ec(char *self)
{
    char *p = self + 64;
    if (*(int *)(p + 8) != 200)
        hbAssertFailed(355, s087011ec);
    *(int *)(p + 8) = 201;
}

void b087017f0(char *) __asm__("FUN_08c781e8");
extern char v087017f0[] __asm__("d_095d5db8");
void f087017f0(char *self, const int *a) __asm__("FUN_087017f0");
void f087017f0(char *self, const int *a)
{
    b087017f0(self);
    *(char **)self = v087017f0;
    int x = a[0], y = a[1];
    *(int *)(self + 44) = x;
    *(int *)(self + 48) = y;
    *(int *)(self + 52) = 0;
}

void b0870316c(char *) __asm__("FUN_08095a50");
extern char v0870316c[] __asm__("d_095d6898");
void f0870316c(char *self, int a) __asm__("FUN_0870316c");
void f0870316c(char *self, int a)
{
    b0870316c(self);
    *(int *)(self + 8) = a;
    *(char **)self = v0870316c;
    *(char **)(self + 4) = v0870316c + 44;
}

void b08703450(char *, const char *, int) __asm__("FUN_0806f134");
extern const char s08703450[] __asm__("s_095d6a20");
extern char v08703450[] __asm__("d_095d6a00");
void f08703450(char *self) __asm__("FUN_08703450");
void f08703450(char *self)
{
    b08703450(self, s08703450, 2);
    *(char **)self = v08703450;
}

extern char v08736958[] __asm__("d_09a31390");
void f08736958(char **self) __asm__("FUN_08736958");
void f08736958(char **self)
{
    self[0] = v08736958;
    self[1] = v08736958;
    self[2] = v08736958;
    self[3] = v08736958;
    self[4] = v08736958;
    self[5] = 0;
    self[6] = 0;
    self[7] = 0;
    self[8] = 0;
    self[9] = 0;
}

