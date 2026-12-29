/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms:               _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */

void *opnew084421e0(unsigned) __asm__("FUN_0807e738");
void ctor084421e0(void *, char *, int, int) __asm__("FUN_0844299c");
void tail084421e0(char *, void *) __asm__("FUN_0806ebec");
void f084421e0(char *self, int *a) __asm__("FUN_084421e0");
void f084421e0(char *self, int *a)
{
    char *p = (char *)opnew084421e0(92);
    if (p)
        ctor084421e0(p, (char *)a + 8, 517, a[0]);
    *(int *)(p + 40) = a[4 / 4];
    tail084421e0(self, p);
}

void *opnew084db0e4(unsigned) __asm__("FUN_0807e738");
void ctor084db0e4(void *, char *, int, int) __asm__("FUN_084db9c8");
void tail084db0e4(char *, void *) __asm__("FUN_0806ebec");
void f084db0e4(char *self, int *a) __asm__("FUN_084db0e4");
void f084db0e4(char *self, int *a)
{
    char *p = (char *)opnew084db0e4(68);
    if (p)
        ctor084db0e4(p, (char *)a + 8, 517, a[0]);
    *(int *)(p + 40) = a[4 / 4];
    tail084db0e4(self, p);
}

void *opnew085271f0(unsigned) __asm__("FUN_0807e738");
void ctor085271f0(void *, char *, int, int) __asm__("FUN_0852820c");
void tail085271f0(char *, void *) __asm__("FUN_0806ebec");
void f085271f0(char *self, int *a) __asm__("FUN_085271f0");
void f085271f0(char *self, int *a)
{
    char *p = (char *)opnew085271f0(60);
    if (p)
        ctor085271f0(p, (char *)a + 8, 517, a[0]);
    *(int *)(p + 40) = a[4 / 4];
    tail085271f0(self, p);
}
