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
    char pad20[0x5dc - 0x20];
    struct Gcf *regCall;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, struct Gcf **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetNextFV4Name(struct GcfNode *root, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_DoneRegisterEvents(struct Gcf **call, const char *error) __asm__("FUN_081ab6e4");
int BssGap_AddRequest(const char *service, const char *name) __asm__("FUN_081b1c2c");

int BssGap_CallRegisterEventsCB(struct BssGap *g, struct Gcf *req) __asm__("FUN_081b1d14");

static int ExecRegisterEvents(struct Gcf **call, struct GcfNode *list)
{
    int ok = 0;
    int n = 0;
    struct GcfNode *e;

    for (e = list->u.child; e != 0; e = e->next) {
        if (StarRec_PAL_strcmp(e->u.name, "BSS_SEND_DATA") != 0) {
            if (BssGap_AddRequest(e->u.name, (*call)->hdr->name) == 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "ExecRegisterEvents(): AddEventDestination() failed; invalid event supplied?");
            else
                n++;
        }
    }
    if (n == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecRegisterEvents(): No events registered.");
        BssGap_DoneRegisterEvents(call, "BSS_GAP_ERROR_DEFAULT");
    } else if (BssGap_DoneRegisterEvents(call, "BSS_GAP_ERROR_NONE") == 0)
        CDispatcher_SendError2Router(bssgap.owner, "ExecRegisterEvents(): DoneRegisterEvents() failed.");
    else
        ok = 1;
    return ok;
}

int BssGap_CallRegisterEventsCB(struct BssGap *g, struct Gcf *req)
{
    struct GcfNode *list = 0;
    int count;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallRegisterEventsCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallRegisterEventsCB(): invalid system call handle.");
    else if (g->regCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallRegisterEventsCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (GCFStruct_CreateRespHeader(req, &g->regCall) != 0)
        CDispatcher_SendError2Router(g->owner, "CallRegisterEventsCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallRegisterEventsCB(): BSS openend to receive HCI commands.");
        BssGap_DoneRegisterEvents(&g->regCall, "BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetNextFV4Name(req->root, "event_list", &list) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallRegisterEventsCB(): GCFStruct_GetString() for GCF parameter 'event_list' failed.");
        BssGap_DoneRegisterEvents(&g->regCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_CountListElements(list, &count) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallRegisterEventsCB(): GCFStruct_CountListElements() for GCF parameter 'event_list' failed.");
        BssGap_DoneRegisterEvents(&g->regCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (count == 0) {
        CDispatcher_SendError2Router(g->owner, "CallRegisterEventsCB(): GCF parameter list 'event_list' is empty.");
        BssGap_DoneRegisterEvents(&g->regCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (!ExecRegisterEvents(&g->regCall, list))
        CDispatcher_SendError2Router(bssgap.owner, "CallRegisterEventsCB(): ExecRegisterEvents() failed.");
    BSS_Unlock();
    return 0;
}
