/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfNode {
    struct GcfNode *next;
    int f04[4];
    union {
        struct GcfNode *child;
        char *name;
    } u;
};

struct Gcf {
    int f00[6];
    struct GcfNode *root;
};

struct BssGap {
    void *owner;
    char pad04[0x54 - 0x04];
    void *sendCall;
    void *sendList;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetNextFV4Name(struct GcfNode *root, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StringList_Append(void *list, void *s) __asm__("GCFStruct_AppendStringListFV");
int StringList_Destroy(void *list) __asm__("GCFStruct_FreeFV");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BssGap_RespSendData(const char *error) __asm__("FUN_081aa52c");
int BssGap_EvntSendData(void) __asm__("FUN_081b3474");

int BssGap_CallSendDataCB(struct BssGap *g, struct Gcf *req) __asm__("FUN_081b37c8");

static int CopyStringList(struct Gcf *req, const char *name, void **list)
{
    int ok = 1;
    struct GcfNode *node = 0;
    int count = 0;
    struct GcfNode *e;

    if (GCFStruct_GetNextFV4Name(req->root, name, &node) != 0 || GCFStruct_CountListElements(node, &count) != 0
        || (*list == 0 && GCFStruct_InitListFV(list, name) != 0))
        ok = 0;
    else if (count > 0) {
        e = node->u.child;
        while (e != 0) {
            if (StringList_Append(*list, e->u.name) != 0) {
                StringList_Destroy(*list);
                *list = 0;
                e = 0;
                ok = 0;
            } else
                e = e->next;
        }
    }
    return ok;
}

int BssGap_CallSendDataCB(struct BssGap *g, struct Gcf *req)
{
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallSendDataCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallSendDataCB(): invalid call handle.");
    else if (GCFStruct_CreateRespHeader(req, &g->sendCall) != 0)
        CDispatcher_SendError2Router(g->owner, "CallSendDataCB(): GCFStruct_CreateRespHeader() failed.");
    else if (!CopyStringList(req, "data", &g->sendList)) {
        CDispatcher_SendError2Router(bssgap.owner, "CallSendDataCB(): CopyStringList() failed.");
        BssGap_RespSendData("SEND_DATA_ERROR_DEFAULT");
    } else if (BssGap_EvntSendData() == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "CallSendDataCB(): EvntSendData() failed.");
        BssGap_RespSendData("SEND_DATA_ERROR_DEFAULT");
    } else
        BssGap_RespSendData("SEND_DATA_ERROR_NONE");
    BSS_Unlock();
    return 0;
}
