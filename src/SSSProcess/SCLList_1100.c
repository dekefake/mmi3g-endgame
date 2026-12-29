/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_MutexWait();
int StarRec_PAL_MutexSignal();

int SCLList_1100(int a0, int a1) __asm__("FUN_08090854");

int SCLList_1100(int a0, int a1)
{
    int t3, t4, t6, t7, t8;
    t8 = 0;
    if (a0 == 0) {
        t8 = 3;
        goto L10;
    }
    if (a1 == 0 || F(a1, 0, int) != 0) {
        t8 = 1;
        goto L10;
    }
    if (F(a0, 12, int) != 0) {
        t3 = F(a0, 0, int);
        if (F(a0, 0, int) != 0) {
            t4 = StarRec_PAL_MutexWait(t3);
            if (t4 == 0) {
                t6 = F(a0, 0, int);
                F(a1, 0, int) = F(F(a0, 12, int), 0, int);
                t7 = StarRec_PAL_MutexSignal(t6);
                if (t7 == 0)
                    goto L10;
            }
        }
    }
    t8 = 7;
L10:
    return t8;
}
