/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int CDispatcher_SendError2Router();
int FUN_08078e50();

int SPM_AbortMatchWaitCB(int a0, int a1) __asm__("FUN_08073218");

int SPM_AbortMatchWaitCB(int a0, int a1)
{
    int t4, t8;
    if (!(((a0 == 0) | (a1 == 0)) == 0)) {
        t8 = 1;
        goto L4;
    }
    t4 = FUN_08078e50(F(a0, 8, int), 1);
    if ((t4 == 1))
        goto L3;
    CDispatcher_SendError2Router(F(a0, 0, int), (int)
        "SPM_AbortMatchWaitCB(): ***ERROR*** SPMMatchSetAbortFlag() failed");
L3:
    t8 = 0;
L4:
    return t8;
}
