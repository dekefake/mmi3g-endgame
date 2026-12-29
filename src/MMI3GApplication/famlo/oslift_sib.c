/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char s_09426138[];
int FUN_08e8ba78();
void FUN_0823777c_v() __asm__("FUN_0823777c");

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

