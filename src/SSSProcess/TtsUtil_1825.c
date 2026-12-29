/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int TtsUtil_1825(int a0) __asm__("FUN_080d2cdc");

int TtsUtil_1825(int a0)
{
    int t1, t2, t3, t4, t8;
    t1 = F(a0, 0, int);
    t2 = 0;
    t3 = t1;
    t4 = (a0 + 4);
    for (;;) {
        if (t3 == 0)
            return t2;
        t8 = F(t4, 0, int);
        t2 = (t2 + 1);
        t3 = t8;
        t4 = (t4 + 4);
    }
    return t2;
}
