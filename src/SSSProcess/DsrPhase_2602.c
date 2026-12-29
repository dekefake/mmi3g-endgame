/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int bitarray_free();
int FUN_08114410();
void FUN_08049a90_v() __asm__("bitarray_free");
void FUN_08114410_v() __asm__("FUN_08114410");

void DsrPhase_2602(int a0) __asm__("FUN_0810f534");

void DsrPhase_2602(int a0)
{
    int t3, t6;
    if (F(a0, 96, int) != 0)
        F(a0, 96, int) = 0;
    t3 = F(a0, 100, int);
    if (F(a0, 100, int) != 0) {
        FUN_08049a90_v(t3);
        F(a0, 100, int) = 0;
    }
    t6 = F(a0, 104, int);
    if (F(a0, 104, int) != 0) {
        FUN_08049a90_v(t6);
        F(a0, 104, int) = 0;
    }
    if (F(a0, 64, int) == 0)
        return;
    FUN_08114410_v(a0);
    F(a0, 64, int) = 0;
}
