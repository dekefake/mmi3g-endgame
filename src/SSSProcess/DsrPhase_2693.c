/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int internStarRec_PAL_free();
void FUN_08049454_v() __asm__("internStarRec_PAL_free");
void FUN_08113e90_v() __asm__("FUN_08113e90");

void DsrPhase_2693(int a0) __asm__("FUN_08113e90");

void DsrPhase_2693(int a0)
{
    int t5, t7, t10, t13, t15;
    t5 = a0;
    for (;;) {
        if (t5 == 0)
            return;
        if ((unsigned)F(t5, 24, short) > (unsigned)1) {
            t7 = F(t5, 36, int);
            if (F(t5, 36, int) != 0) {
                FUN_08049454_v(t7);
                F(t5, 36, int) = 0;
            }
            t10 = F(t5, 12, int);
            if (F(t5, 12, int) != 0) {
                FUN_08049454_v(t10);
                F(t5, 12, int) = 0;
            }
        }
        t13 = F(t5, 4, int);
        if (F(t5, 4, int) != 0)
            FUN_08113e90_v(t13);
        t15 = F(t5, 0, int);
        t5 = t15;
    }
}
