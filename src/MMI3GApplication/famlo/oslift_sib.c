/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char s_09426138[];
int FUN_08d2b620();
int FUN_08d2bda0();
int FUN_08e8ba78();
void FUN_0823777c_v() __asm__("FUN_0823777c");

int f_08122edc(void *a0) __asm__("FUN_08122edc");
int f_08122edc(void *a0)
{
    ((int (*)())148051280)((a0 + 192));
    return FUN_08d2b620(F(a0, 756, int), (a0 + 192));
}

void f_08123018(void *a0, void *a1) __asm__("FUN_08123018");
void f_08123018(void *a0, void *a1)
{
    int t1;
    t1 = (a0 + 116);
    if (((unsigned)(F(t1, 60, int) - 2) > (unsigned)1))
        goto L2;
    F(a0, 772, int) = 1;
    FUN_08d2bda0(F(a0, 756, int), (a0 + 740), a1);
    return;
L2:
    ;
}

void f_0823792c(void *a0) __asm__("FUN_0823792c");
void f_0823792c(void *a0)
{
    int (*fp1)();
    if (!(a0 == 0))
        goto L2;
    ((void (*)())(fp1 = FUN_08e8ba78))(a0, (int)s_09426138, 293);
    return;
L2:
    FUN_0823777c_v(a0);
}

