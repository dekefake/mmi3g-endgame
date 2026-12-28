/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct bt_service {
    int (*enable)(const char *name);
    int (*disable)(void);
    void (*reset)(void);
    const char *name;
    int f16;
    int def;
    int value;
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x5e8 - 0x24];
    void *ssCall;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int StringList_Append(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int StringList_Destroy(void *list) __asm__("GCFStruct_FreeFV");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BssGap_DoneSupportedServicesGet(void **call, const char *error, void *enList, void *svcList)
    __asm__("FUN_081aba6c");
struct bt_service *bt_getServices(unsigned int *count) __asm__("FUN_081d7bc4");

int BssGap_CallSupportedServicesGetCB(struct BssGap *g, void *req) __asm__("FUN_081abb58");

static int ExecSupportedServicesGet(void **call)
{
    unsigned int count;
    void *en;
    void *svc;
    int ok = 1;
    register int z __asm__("r0") = 0;
    unsigned int i;
    struct bt_service *s;

    count = z;
    en = (void *)z;
    svc = (void *)z;

    if (GCFStruct_InitListFV(&en, "enable_list") != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "ExecSupportedServicesGet(): GCFStruct_InitListFV() for enable_list failed.");
        ok = 0;
    } else if (GCFStruct_InitListFV(&svc, "service_list") != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "ExecSupportedServicesGet(): GCFStruct_InitListFV() for service_list failed.");
        ok = 0;
    } else if ((s = bt_getServices(&count)) == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecSupportedServicesGet(): BDM_GetDriverList() failed.");
        ok = 0;
    } else {
        for (i = 0; i < count; i++) {
            if (GCFStruct_AppendIdentListFV(en, s[i].value == 1 ? "BSS_GAP_TRUE" : "BSS_GAP_FALSE") != 0) {
                CDispatcher_SendError2Router(bssgap.owner,
                    "ExecSupportedServicesGet(): GCFStruct_AppendIdentListFV() for enable_list failed.");
                ok = 0;
                break;
            }
            if (StringList_Append(svc, s[i].name) != 0) {
                CDispatcher_SendError2Router(bssgap.owner,
                    "ExecSupportedServicesGet(): GCFStruct_AppendIdentListFV() for service_list failed.");
                ok = 0;
                break;
            }
        }
    }
    if (!ok) {
        if (en != 0) {
            StringList_Destroy(en);
            en = 0;
        }
        if (svc != 0) {
            StringList_Destroy(svc);
            svc = 0;
        }
    }
    if (BssGap_DoneSupportedServicesGet(call, ok == 1 ? "BSS_GAP_ERROR_NONE" : "BSS_GAP_ERROR_DEFAULT", en, svc) == 0) {
        ok = 0;
        CDispatcher_SendError2Router(bssgap.owner, "ExecSupportedServicesGet(): DoneSupportedServicesGet() failed.");
    }
    return ok;
}

int BssGap_CallSupportedServicesGetCB(struct BssGap *g, void *req)
{
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallSupportedServicesGetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallSupportedServicesGetCB(): invalid system call handle.");
    else if (g->ssCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallSupportedServicesGetCB(): system call already busy.");
        if (GCFStruct_CreateRespHeader(req, &g->ssCall) == 0)
            BssGap_DoneSupportedServicesGet(&g->ssCall, "BSS_GAP_ERROR_BUSY", 0, 0);
        else
            CDispatcher_SendError2Router(g->owner,
                "CallSupportedServicesGetCB(): GCFStruct_CreateRespHeader() failed.");
    } else if (GCFStruct_CreateRespHeader(req, &g->ssCall) != 0)
        CDispatcher_SendError2Router(g->owner, "CallSupportedServicesGetCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallSupportedServicesGetCB(): BSS openend to receive HCI commands.");
        BssGap_DoneSupportedServicesGet(&g->ssCall, "BSS_GAP_ERROR_STATE", 0, 0);
    } else {
        g->f20 = 1;
        if (!ExecSupportedServicesGet(&g->ssCall))
            CDispatcher_SendError2Router(bssgap.owner,
                "CallSupportedServicesGetCB(): ExecSupportedServicesGet() failed.");
    }
    BSS_Unlock();
    return 0;
}
