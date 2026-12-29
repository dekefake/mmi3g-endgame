/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_BStrFindBlock();

int SCLList_980(int a0, int a1, int a2) __asm__("FUN_08082c38");

int SCLList_980(int a0, int a1, int a2)
{
    int fr[1];
    int t1, t2, t3;
    t3 = 0;
    if (a0 == 0)
        return t3;
    t1 = a1;
    if (a2 != 0)
        t1 = ((a1 & -256) | (a2 + 48));
    t2 = StarRec_BStrFindBlock(a0, t1, (int)fr);
    t3 = t2;
    return t3;
}
