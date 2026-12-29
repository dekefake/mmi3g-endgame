/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int SCLList_1130(int a0, int a1) __asm__("FUN_08092624");

int SCLList_1130(int a0, int a1)
{
    int t2, t4;
    t4 = 0;
    if (a0 == 0)
        t4 = 3;
    else {
        if (a1 == 0 || F(a1, 0, int) != 0) {
            t4 = 1;
            return t4;
        }
        t2 = F(a0, 52, int);
        if (F(a0, 52, int) == 0)
            t4 = 7;
        else
            F(a1, 0, int) = t2;
    }
    return t4;
}
