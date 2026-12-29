/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fomit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
int FUN_08ccb6cc();
int FUN_08ccbe40();
int FUN_08ccc784();

int f_08ccc7c4(int a0, int a1, int a2) __asm__("FUN_08ccc7c4");
int f_08ccc7c4(int a0, int a1, int a2)
{
    int t1, t2, t3;
    t1 = FUN_08ccb6cc(a0, a1);
    if ((t1 == 0)) {
        t3 = 0;
        goto L4;
    }
    t2 = FUN_08ccbe40(a0);
    if ((t2 == 0))
        goto L3;
    return FUN_08ccc784(a0, t2, a1, a2);
L3:
    t3 = 1;
L4:
    return t3;
}

