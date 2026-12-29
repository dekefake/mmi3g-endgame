/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int FUN_080931b4();

int SCLList_1138(int a0) __asm__("FUN_080929e8");

int SCLList_1138(int a0)
{
    int t2, t3, t5, t6;
    t6 = 0;
    if (a0 == 0) {
        t6 = 3;
        goto L7;
    }
    if (F(a0, 12, int) != 0) {
        t2 = F(a0, 76, int);
        if (F(a0, 76, int) != 0) {
            t3 = F((t2 + (F(a0, 68, int) << 2)), 0, int);
            if (F((t2 + (F(a0, 68, int) << 2)), 0, int) != 0) {
                t5 = FUN_080931b4(t3);
                if (t5 == 0)
                    goto L7;
            }
        }
    }
    t6 = 7;
L7:
    return t6;
}
