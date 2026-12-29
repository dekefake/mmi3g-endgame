/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int internStarRec_PAL_free();

int EncoderWbe11_1586(int a0) __asm__("FUN_080b24dc");

int EncoderWbe11_1586(int a0)
{
    int t1, t5, t7;
    if (a0 != 0) {
        t1 = F(a0, 0, int);
        if (F(a0, 0, int) != 0) {
            internStarRec_PAL_free(F(t1, 8, int));
            t5 = F(F(a0, 0, int), 12, int);
            F(F(a0, 0, int), 8, int) = 0;
            internStarRec_PAL_free(t5);
            t7 = F(a0, 0, int);
            F(F(a0, 0, int), 12, int) = 0;
            internStarRec_PAL_free(t7);
            F(a0, 0, int) = 0;
        }
    }
    return 0;
}
