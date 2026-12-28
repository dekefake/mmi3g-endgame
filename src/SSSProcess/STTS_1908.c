/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int internStarRec_PAL_free();

int STTS_1908(int a0) __asm__("FUN_080dd264");

int STTS_1908(int a0)
{
    int t3;
    if ((a0 == 0))
        goto L2;
    internStarRec_PAL_free(F(a0, 4, int));
    t3 = F(a0, 8, int);
    F(a0, 4, int) = 0;
    internStarRec_PAL_free(t3);
    F(a0, 8, int) = 0;
    internStarRec_PAL_free(F(a0, 12, int));
    F(a0, 12, int) = 0;
    F(a0, 0, int) = -1;
L2:
    return 0;
}
