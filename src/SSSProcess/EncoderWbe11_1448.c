/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int EncoderWbe11_1448(int a0) __asm__("FUN_080a6f50");

int EncoderWbe11_1448(int a0)
{
    int t1, t2, t3, t4, t5, t9, t14;
    if (a0 == 0) {
        t14 = 0;
        return t14;
    }
    t1 = F(a0, 0, int);
    if (F(a0, 0, int) == 0) {
        t14 = 0;
        return t14;
    }
    t2 = F(t1, 0, short);
    t3 = 0;
    t4 = t2;
    t5 = (t1 + 2);
    for (;;) {
        if (t4 == 0) {
            t14 = t3;
            return t14;
        }
        t9 = F(t5, 0, short);
        t3 = (t3 + 1);
        t4 = t9;
        t5 = (t5 + 2);
    }
    return t14;
}
