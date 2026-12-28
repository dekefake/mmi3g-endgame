/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int internStarRec_PAL_free();

void SAIPDevCBData_2396(int a0, int a1) __asm__("FUN_081026a8");

void SAIPDevCBData_2396(int a0, int a1)
{
    int t1, t4;
    t1 = F(a0, 0, int);
    if ((F(a0, 0, int) == 0))
        goto L2;
    internStarRec_PAL_free(F(t1, 4, int), a1);
    t4 = F(t1, 12, int);
    F(t1, 4, int) = 0;
    internStarRec_PAL_free(t4);
    F(t1, 12, int) = 0;
    F(t1, 8, int) = 0;
    F(t1, 0, int) = 0;
    internStarRec_PAL_free(F(a0, 0, int));
    F(a0, 0, int) = 0;
L2:
    ;
}
