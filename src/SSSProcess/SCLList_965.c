/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_MutexWait();
int StarRec_PAL_MutexSignal();

int SCLList_965(int a0, int a1) __asm__("FUN_080825bc");

int SCLList_965(int a0, int a1)
{
    int t4, t6, t7, t8, t9;
    if (!(((a0 == 0) | (a1 == 0)) == 0)) {
        t9 = 0;
        goto L3;
    }
    t4 = StarRec_PAL_MutexWait(F(a0, 0, int));
    if (!(t4 == 0)) {
        t9 = 0;
        goto L3;
    }
    t6 = F(a0, 0, int);
    F(a1, 0, int) = F(a0, 56, int);
    t7 = StarRec_PAL_MutexSignal(t6);
    t8 = (t7 == 0);
    t9 = t8;
L3:
    return t9;
}
