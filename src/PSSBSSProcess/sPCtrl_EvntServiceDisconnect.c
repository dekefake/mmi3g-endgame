/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct PhoneCtrl_svcDisconnect {
    struct PhoneCtrl *m;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void PCtrl_GcfMsgMgr_Event_ServiceDisconnectCB(void) __asm__("FUN_08142db8");

int sPCtrl_EvntServiceDisconnect(struct PhoneCtrl *m, void *ev) __asm__("FUN_08149ee0");

int sPCtrl_EvntServiceDisconnect(struct PhoneCtrl *m, void *ev)
{
    int ret = 0;
    int *handle = 0;
    struct PhoneCtrl_svcDisconnect *sd;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_EvntServiceDisconnect(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_EvntServiceDisconnect(), GCFStruct_GetInteger() failed for parameter \"handle\".");
    } else {
        sd = internStarRec_PAL_malloc(sizeof(*sd));
        if (sd == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sPCtrl_EvntServiceDisconnect(): StarRec_PAL_malloc() failed.");
        } else {
            sd->m = m;
            sd->handle = *handle;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, sd, PCtrl_GcfMsgMgr_Event_ServiceDisconnectCB) != 0) {
                internStarRec_PAL_free(sd);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_EvntServiceDisconnect(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
