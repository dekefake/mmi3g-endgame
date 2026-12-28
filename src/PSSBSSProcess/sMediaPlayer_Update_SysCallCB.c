/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct MediaPlayer_update {
    struct MediaPlayer *m;
    void *resp;
    int stream;
    int rc;
    char device[128];
    int codec;
    int output;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MPlayer_MediaCoding_fromStr(const char *s, int *out) __asm__("FUN_081fd2e8");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int GCFMsgMgr_InsertSysCall(struct gcfMsgMgr *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int MediaPlayer_Common_SysCallResp(struct MediaPlayer *m, void *resp, const char *name, const char *value) __asm__("FUN_081fd524");
void sMediaPlayer_UpdateDone(void) __asm__("FUN_0822e53c");

int sMediaPlayer_Update_SysCallCB(struct MediaPlayer *m, int *call) __asm__("FUN_081fd7f4");

int sMediaPlayer_Update_SysCallCB(struct MediaPlayer *m, int *call)
{
    int ret = 0;
    const char *result = "MEDIA_RESULT_PARAMETER_ERROR";
    struct MediaPlayer_update *sc = 0;
    void *resp = 0;
    int *stream = 0;
    int *rc = 0;
    int *codec = 0;
    const char *device = 0;
    const char *outputStr = 0;
    int output;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_Update_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaPlayer_Update_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_Update_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetInteger(call, "stream_handle", &stream) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_Update_SysCallCB(), GCFStruct_GetInteger() failed for parameter stream_handle.");
        }
        if (GCFStruct_GetInteger(call, "rc_handle", &rc) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_Update_SysCallCB(), GCFStruct_GetInteger() failed for parameter rc_handle.");
        }
        if (GCFStruct_GetString(call, "device", &device) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_Update_SysCallCB(), GCFStruct_GetString() failed for parameter device.");
        } else {
            sc = internStarRec_PAL_malloc(sizeof(*sc));
            if (sc == 0) {
                result = "MEDIA_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sMediaPlayer_Update_SysCallCB(), StarRec_PAL_malloc() failed.");
            }
        }
        if (GCFStruct_GetInteger(call, "codecType", &codec) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_Update_SysCallCB(), GCFStruct_GetInteger() failed for parameter codecType.");
        }
        if (GCFStruct_GetIdentifier(call, "output", &outputStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_Update_SysCallCB(), GCFStruct_GetInteger() failed for parameter output.");
        } else if (MPlayer_MediaCoding_fromStr(outputStr, &output) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_Update_SysCallCB(), MediaPlayer_MediaPlayerCommandID failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->rc = *rc;
            sc->m = m;
            sc->stream = *stream;
            sc->codec = *codec;
            sc->output = output;
            StarRec_PAL_strncpy(sc->device, device, sizeof(sc->device) - 1);
            sc->resp = resp;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, sMediaPlayer_UpdateDone) != 0) {
                internStarRec_PAL_free(sc);
                result = "MEDIA_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMediaPlayer_Update_SysCallCB(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
        if (ret == 1) {
            if (MediaPlayer_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sMediaPlayer_Update_SysCallCB(), function call MediaPlayer_Common_SysCallResp() failed.");
            }
        }
    }
    return ret;
}
