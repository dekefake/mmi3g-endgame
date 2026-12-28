/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int internStarRec_PAL_free();
int mempool_freepool();
void FUN_08049454_v() __asm__("internStarRec_PAL_free");
void FUN_08049e9c_v() __asm__("mempool_freepool");

void DsrPhase_2636(int a0) __asm__("FUN_08110f44");

void DsrPhase_2636(int a0)
{
    int t1, t3, t5;
    t1 = F(a0, 116, int);
    if ((F(a0, 116, int) == 0))
        goto L2;
    FUN_08049e9c_v(t1);
    F(a0, 116, int) = 0;
L2:
    t3 = F(a0, 80, int);
    if ((F(a0, 80, int) == 0))
        goto L4;
    FUN_08049454_v(t3);
    F(a0, 80, int) = 0;
L4:
    t5 = F(a0, 84, int);
    if ((F(a0, 84, int) == 0))
        goto L6;
    FUN_08049454_v(t5);
    F(a0, 84, int) = 0;
L6:
    ;
}
