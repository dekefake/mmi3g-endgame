/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

void STTS_1903(int a0, int a1, int a2) __asm__("FUN_080dd134");

void STTS_1903(int a0, int a1, int a2)
{
    if (F(a0, 0, int) < a1)
        F(a0, 0, int) = a1;
    if (!(F(a0, 0, int) > a2))
        return;
    F(a0, 0, int) = a2;
}
