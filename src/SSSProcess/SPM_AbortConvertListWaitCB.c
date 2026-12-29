/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int CDispatcher_SendError2Router();
int FUN_080758a8();
int FUN_08077bb4();

int SPM_AbortConvertListWaitCB(int a0, int a1) __asm__("FUN_08072524");

int SPM_AbortConvertListWaitCB(int a0, int a1)
{
    if (a0 == 0 || a1 == 0)
        return 1;
    if (FUN_080758a8(F(a0, 12, int), 1) != 1)
        CDispatcher_SendError2Router(F(a0, 0, int), (int)"SPM_AbortConvertListWaitCB: SPMConvertSetAbortFlag() failed");
    else if (FUN_08077bb4(F(a0, 12, int)) != 1)
        CDispatcher_SendError2Router(F(a0, 0, int), (int)"SPM_AbortConvertListWaitCB: SPMConvertSetAbort() failed");
    return 0;
}
