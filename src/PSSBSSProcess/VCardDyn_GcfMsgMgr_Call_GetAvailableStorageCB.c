/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[24 - 4];
    void *oacore;
    char pad1c[76 - 28];
    int devProp;
    char pad50[84 - 80];
    int deviceId;
    char pad58[0x110 - 88];
    int btDevice;
    char instance[1];
};

struct VCard_callCtx {
    struct VCard *m;
    void *req;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_GetNumOfItems(void *a, int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int ObjectAccessCore_DevProp_GetDevices(void *db, int prop, void *names, void *values, void *ids) __asm__("FUN_08075420");
int VCardDyn_PhoneCtrlGetInstProps_Call(struct VCard *vc, void *instance, char *address) __asm__("FUN_0809ffa0");
int VCardDyn_GetAvailableStorage_SysCallResp(struct VCard *vc, void *gcf, int deviceId, int result) __asm__("FUN_080a1e1c");

void VCardDyn_GcfMsgMgr_Call_GetAvailableStorageCB(void *arg, int status) __asm__("FUN_0809bf78");

static int sVCardDyn_GetAvailableStorage(struct VCard *vc)
{
    int ret = 1;
    void *names = 0;
    void *values = 0;
    void *ids = 0;
    int n = 0;
    char address[18];

    if (GCFStrArray_Init(&names) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_GetAvailableStorage(), function call GCFStrArray_Init(pPropNameList) failed.");
    } else if (GCFStrArray_Init(&values) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_GetAvailableStorage(), function call GCFStrArray_Init(pDevPropValueList) failed.");
    } else if (GCFStrArray_Init(&ids) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_GetAvailableStorage(), function call GCFStrArray_Init(pDeviceIDList) failed.");
    } else if (GCFStrArray_Add(names, "STORAGE") != 0) {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_GetAvailableStorage(), function call GCFStrArray_Add(STORAGE) failed.");
    } else if (GCFStrArray_Add(values, vc->btDevice != 0 ? "VCARD_STORAGE_BT_DEV" : "VCARD_STORAGE") != 0) {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_GetAvailableStorage(), function call GCFStrArray_Add(STORAGE value) failed.");
    } else if (vc->btDevice != 0) {
        StarRec_PAL_memset(address, 0, sizeof(address));
        if (VCardDyn_PhoneCtrlGetInstProps_Call(vc, vc->instance, address) == 1) {
            ret = 5;
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_GetAvailableStorage(), function call VCardDyn_GetInstProps_Call() failed.");
        } else if (GCFStrArray_Add(names, "BTADDR") != 0) {
            ret = 5;
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_GetAvailableStorage(), function call GCFStrArray_Add(BTADDR) failed.");
        } else if (GCFStrArray_Add(values, address) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_GetAvailableStorage(), function call GCFStrArray_Add(BTADDR value) failed.");
        }
    }
    if (ret == 1 && vc != 0) {
        if (ObjectAccessCore_DevProp_GetDevices(vc->oacore, vc->devProp, names, values, ids) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_GetAvailableStorage(), function call ObjectAccessCore_DevProp_GetDevices() failed.");
        } else if (GCFStrArray_GetNumOfItems(ids, &n) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_GetAvailableStorage(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (n == 1) {
            if (GCFStrArray_GetAsInteger(ids, 0, &vc->deviceId) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_GetAvailableStorage(), function call GCFStrArray_GetAsInteger(0) failed.");
            }
        } else if (n == 0)
            vc->deviceId = 0;
        else {
            ret = 5;
            CDispatcher_SendError2Router(vc->owner, "sVCardDyn_GetAvailableStorage(), multiple devices found.");
        }
    }
    if (names != 0)
        GCFStrArray_DeInit(&names);
    if (values != 0)
        GCFStrArray_DeInit(&values);
    if (ids != 0)
        GCFStrArray_DeInit(&ids);
    return ret;
}

void VCardDyn_GcfMsgMgr_Call_GetAvailableStorageCB(void *arg, int status)
{
    struct VCard_callCtx *ctx = arg;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (VCardDyn_GetAvailableStorage_SysCallResp(ctx->m, ctx->req, ctx->m->deviceId,
                                                         sVCardDyn_GetAvailableStorage(ctx->m)) == 0)
                ctx->req = 0;
        } else if (status == 2)
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "VCardDyn_GcfMsgMgr_Event_DADeviceDataCB(), event DATA_ACCESS_EV_DEVICEDATA aborted.");
        else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "VCardDyn_GcfMsgMgr_Event_DADeviceDataCB(), event DATA_ACCESS_EV_DEVICEDATA discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    internStarRec_PAL_free(ctx);
}
