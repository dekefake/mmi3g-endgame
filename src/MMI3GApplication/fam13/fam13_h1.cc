/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct S08706254 { short a; int b; int c; };
void f08706254(S08706254 *d, const S08706254 *s) __asm__("FUN_08706254");
void f08706254(S08706254 *d, const S08706254 *s)
{
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}

extern char vt08727da8[] __asm__("d_09a31390");
void f08727da8(char **self) __asm__("FUN_08727da8");
void f08727da8(char **self)
{
    self[0] = vt08727da8;
    self[2] = vt08727da8;
}

extern char vt08738ff0[] __asm__("d_09a31390");
void f08738ff0(char **self) __asm__("FUN_08738ff0");
void f08738ff0(char **self)
{
    self[4] = vt08738ff0;
    self[6] = vt08738ff0;
    self[7] = vt08738ff0;
}

void g0873ee88(char *, int) __asm__("FUN_0873edfc");
void f0873ee88(char *self, int a, int b) __asm__("FUN_0873ee88");
void f0873ee88(char *self, int a, int b)
{
    g0873ee88(self, (a << 8) | b);
}

void f08749bd4(char *self, int a) __asm__("FUN_08749bd4");
void f08749bd4(char *self, int a)
{
    *(int *)(self + 152) = a;
}

