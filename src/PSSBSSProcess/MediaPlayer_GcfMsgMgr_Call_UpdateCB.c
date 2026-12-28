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
int sMediaPlayer_Open(struct MediaPlayer *mp, struct MediaPlayer_callCtx *ctx, int update) __asm__("FUN_0822e36c");
void MediaPlayer_GcfMsgMgr_Call_UpdateCB(void *arg, int status) __asm__("FUN_0822e53c");
void MediaPlayer_GcfMsgMgr_Call_OpenCB(void *arg, int status) __asm__("FUN_0822e624");

void MediaPlayer_GcfMsgMgr_Call_UpdateCB(void *arg, int status)
{
    struct MediaPlayer_callCtx *ctx = arg;
    const char *result = "MEDIA_RESULT_SYSTEM_ERROR";

    if (ctx == 0)
        return;
    if (ctx->mp != 0) {
        if (status == 1) {
            if (MediaPlayer_MediaPlayerResultString(sMediaPlayer_Open(ctx->mp, ctx, 1), &result) == 1)
                CDispatcher_SendError2Router(ctx->mp->owner,
                    "MediaPlayer_GcfMsgMgr_Call_UpdateCB(), function call MediaPlayer_MediaPlayerResultString() failed.");
            if (MediaPlayer_Common_SysCallResp(ctx->mp, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->mp->owner,
                    "MediaPlayer_GcfMsgMgr_Call_UpdateCB(), function call MediaPlayer_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (MediaPlayer_Common_SysCallResp(ctx->mp, ctx->req, "result", "MEDIA_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->mp->owner,
                    "MediaPlayer_GcfMsgMgr_Call_UpdateCB(), function call MediaPlayer_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->mp->owner,
                "MediaPlayer_GcfMsgMgr_Call_UpdateCB(), system call <mediaplayer>_Update aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->mp->owner,
                "MediaPlayer_GcfMsgMgr_Call_OpenCB(), system call <mediaplayer>_Open discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    internStarRec_PAL_free(ctx);
}

void MediaPlayer_GcfMsgMgr_Call_OpenCB(void *arg, int status)
{
    struct MediaPlayer_callCtx *ctx = arg;
    const char *result = "MEDIA_RESULT_SYSTEM_ERROR";

    if (ctx == 0)
        return;
    if (ctx->mp != 0) {
        if (status == 1) {
            if (MediaPlayer_MediaPlayerResultString(sMediaPlayer_Open(ctx->mp, ctx, 0), &result) == 1)
                CDispatcher_SendError2Router(ctx->mp->owner,
                    "MediaPlayer_GcfMsgMgr_Call_OpenCB(), function call MediaPlayer_MediaPlayerResultString() failed.");
            if (MediaPlayer_Common_SysCallResp(ctx->mp, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->mp->owner,
                    "MediaPlayer_GcfMsgMgr_Call_OpenCB(), function call MediaPlayer_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (MediaPlayer_Common_SysCallResp(ctx->mp, ctx->req, "result", "MEDIA_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->mp->owner,
                    "MediaPlayer_GcfMsgMgr_Call_OpenCB(), function call MediaPlayer_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->mp->owner,
                "MediaPlayer_GcfMsgMgr_Call_OpenCB(), system call <mediaplayer>_Open aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->mp->owner,
                "MediaPlayer_GcfMsgMgr_Call_OpenCB(), system call <mediaplayer>_Open discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    internStarRec_PAL_free(ctx);
}
