/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
};

struct MediaPlayer_callCtx {
    struct MediaPlayer *mp;
    void *req;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int MediaPlayer_MediaPlayerResultString(int result, const char **out) __asm__("FUN_081fd190");
int MediaPlayer_Common_SysCallResp(struct MediaPlayer *mp, void *req, const char *ident, const char *value) __asm__("FUN_081fd524");
int sMediaPlayer_SendCommand(struct MediaPlayer *mp, struct MediaPlayer_callCtx *ctx) __asm__("FUN_0822e8b8");
void MediaPlayer_GcfMsgMgr_Call_SendCommandCB(void *arg, int status) __asm__("FUN_0822eae0");

void MediaPlayer_GcfMsgMgr_Call_SendCommandCB(void *arg, int status)
{
    struct MediaPlayer_callCtx *ctx = arg;
    const char *result = "MEDIA_RESULT_SYSTEM_ERROR";

    if (ctx == 0)
        return;
    if (ctx->mp != 0) {
        if (status == 1) {
            if (MediaPlayer_MediaPlayerResultString(sMediaPlayer_SendCommand(ctx->mp, ctx), &result) == 1)
                CDispatcher_SendError2Router(ctx->mp->owner,
                    "MediaPlayer_GcfMsgMgr_Call_SendCommandCB(), function call MediaPlayer_MediaPlayerResultString() failed.");
            if (MediaPlayer_Common_SysCallResp(ctx->mp, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->mp->owner,
                    "MediaPlayer_GcfMsgMgr_Call_SendCommandCB(), function call MediaPlayer_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (MediaPlayer_Common_SysCallResp(ctx->mp, ctx->req, "result", "MEDIA_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->mp->owner,
                    "MediaPlayer_GcfMsgMgr_Call_SendCommandCB(), function call MediaPlayer_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->mp->owner,
                "MediaPlayer_GcfMsgMgr_Call_SendCommandCB(), system call <mediaplayer>_SendCommand aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->mp->owner,
                "MediaPlayer_GcfMsgMgr_Call_SendCommandCB(), system call <mediaplayer>_SendCommand discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    internStarRec_PAL_free(ctx);
}
