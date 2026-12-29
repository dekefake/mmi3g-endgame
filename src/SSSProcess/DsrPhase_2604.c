/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int bitarray_clearall();
void FUN_0804a200_v() __asm__("bitarray_clearall");

void DsrPhase_2604(int a0) __asm__("FUN_0810f5fc");

void DsrPhase_2604(int a0)
{
    int t1, t3;
    if (a0 == 0)
        return;
    t1 = F(a0, 104, int);
    if (F(a0, 104, int) != 0)
        FUN_0804a200_v(t1);
    t3 = F(a0, 100, int);
    if (F(a0, 100, int) == 0)
        return;
    FUN_0804a200_v(t3);
    return;
}
