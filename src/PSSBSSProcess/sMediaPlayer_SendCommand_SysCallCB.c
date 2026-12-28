/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct MediaPlayer_sendCmd {
    struct MediaPlayer *m;
    void *resp;
    int cmd;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MediaPlayer_MediaPlayerCommandID(const char *s, int *out) __asm__("FUN_081fd1c8");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(struct gcfMsgMgr *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int MediaPlayer_Common_SysCallResp(struct MediaPlayer *m, void *resp, const char *name, const char *value) __asm__("FUN_081fd524");
void sMediaPlayer_SendCommandDone(void) __asm__("FUN_0822eae0");

int sMediaPlayer_SendCommand_SysCallCB(struct MediaPlayer *m, int *call) __asm__("FUN_081fda28");

int sMediaPlayer_SendCommand_SysCallCB(struct MediaPlayer *m, int *call)
{
    int ret = 0;
    const char *result = "MEDIA_RESULT_PARAMETER_ERROR";
    void *resp = 0;
    const char *cmdStr = 0;
    int cmd = 0;
    struct MediaPlayer_sendCmd *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_SendCommand_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaPlayer_SendCommand_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_SendCommand_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetIdentifier(call, "media_command", &cmdStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_SendCommand_SysCallCB(), GCFStruct_GetInteger() failed for parameter media_command.");
        } else if (MediaPlayer_MediaPlayerCommandID(cmdStr, &cmd) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_SendCommand_SysCallCB(), MediaPlayer_MediaPlayerCommandID failed.");
        } else {
            sc = internStarRec_PAL_malloc(sizeof(*sc));
            if (sc == 0) {
                result = "MEDIA_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMediaPlayer_SendCommand_SysCallCB(), StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(sc, 0, sizeof(*sc));
                sc->cmd = cmd;
                sc->m = m;
                sc->resp = resp;
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, sMediaPlayer_SendCommandDone) != 0) {
                    internStarRec_PAL_free(sc);
                    result = "MEDIA_RESULT_SYSTEM_ERROR";
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sMediaPlayer_SendCommand_SysCallCB(), GCFMsgMgr_InsertEvent() failed.");
                }
            }
        }
        if (ret == 1) {
            if (MediaPlayer_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sMediaPlayer_SendCommand_SysCallCB(), function call MediaPlayer_Common_SysCallResp() failed.");
            }
        }
    }
    return ret;
}
