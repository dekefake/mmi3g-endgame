/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
void FUN_0938b4f8_v() __asm__("FUN_0938b4f8");

int f_092d2cc8(void *a0) __asm__("FUN_092d2cc8");
int f_092d2cc8(void *a0)
{
    int t1, t4, t7;
    t1 = F(a0, 540, int);
    if ((F(a0, 540, int) == 0))
        goto L3;
    if ((F(a0, 1168, int) == 0))
        goto L3;
    t4 = ((int (*)())F((260 + F(t1, 0, int)), 0, int))(t1);
    t7 = t4;
    goto L4;
L3:
    t7 = 0;
L4:
    return t7;
}

int f_09391eac(void *a0, void *a1, void *a2) __asm__("FUN_09391eac");
int f_09391eac(void *a0, void *a1, void *a2)
{
    int t3;
    t3 = 0;
    if ((F(a1, 384, int) == 0))
        goto L2;
    F(a0, 12, char) = F(a1, 388, char);
    F(a0, 13, char) = F(a1, 389, char);
    FUN_0938b4f8_v(a2, (a0 + 8), F(a0, 4, int));
    t3 = 1;
L2:
    return t3;
}

