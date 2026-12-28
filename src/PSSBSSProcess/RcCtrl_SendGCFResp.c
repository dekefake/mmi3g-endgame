/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int RcCtrl_SendGCFResp(struct RcCtrl *rc, void *gcf, const char *name, const char *value) __asm__("FUN_08102de0");

int RcCtrl_SendGCFResp(struct RcCtrl *rc, void *gcf, const char *name, const char *value)
{
    int failed = 0;

    if (rc == 0) {
        failed = 1;
    } else if (gcf == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_SendGCFResp(), invalid parameter \"pCallGCFStruct\".");
    } else if (name == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_SendGCFResp(), invalid parameter \"pRespFVName\".");
    } else if (value == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_SendGCFResp(), invalid parameter \"pRespFVValue\".");
    } else if (GCFStruct_AppendIdentFV(gcf, name, value) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_SendGCFResp(), function call GCFStruct_AppendIdentFV() failed");
    } else if (CDispatcher_SendGCFStruct2Router(rc->owner, gcf) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "RcCtrl_SendGCFResp(), function call CDispatcher_SendGCFStruct2Router() failed");
    }
    return failed;
}
