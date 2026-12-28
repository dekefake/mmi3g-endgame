/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int internStarRec_PAL_free();

void DsrPhase_2579(int a0) __asm__("FUN_0810e6a4");

void DsrPhase_2579(int a0)
{
    int t1, t4;
    if ((a0 == 0))
        goto L3;
    t1 = F(a0, 0, int);
    if ((F(a0, 0, int) == 0))
        goto L3;
    internStarRec_PAL_free(F(t1, 0, int));
    t4 = F(a0, 0, int);
    F(F(a0, 0, int), 0, int) = 0;
    internStarRec_PAL_free(t4);
    F(a0, 0, int) = 0;
L3:
    ;
}
