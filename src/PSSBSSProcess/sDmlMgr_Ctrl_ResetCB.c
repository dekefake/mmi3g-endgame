/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

struct DmlMgr {
    void *owner;
};

int sDmlMgr_Ctrl_ResetCB(struct DmlMgr *self, int *pCallGCFStruct) __asm__("FUN_0804c4fc");

int sDmlMgr_Ctrl_ResetCB(struct DmlMgr *self, int *pCallGCFStruct)
{
    int ret = 0;

    if (self == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sDmlMgr_Ctrl_ResetCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (pCallGCFStruct[0] != 5) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sDmlMgr_Ctrl_ResetCB(), invalid message type.");
    } else if (pCallGCFStruct[1] != 12) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sDmlMgr_Ctrl_ResetCB(), invalid control type.");
    }
    return ret;
}
