/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int CDispatcher_SendError2Router();
int FUN_0806d9b8();

int Prompt_778(int a0, int a1) __asm__("FUN_0806e8b0");

int Prompt_778(int a0, int a1)
{
    int t1, t2, t3, t4, t5, t7;
    t7 = 0;
    if (a0 != 0) {
        if (a1 == 0) {
            t1 = F(a0, 4, int);
            t4 = t1;
            t5 = (int)"AmxSvcComp_Init(): invalid parameter 'pMessage'.";
        } else {
            t2 = FUN_0806d9b8(a0, "*", 1);
            if (t2 == 0)
                goto L7;
            t3 = F(a0, 4, int);
            t4 = t3;
            t5 = (int)"sAmxSvcComp_CbCtrlReset(): sAmxSvcComp_SetMode() failed.";
        }
        CDispatcher_SendError2Router(t4, t5);
    }
    t7 = 1;
L7:
    return t7;
}
