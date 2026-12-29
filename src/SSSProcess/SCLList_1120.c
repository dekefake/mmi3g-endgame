/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int internStarRec_PAL_calloc();
int internStarRec_PAL_free();
void FUN_08049454_v() __asm__("internStarRec_PAL_free");

int SCLList_1120(int a0) __asm__("FUN_08091e38");

int SCLList_1120(int a0)
{
    int t2, t4;
    t4 = 0;
    if (a0 == 0 || F(a0, 0, int) != 0)
        t4 = 1;
    else {
        t2 = internStarRec_PAL_calloc(1, 24);
        if (t2 == 0)
            t4 = 2;
        else {
            F(t2, 4, int) = 0;
            F(t2, 0, int) = 2;
            F(t2, 8, int) = 2;
            F(t2, 12, int) = 0;
            F(t2, 16, int) = 0;
            F(t2, 20, int) = 0;
            F(a0, 0, int) = t2;
        }
    }
    return t4;
}

int SCLList_1121(int a0) __asm__("FUN_08091e88");

int SCLList_1121(int a0)
{
    int t1, t4;
    t4 = 0;
    if (a0 != 0) {
        t1 = F(a0, 0, int);
        if (F(a0, 0, int) != 0)
            goto L3;
    }
    t4 = 3;
    goto L4;
L3:
    FUN_08049454_v(t1);
    F(a0, 0, int) = 0;
L4:
    return t4;
}
