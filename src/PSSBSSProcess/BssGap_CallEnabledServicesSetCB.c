/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfNode {
    struct GcfNode *next;
    int f04[4];
    union {
        struct GcfNode *child;
        char *name;
    } u;
};

struct GcfHeader {
    char *name;
};

struct Gcf {
    int f00[4];
    struct GcfHeader *hdr;
    int f14;
    struct GcfNode *root;
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x5e4 - 0x24];
    struct Gcf *esCall;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, struct Gcf **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetNextFV4Name(struct GcfNode *root, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_DoneEnabledServicesSet(struct Gcf **call, const char *error) __asm__("FUN_081ab758");
int BDM_EnableService(const char *name, int enable) __asm__("FUN_081d7948");

int BssGap_CallEnabledServicesSetCB(struct BssGap *g, struct Gcf *req) __asm__("FUN_081ab798");

static int ExecEnabledServicesSet(struct GcfNode *services, struct GcfNode *enables)
{
    int ok = 1;
    int n = 0;
    struct GcfNode *svc;
    struct GcfNode *ena;
    const char *res;

    for (ena = enables->u.child, svc = services->u.child; svc != 0; ena = ena->next, svc = svc->next) {        int enable = 0;
        int valid = 1;
        char buf[128] = "";

        if (StarRec_PAL_strcmp(ena->u.name, "BSS_GAP_TRUE") == 0)
            enable = 1;
        else if (StarRec_PAL_strcmp(ena->u.name, "BSS_GAP_FALSE") != 0) {
            StarRec_PAL_sprintf(buf, "ExecEnabledServicesSet(): Invalid enable value %s (\"%s\")", ena->u.name,
                svc->u.name);
            ok = 0;
            valid = 0;
            CDispatcher_SendError2Router(bssgap.owner, buf);
        }
        if (valid == 1 && BDM_EnableService(svc->u.name, enable) != 0) {
            StarRec_PAL_sprintf(buf, "ExecEnabledServicesSet(): BDM_EnableService() failed (\"%s\")", svc->u.name);
            n++;
            CDispatcher_SendError2Router(bssgap.owner, buf);
        }
    }
    if (n != 0)
        ok = 0;
    res = "BSS_GAP_ERROR_NONE";
    if (ok != 1)
        res = "BSS_GAP_ERROR_DEFAULT";
    if (BssGap_DoneEnabledServicesSet(&bssgap.esCall, res) == 0) {
        ok = 0;
        CDispatcher_SendError2Router(bssgap.owner, "ExecEnabledServicesSet(): DoneEnabledServicesSet() failed.");
    }
    return ok;
}

int BssGap_CallEnabledServicesSetCB(struct BssGap *g, struct Gcf *req)
{
    struct GcfNode *services;
    int nServices;
    struct GcfNode *enables = 0;
    int nEnables;
    struct Gcf **call;

    services = 0;
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallEnabledServicesSetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallEnabledServicesSetCB(): invalid system call handle.");
    else if (g->esCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallEnabledServicesSetCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (GCFStruct_CreateRespHeader(req, call = &g->esCall) != 0)
        CDispatcher_SendError2Router(g->owner, "CallEnabledServicesSetCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallEnabledServicesSetCB(): BSS openend to receive HCI commands.");
        BssGap_DoneEnabledServicesSet(call, "BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetNextFV4Name(req->root, "service_list", &services) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallEnabledServicesSetCB(): GCFStruct_GetString() for GCF parameter 'service_list' failed.");
        BssGap_DoneEnabledServicesSet(call, "BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_CountListElements(services, &nServices) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallEnabledServicesSetCB(): GCFStruct_CountListElements() for GCF parameter 'service_list' failed.");
        BssGap_DoneEnabledServicesSet(call, "BSS_GAP_ERROR_DEFAULT");
    } else if (nServices == 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallEnabledServicesSetCB(): GCF parameter list 'service_list' is empty.");
        BssGap_DoneEnabledServicesSet(call, "BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetNextFV4Name(req->root, "enable_list", &enables) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallEnabledServicesSetCB(): GCFStruct_GetString() for GCF parameter 'enable_list' failed.");
        BssGap_DoneEnabledServicesSet(call, "BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_CountListElements(enables, &nEnables) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallEnabledServicesSetCB(): GCFStruct_CountListElements() for GCF parameter 'enable_list' failed.");
        BssGap_DoneEnabledServicesSet(call, "BSS_GAP_ERROR_DEFAULT");
    } else if (nEnables == 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallEnabledServicesSetCB(): GCF parameter list 'enable_list' is empty.");
        BssGap_DoneEnabledServicesSet(call, "BSS_GAP_ERROR_DEFAULT");
    } else if (nServices != nEnables) {
        CDispatcher_SendError2Router(g->owner,
            "CallEnabledServicesSetCB(): Number of elements in service_list differs from enable_list.");
        BssGap_DoneEnabledServicesSet(call, "BSS_GAP_ERROR_DEFAULT");
    } else {
        g->f20 = 1;
        if (!ExecEnabledServicesSet(services, enables))
            CDispatcher_SendError2Router(bssgap.owner, "CallEnabledServicesSetCB(): ExecEnabledServicesSet() failed.");
    }
    BSS_Unlock();
    return 0;
}
