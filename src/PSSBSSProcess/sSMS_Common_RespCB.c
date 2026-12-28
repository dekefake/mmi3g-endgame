/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_RecvResp(void *mgr, void *resp) __asm__("SysCallMgr_RecvResp");

struct SMS {
    void *owner;
    int pad;
    void *sysCallMgr;
    void *gcfMsgMgr;
};

int sSMS_Common_RespCB(struct SMS *self, void *pRespGCFStruct) __asm__("FUN_08098738");

int sSMS_Common_RespCB(struct SMS *self, void *pRespGCFStruct)
{
    int ret = 0;
    int r;

    if (self == 0)
        ret = 1;
    else if (pRespGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sSMS_Common_RespCB(), invalid parameter\"pRespGCFStruct\".");
    } else {
        r = SysCallMgr_RecvResp(self->sysCallMgr, pRespGCFStruct);
        if (r != 0) {
            if (r != 3) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner,
                    "sSMS_Common_RespCB(), function call SysCallMgr_RecvResp() failed.");
            }
        }
    }
    return ret;
}
