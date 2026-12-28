/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_RecvResp(void *mgr, void *resp) __asm__("SysCallMgr_RecvResp");

struct DmlMgr {
    void *owner;
    int pad[3];
    void *sysCallMgr;
};

int sDmlMgr_Common_RespCB(struct DmlMgr *self, void *pRespGCFStruct) __asm__("FUN_0804c4b4");

int sDmlMgr_Common_RespCB(struct DmlMgr *self, void *pRespGCFStruct)
{
    int ret = 0;
    int r;

    if (self == 0)
        ret = 1;
    else {
        r = SysCallMgr_RecvResp(self->sysCallMgr, pRespGCFStruct);
        if (r != 0) {
            if (r != 3) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner,
                    "sDmlMgr_Common_RespCB(), function call SysCallMgr_RecvResp() failed.");
            }
        }
    }
    return ret;
}
