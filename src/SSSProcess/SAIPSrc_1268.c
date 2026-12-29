/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_strcmp();

int SAIPSrc_1268(int a0, int a1, int a2) __asm__("FUN_0809ad50");

int SAIPSrc_1268(int a0, int a1, int a2)
{
    int t7;
    t7 = 1;
    if (a0 == 0 || a1 == 0 || a2 == 0)
        t7 = 3;
    else if (StarRec_PAL_strcmp(a2, (int)"SAIP_PRE_MODE_SWITCH", a2) == 0) {
        if (F(a0, 8, int) != 0)
            F(a1, 52, int) = F(a0, 8, int);
        F(a0, 8, int) = a1;
    } else if (StarRec_PAL_strcmp(a2, (int)"SAIP_CYCLE_TIME") == 0)
        t7 = 10;
    else
        t7 = 3;
    return t7;
}
