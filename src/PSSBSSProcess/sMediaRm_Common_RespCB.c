/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_RecvResp(void *mgr, void *resp) __asm__("SysCallMgr_RecvResp");

int sMediaRm_Common_RespCB(struct MediaRm *m, void *resp) __asm__("FUN_0820008c");

int sMediaRm_Common_RespCB(struct MediaRm *m, void *resp)
{
    int ret = 0;
    int r;

    if (m == 0)
        ret = 1;
    else if (resp == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaRm_Common_RespCB(), invalid parameter\"pRespGCFStruct\".");
    } else {
        r = SysCallMgr_RecvResp(m->sysCallMgr, resp);
        if (r != 0) {
            if (r != 3) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMediaRm_Common_RespCB(), function call SysCallMgr_RecvResp() failed.");
            }
        }
    }
    return ret;
}
