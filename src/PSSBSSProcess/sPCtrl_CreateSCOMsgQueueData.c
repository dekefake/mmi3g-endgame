/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl {
    void *owner;
    char pad04[0x4c - 0x04];
    void *scoQueue;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MsgQueueTrySend(void *q, void *msg, int prio) __asm__("MsgQueue_TrySendMsg");
int sPCtrl_CreateSCOMsgQueueData(struct PCtrl *pc, int *pMsgQueueData, int data) __asm__("FUN_08143940");

int sPCtrl_CreateSCOMsgQueueData(struct PCtrl *pc, int *pMsgQueueData, int data)
{
    int err = 1;

    if (pc != 0) {
        if (pMsgQueueData == 0)
            CDispatcher_SendError2Router(pc->owner,
                "sPCtrl_CreateSCOMsgQueueData(), invalid parameter \"pMsgQueueData\".");
        else {
            *pMsgQueueData = data;
            if (StarRec_PAL_MsgQueueTrySend(pc->scoQueue, pMsgQueueData, 0) != 0)
                CDispatcher_SendError2Router(pc->owner,
                    "sPCtrl_CreateSCOMsgQueueData(), function call MsgQueue_TrySendMsg() failed.");
            else
                err = 0;
        }
    }
    return err;
}
