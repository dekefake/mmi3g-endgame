/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

void EncoderWbe11_1457(int a0) __asm__("FUN_080a72e4");

void EncoderWbe11_1457(int a0)
{
    if (a0 == 0)
        return;
    F(a0, 12, int) = (F(a0, 12, int) + 1);
}
