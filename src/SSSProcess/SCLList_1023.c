/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int SCLList_1023(int a0, int a1) __asm__("FUN_080848ae");

int SCLList_1023(int a0, int a1)
{
    int t3, t5;
    t5 = 1;
    t5 = 1;
    if (a0 == 0 || a1 == 0)
        t5 = 0;
    else {
        t3 = F(a0, 20, int);
        if (F(a0, 20, int) == 0)
            F(a1, 0, int) = t3;
        else
            F(a1, 0, int) = 1;
    }
    return t5;
}
