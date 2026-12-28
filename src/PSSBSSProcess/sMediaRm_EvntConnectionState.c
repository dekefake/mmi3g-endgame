/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    char pad4[8];
    void *gcfMsgMgr;
};

struct MediaRm_connState {
    struct MediaRm *m;
    int state;
    int output;
    int codec;
    int rc;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int MediaRm_ConnectionStateID(const char *s, int *out) __asm__("FUN_082310f8");
int MediaRm_CodingID(const char *s, int *out) __asm__("FUN_08231130");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sMediaRm_ConnectionStateEvent(void) __asm__("FUN_082300b0");

int sMediaRm_EvntConnectionState(struct MediaRm *m, void *ev) __asm__("FUN_08200144");

int sMediaRm_EvntConnectionState(struct MediaRm *m, void *ev)
{
    int ret = 0;
    const char *stateStr = 0;
    const char *outputStr = 0;
    int state = 0;
    int output;
    int *codec;
    int *rc;
    struct MediaRm_connState *cs;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntConnectionState(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "connection_state", &stateStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaRm_EvntConnectionState(), GCFStruct_GetIdentifier() failed for parameter connection_state.");
    } else if (MediaRm_ConnectionStateID(stateStr, &state) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntConnectionState(), MediaRm_ConnectionStateID() failed.");
    } else if (GCFStruct_GetIdentifier(ev, "output", &outputStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaRm_EvntConnectionState(), GCFStruct_GetIdentifier() failed for parameter output.");
    } else if (MediaRm_CodingID(outputStr, &output) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntConnectionState(), MediaRm_ConnectionStateID() failed.");
    } else if (GCFStruct_GetInteger(ev, "codecType", &codec) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaRm_EvntConnectionState(), GCFStruct_GetIdentifier() failed for parameter codecType.");
    } else if (GCFStruct_GetInteger(ev, "rc_handle", &rc) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaRm_EvntConnectionState(), GCFStruct_GetIdentifier() failed for parameter rc_handle.");
    } else {
        cs = internStarRec_PAL_malloc(sizeof(*cs));
        if (cs == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntConnectionState(), StarRec_PAL_malloc() failed.");
        } else {
            cs->m = m;
            cs->state = state;
            cs->codec = *codec;
            cs->output = output;
            cs->rc = *rc;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, cs, sMediaRm_ConnectionStateEvent) != 0) {
                internStarRec_PAL_free(cs);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMediaRm_EvntConnectionState(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
