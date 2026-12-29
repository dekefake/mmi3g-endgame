/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_MutexWait();
int StarRec_PAL_MutexSignal();

int SAIP_1164(int a0) __asm__("FUN_080942b8");

int SAIP_1164(int a0)
{
    int t1, t3;
    t3 = 1;
    if (a0 == 0)
        t3 = 5;
    else if ((t1 = F(a0, 20, int)) == 0 || StarRec_PAL_MutexWait(t1) != 0)
        t3 = 3;
    return t3;
}

int SAIP_1165(int a0) __asm__("FUN_080942ec");

int SAIP_1165(int a0)
{
    int t1, t3;
    t3 = 1;
    if (a0 == 0)
        t3 = 5;
    else if ((t1 = F(a0, 20, int)) == 0 || StarRec_PAL_MutexSignal(t1) != 0)
        t3 = 3;
    return t3;
}
