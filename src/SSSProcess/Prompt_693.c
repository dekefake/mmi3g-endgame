/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int internStarRec_PAL_free();
void FUN_08049454_v() __asm__("internStarRec_PAL_free");

int Prompt_693(int a0) __asm__("FUN_08061a4c");

int Prompt_693(int a0)
{
    int t1, t4;
    t4 = 0;
    if (a0 == 0 || (t1 = F(a0, 0, int)) == 0) {
        t4 = 1;
    } else {
        F(t1, 8, int) = 0;
        F(t1, 16, int) = 0;
        F(t1, 0, int) = 0;
        F(t1, 12, int) = 0;
        F(t1, 4, int) = 0;
        F(t1, 24, int) = 0;
        F(t1, 32, int) = 0;
        F(t1, 36, int) = 0;
        F(t1, 28, int) = 0;
        FUN_08049454_v(t1);
        F(a0, 0, int) = 0;
    }
    return t4;
}
