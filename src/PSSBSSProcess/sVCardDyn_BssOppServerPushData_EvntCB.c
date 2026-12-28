/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
};

struct VCard_pushData {
    struct VCard *vc;
    int handle;
    char *data;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void VCardDyn_GcfMsgMgr_Event_BssOppServerPushDataCB(void) __asm__("FUN_0809d750");

int sVCardDyn_BssOppServerPushData_EvntCB(struct VCard *vc, int *ev) __asm__("FUN_080a13f0");

int sVCardDyn_BssOppServerPushData_EvntCB(struct VCard *vc, int *ev)
{
    int ret = 0;
    int failed = 0;
    const char *data = 0;
    int *handle = 0;
    struct VCard_pushData *d;

    if (vc == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerPushData_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev[0] != 4) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "sVCardDyn_BssOppServerPushData_EvntCB(), invalid message type.");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerPushData_EvntCB(), GCFStruct_GetInteger() failed for parameter handle.");
    else if (GCFStruct_GetString(ev, "data", &data) != 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerPushData_EvntCB(), GCFStruct_GetString() failed for parameter data.");
    else {
        d = internStarRec_PAL_malloc(sizeof(*d));
        if (d == 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_BssOppServerPushData_EvntCB(), function call StarRec_PAL_malloc() failed for pData");
        else {
            StarRec_PAL_memset(d, 0, sizeof(*d));
            d->data = 0;
            d->data = internStarRec_PAL_malloc(StarRec_PAL_strlen(data) + 1);
            if (d->data == 0) {
                failed = 1;
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_BssOppServerPushData_EvntCB(), function call StarRec_PAL_malloc() failed for pData->pIncomData");
            } else {
                d->handle = *handle;
                d->vc = vc;
                StarRec_PAL_strcpy(d->data, data);
                if (GCFMsgMgr_InsertEvent(vc->gcfMsgMgr, d, VCardDyn_GcfMsgMgr_Event_BssOppServerPushDataCB) != 0) {
                    failed = 1;
                    CDispatcher_SendError2Router(vc->owner,
                        "sVCardDyn_BssOppServerPushData_EvntCB(), function call GCFMsgMgr_InsertEvent() failed.");
                }
            }
            if (failed == 1) {
                if (d != 0) {
                    if (d->data != 0)
                        internStarRec_PAL_free(d->data);
                    internStarRec_PAL_free(d);
                }
                ret = 0;
            }
        }
    }
    return ret;
}
