/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-optimize-sibling-calls -fomit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int f_08cc7328(int a0, int a1) __asm__("FUN_08cc7328");
int f_08cc7328(int a0, int a1)
{
    int t1, t3;
    t1 = (F(a0, 2372, int) + a1);
    if (!((F(a0, 2372, int) + a1) == (a0 + 2384))) {
        t3 = 0;
        goto L2;
    }
    F(a0, 2372, int) = t1;
    F(a0, 28, int) = 0;
    t3 = 1;
L2:
    return t3;
}

