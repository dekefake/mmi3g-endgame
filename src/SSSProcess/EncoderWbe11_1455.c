/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

unsigned short gdmRes_emptyText[2] = { 0 };

int FUN_080a6f78();

int EncoderWbe11_1455(int a0) __asm__("FUN_080a7240");

int EncoderWbe11_1455(int a0)
{
    int t1, t2, t4;
    t1 = FUN_080a6f78(a0);
    t2 = F(a0, 72, int);
    if (!(F(a0, 72, int) == 0)) {
        t4 = 0;
        goto L2;
    }
    F(t1, 8, int) = t2;
    F(t1, 4, int) = t2;
    F(t1, 0, int) = (int)gdmRes_emptyText;
    t4 = t1;
L2:
    return t4;
}
