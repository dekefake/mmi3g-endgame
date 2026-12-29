/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int FUN_080a7a14();

int EncoderWbe11_1449(int a0) __asm__("FUN_080a6f78");

int EncoderWbe11_1449(int a0)
{
    int t2;
    t2 = FUN_080a7a14(a0, F(a0, 164, int));
    if (t2 == 0) {
        F(a0, 72, int) = 1;
        return t2;
    }
    F(t2, 12, int) = 1;
    return t2;
}
