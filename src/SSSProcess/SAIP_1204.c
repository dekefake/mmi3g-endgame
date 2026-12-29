/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int CDispatcher_SendGCFStruct2Router();

int SAIP_1204(int a0, int a1) __asm__("FUN_08098ad0");

int SAIP_1204(int a0, int a1)
{
    int t3, t5;
    t5 = 1;
    if (a0 == 0 || a1 == 0 || (t3 = F(a0, 0, int)) == 0 || CDispatcher_SendGCFStruct2Router(t3) != 0)
        t5 = 3;
    return t5;
}
