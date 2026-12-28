/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    char pad4[0x14 - 4];
    void *eventMgr;
    char pad18[0x18c - 0x18];
    char eventDest[128];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int MediaPlayer_Common_SysCallResp(struct MediaPlayer *m, void *resp, const char *name, const char *value) __asm__("FUN_081fd524");

int sMediaPlayer_SetEventDest_SysCallCB(struct MediaPlayer *m, int *call) __asm__("FUN_081fdef8");

int sMediaPlayer_SetEventDest_SysCallCB(struct MediaPlayer *m, int *call)
{
    int ret = 0;
    const char *result = "MEDIA_RESULT_SYSTEM_ERROR";
    void *resp = 0;
    const char *dest = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_SetEventDest_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaPlayer_SetEventDest_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_SetEventDest_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetString(call, "destination", &dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_SetEventDest_SysCallCB(), function call GCFStruct_GetString(destination) failed");
        } else if (StarRec_PAL_strlen(dest) == 0) {
            ret = 1;
            result = "MEDIA_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_SetEventDest_SysCallCB(), invalid string length of parameter destination.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "MEDIAPLAYER_EV_CONNECTIONSTATE", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_SetEventDest_SysCallCB(), function call EventMgr_DeRegisterEvent() for event MEDIAPLAYER_EV_CONNECTIONSTATE failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "MEDIAPLAYER_EV_CONNECTIONSTATE", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_SetEventDest_SysCallCB(), function call EventMgr_RegisterEvent() for event MEDIAPLAYER_EV_CONNECTIONSTATE failed.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "MEDIAPLAYER_EV_MEDIASTATE", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_SetEventDest_SysCallCB(), function call EventMgr_DeRegisterEvent() for event MEDIAPLAYER_EV_MEDIASTATE failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "MEDIAPLAYER_EV_MEDIASTATE", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_SetEventDest_SysCallCB(), function call EventMgr_RegisterEvent() for event MEDIAPLAYER_EV_MEDIASTATE failed.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "MEDIA_EV_COMMAND", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_SetEventDest_SysCallCB(), function call EventMgr_DeRegisterEvent() for event MEDIA_EV_COMMAND failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "MEDIA_EV_COMMAND", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_SetEventDest_SysCallCB(), function call EventMgr_RegisterEvent() for event MEDIA_EV_COMMAND failed.");
        } else {
            StarRec_PAL_memset(m->eventDest, 0, sizeof(m->eventDest));
            result = "MEDIA_RESULT_OK";
            StarRec_PAL_strncpy(m->eventDest, dest, sizeof(m->eventDest) - 1);
        }
        if (MediaPlayer_Common_SysCallResp(m, resp, "result", result) != 0) {
            ret = 1;
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_SetEventDest_SysCallCB(), function call MediaPlayer_Common_SysCallResp() failed");
        }
    }
    return ret;
}
