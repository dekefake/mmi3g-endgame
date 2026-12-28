/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int CDispatcher_SendError2Router();
int FUN_080f6b34();
int FUN_080f7744();

int AmxSvcComp_RemoveExOutputChannel(int a0, int a1) __asm__("FUN_0806fba8");

int AmxSvcComp_RemoveExOutputChannel(int a0, int a1)
{
    int t1, t3, t4, t5, t6, t9;
    t9 = 1;
    if ((a0 == 0))
        goto L6;
    if (!(a1 == 0))
        goto L3;
    t1 = F(a0, 4, int);
    t5 = t1;
    t6 = (int)"AmxSvcComp_RemoveExOutputChannel(): invalid parameter 'pChannelHandle'.";
    goto L5;
L3:
    t3 = FUN_080f6b34(F(a0, 0, int), a1);
    t9 = t3;
    if ((t3 == 0))
        goto L6;
    t4 = F(a0, 4, int);
    t5 = t4;
    t6 = (int)"AmxSvcComp_RemoveExOutputChannel(): AudioMatrix_RemoveExOutputChannel() failed.";
L5:
    CDispatcher_SendError2Router(t5, t6);
    t9 = 1;
L6:
    return t9;
}

int AmxSvcComp_SetMatrixNode(int a0) __asm__("FUN_0806fbf4");

int AmxSvcComp_SetMatrixNode(int a0)
{
    int t2, t5;
    t5 = 1;
    if ((a0 == 0))
        goto L3;
    t2 = FUN_080f7744(F(a0, 0, int));
    t5 = t2;
    if ((t2 == 0))
        goto L3;
    CDispatcher_SendError2Router(F(a0, 4, int), (int)
        "AmxSvcComp_SetMatrixNode(): AudioMatrix_SetMatrixNodeByName() failed.");
    t5 = t2;
L3:
    return t5;
}
