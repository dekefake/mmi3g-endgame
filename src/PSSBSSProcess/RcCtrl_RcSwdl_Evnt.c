/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcCtrl_RcSwdl_Evnt(struct RcCtrl *rc, const char *dest, int mode) __asm__("FUN_0810455c");

int RcCtrl_RcSwdl_Evnt(struct RcCtrl *rc, const char *dest, int mode)
{
    int failed = 1;
    void *gcf = 0;

    if (dest == 0)
        return 1;
    if (rc == 0)
        return 1;
    if (GCFStruct_CreateEvnt(dest, "RCCTRL_EV_SWDL", &gcf) != 0 || gcf == 0) {
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_Evnt: Got no GCFStruct!");
    } else {
        if (GCFStruct_AppendIntFV(gcf, "mode", mode) != 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_Evnt: Error appending data!");
        else if (CDispatcher_SendGCFStruct2Router(rc->owner, gcf) != 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_Evnt: CDispatcher_SendGCFStruct2Router() failed.");
        else
            failed = 0;
        if (failed)
            GCFStruct_FreeGCFStruct(gcf);
    }
    return failed;
}
