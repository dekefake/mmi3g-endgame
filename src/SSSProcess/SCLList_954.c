/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_MutexWait();
int StarRec_PAL_MutexSignal();

int SCLList_954(int a0, int a1) __asm__("FUN_080821b8");

int SCLList_954(int a0, int a1)
{
    int t2, t4, t5, t6;
    if (a0 == 0) {
        t6 = 0;
        return t6;
    }
    t2 = StarRec_PAL_MutexWait(F(a0, 0, int));
    if (t2 != 0) {
        t6 = 0;
        return t6;
    }
    F(a0, 28, int) = a1;
    t4 = StarRec_PAL_MutexSignal(F(a0, 0, int));
    t5 = (t4 == 0);
    t6 = t5;
    return t6;
}
