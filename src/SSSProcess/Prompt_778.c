/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int CDispatcher_SendError2Router();
int FUN_0806d9b8();

int Prompt_778(int a0, int a1) __asm__("FUN_0806e8b0");

int Prompt_778(int a0, int a1)
{
    int t7;
    t7 = 0;
    if (a0 == 0)
        t7 = 1;
    else if (a1 == 0) {
        CDispatcher_SendError2Router(F(a0, 4, int), (int)"AmxSvcComp_Init(): invalid parameter 'pMessage'.");
        t7 = 1;
    } else if (FUN_0806d9b8(a0, "*", 1) != 0) {
        CDispatcher_SendError2Router(F(a0, 4, int), (int)"sAmxSvcComp_CbCtrlReset(): sAmxSvcComp_SetMode() failed.");
        t7 = 1;
    }
    return t7;
}
