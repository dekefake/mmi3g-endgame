/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int internStarRec_PAL_free();
void FUN_08049454_v() __asm__("internStarRec_PAL_free");

void TtsUtil_1770(int a0) __asm__("FUN_080cbc64");

void TtsUtil_1770(int a0)
{
    int t1;
    if (a0 == 0)
        return;
    t1 = F(a0, 88, int);
    if (F(a0, 88, int) != 0)
        FUN_08049454_v(t1);
    F(a0, 80, int) = 0;
    F(a0, 84, int) = 0;
    F(a0, 88, int) = 0;
    F(a0, 92, int) = 0;
    F(a0, 96, int) = 0;
    F(a0, 100, int) = 0;
    F(a0, 104, int) = 0;
    F(a0, 108, int) = 0;
    F(a0, 112, int) = 0;
    F(a0, 116, int) = 0;
    F(a0, 120, int) = 0;
}
