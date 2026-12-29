/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_MutexWait();
int StarRec_PAL_MutexSignal();

int SCLList_1100(int a0, int a1) __asm__("FUN_08090854");

int SCLList_1100(int a0, int a1)
{
    int t6, t8;
    t8 = 0;
    if (a0 == 0)
        t8 = 3;
    else if (a1 == 0 || F(a1, 0, int) != 0)
        t8 = 1;
    else if (F(a0, 12, int) == 0 || F(a0, 0, int) == 0 || StarRec_PAL_MutexWait(F(a0, 0, int)) != 0)
        t8 = 7;
    else {
        t6 = F(a0, 0, int);
        F(a1, 0, int) = F(F(a0, 12, int), 0, int);
        if (StarRec_PAL_MutexSignal(t6) != 0)
            t8 = 7;
    }
    return t8;
}
