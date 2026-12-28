/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFMsgMgr_AbortSysCall(void *mgr, int id) __asm__("GCFMsgMgr_AbortSysCall");

struct ObjectAccess {
    void *owner;
    int pad;
    void *gcfMsgMgr;
};

int sObjectAccess_Common_AbortCB(struct ObjectAccess *self, int *pCallGCFStruct) __asm__("FUN_0806b338");

int sObjectAccess_Common_AbortCB(struct ObjectAccess *self, int *pCallGCFStruct)
{
    int ret = 0;
    int r;

    if (self == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner,
            "sObjectAccess_Common_AbortCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (pCallGCFStruct[0] != 3) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sObjectAccess_Common_AbortCB(), invalid message type.");
    } else {
        r = GCFMsgMgr_AbortSysCall(self->gcfMsgMgr, pCallGCFStruct[2]);
        if (r != 0) {
            if (r == 5)
                CDispatcher_SendError2Router(self->owner,
                    "sObjectAccess_Common_AbortCB(), system call not found for aborting.");
            else {
                ret = 1;
                CDispatcher_SendError2Router(self->owner,
                    "sObjectAccess_Common_AbortCB(), function call GCFMsgMgr_AbortSysCall() failed.");
            }
        }
    }
    return ret;
}
