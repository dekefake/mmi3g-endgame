/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int internStarRec_PAL_malloc();

int SSDsr_2142(int a0) __asm__("FUN_080f2370");

int SSDsr_2142(int a0)
{
    int t1, t2;
    t2 = 1;
    if (a0 == 0 || (t1 = F(a0, 0, int) = internStarRec_PAL_malloc(32)) == 0) {
        t2 = 0;
    } else {
        F(t1, 4, int) = 0;
        F(t1, 8, int) = 0;
        F(t1, 16, int) = 0;
        F(t1, 20, int) = 0;
        F(t1, 24, int) = 0;
        F(t1, 28, int) = 0;
    }
    return t2;
}
