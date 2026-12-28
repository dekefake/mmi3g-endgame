/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *gcfMsgMgr;
};

struct MediaCtrl_svcDisconnect {
    struct MediaCtrl *m;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sMCtrl_A2dpReconfigureRequestEvent(void) __asm__("FUN_0822a774");

int sMCtrl_EvntA2dpReconfigureRequest(struct MediaCtrl *m, void *ev) __asm__("FUN_081fc738");

int sMCtrl_EvntA2dpReconfigureRequest(struct MediaCtrl *m, void *ev)
{
    int ret = 0;
    int *handle = 0;
    struct MediaCtrl_svcDisconnect *sd;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMCtrl_EvntA2dpReconfigureRequest(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMCtrl_EvntA2dpReconfigureRequest(), GCFStruct_GetInteger() failed for parameter \"handle\".");
    } else {
        sd = internStarRec_PAL_malloc(sizeof(*sd));
        if (sd == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMCtrl_EvntA2dpReconfigureRequest(), StarRec_PAL_malloc() failed.");
        } else {
            sd->m = m;
            sd->handle = *handle;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, sd, sMCtrl_A2dpReconfigureRequestEvent) != 0) {
                internStarRec_PAL_free(sd);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_EvntA2dpReconfigureRequest(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
