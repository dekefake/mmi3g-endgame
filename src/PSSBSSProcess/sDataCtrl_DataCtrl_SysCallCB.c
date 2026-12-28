/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

struct DataCtrl {
    void *owner;
};

int sDataCtrl_DataCtrl_SysCallCB(struct DataCtrl *self, int *pCallGCFStruct) __asm__("FUN_08060f6c");

int sDataCtrl_DataCtrl_SysCallCB(struct DataCtrl *self, int *pCallGCFStruct)
{
    int ret = 0;

    if (self == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner,
            "sDataCtrl_DataCtrl_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*pCallGCFStruct != 1) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sDataCtrl_DataCtrl_SysCallCB(), invalid message type.");
    }
    return ret;
}
