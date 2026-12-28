/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct PhoneCtrl_discEvnt {
    struct PhoneCtrl *c;
    int handle;
    int reason;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int BssDisconnectReason_FromString(const char *s, int *value) __asm__("FUN_0814972c");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void PCtrl_GcfMsgMgr_Event_SapDisconnectedCB(void) __asm__("FUN_08140c34");

int sPCtrl_EvntSapDisconnected(struct PhoneCtrl *c, void *ev) __asm__("FUN_0814a9e0");

int sPCtrl_EvntSapDisconnected(struct PhoneCtrl *c, void *ev)
{
    int ret = 0;
    int *handle = 0;
    const char *reasonStr = 0;
    int reason = 0;
    struct PhoneCtrl_discEvnt *de;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntSapDisconnected(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0
               || GCFStruct_GetIdentifier(ev, "reason", &reasonStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sPCtrl_EvntSapDisconnected(), GCFStruct_GetInteger() failed for parameter \"handle\".");
    } else if (BssDisconnectReason_FromString(reasonStr, &reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sPCtrl_EvntSapDisconnected(), PCtrl_GetBSSDisconnectReasonID() failed.");
    } else {
        de = internStarRec_PAL_malloc(sizeof(*de));
        if (de == 0) {
            ret = 1;
            CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntSapDisconnected(), StarRec_PAL_malloc() failed.");
        } else {
            de->c = c;
            de->handle = *handle;
            de->reason = reason;
            if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, de, PCtrl_GcfMsgMgr_Event_SapDisconnectedCB) != 0) {
                internStarRec_PAL_free(de);
                ret = 1;
                CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntSapDisconnected(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
