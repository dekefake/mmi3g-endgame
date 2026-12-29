/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int FUN_080a78b0();

int EncoderWbe11_1467(int a0, int a1) __asm__("FUN_080a79d8");

int EncoderWbe11_1467(int a0, int a1)
{
    int t2, t3, t6;
    if (F(a1, 12, int) == 0) {
        t2 = FUN_080a78b0(a0, a1);
        if (t2 == 0) {
            F(a0, 72, int) = 1;
            t6 = t2;
            return t6;
        }
    }
    t3 = F(a1, 12, int);
    F(a1, 12, int) = F(F(a1, 12, int), 0, int);
    t6 = t3;
    return t6;
}
