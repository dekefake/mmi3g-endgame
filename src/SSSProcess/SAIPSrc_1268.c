/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_strcmp();

int SAIPSrc_1268(int a0, int a1, int a2) __asm__("FUN_0809ad50");

int SAIPSrc_1268(int a0, int a1, int a2)
{
    int t3, t4, t5, t7;
    t7 = 1;
    if (((a0 == 0) | (a1 == 0)) == 0) {
        if (a2 != 0) {
            t3 = StarRec_PAL_strcmp(a2, (int)"SAIP_PRE_MODE_SWITCH", a2);
            if (t3 == 0) {
                t4 = F(a0, 8, int);
                if (F(a0, 8, int) != 0)
                    F(a1, 52, int) = t4;
                F(a0, 8, int) = a1;
                goto L8;
            }
            t5 = StarRec_PAL_strcmp(a2, (int)"SAIP_CYCLE_TIME");
            if (t5 == 0) {
                t7 = 10;
                goto L8;
            }
        }
    }
    t7 = 3;
L8:
    return t7;
}
