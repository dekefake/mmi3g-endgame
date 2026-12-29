/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_09423988[];
extern char d_09423b38[];
extern char s_09426138[];
int FUN_0807e414();
int FUN_081225f8();
int FUN_08d2b620();
int FUN_08d2bc10();
int FUN_08d2bda0();
int FUN_08e8ba78();
void FUN_08235cfc_v() __asm__("FUN_08235cfc");
void FUN_0823777c_v() __asm__("FUN_0823777c");
void FUN_08d2bc6c_v() __asm__("FUN_08d2bc6c");

int f_081228d4(void *a0, void *a1, void *a2) __asm__("FUN_081228d4");
int f_081228d4(void *a0, void *a1, void *a2)
{
    int t2;
    t2 = (unsigned char)F(a1, 0, char);
    if (!((unsigned char)F(a1, 0, char) == 1))
        goto L2;
    return FUN_08d2bc10(F(a0, 756, int), (a0 + 740), a2);
L2:
    if (!(t2 == 2))
        goto L4;
    FUN_08d2bc6c_v(F(a0, 756, int));
    F(a0, 304, int) = 1;
    return FUN_081225f8(a0, 14);
L4:
    return t2;
}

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

int f_0822a7b8(void *a0) __asm__("FUN_0822a7b8");
int f_0822a7b8(void *a0)
{
    F(a0, 0, int) = (int)d_09423988;
    if (!(F(a0, 6464, int) > 0))
        goto L2;
    FUN_08235cfc_v((int)d_09423b38, 88);
L2:
    F(a0, 900, int) = 0;
    return FUN_0807e414(a0);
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

