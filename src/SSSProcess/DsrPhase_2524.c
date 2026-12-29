/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int DsrPhase_2524(int a0) __asm__("FUN_0810b924");

int DsrPhase_2524(int a0)
{
    int t1, t3;
    if (a0 == 0) {
        t3 = 0;
        return t3;
    }
    t1 = F(F(a0, 0, int), 80, int);
    t3 = t1;
    return t3;
}
