/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct hist_entry {
    char address[18];
    char service[1];
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x5c8 - 0x24];
    void *histCall;
    void *addrList;
    void *svcList;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StringList_Append(void *list, void *s) __asm__("GCFStruct_AppendStringListFV");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BssGap_RespConnectionHistoryGet(const char *error) __asm__("FUN_081ab0d4");
unsigned history_count(void) __asm__("FUN_081e11a0");
struct hist_entry *history_get(unsigned i) __asm__("FUN_081e11b8");

int BssGap_CallConnectionHistoryGetCB(struct BssGap *g, void *req) __asm__("FUN_081b0d30");

static void ExecConnectionHistoryGet(void)
{
    unsigned int i;
    unsigned int n;
    struct hist_entry *e;

    if (bssgap.addrList == 0)
        CDispatcher_SendError2Router(bssgap.owner, "ExecConnectionHistoryGet(): address list is not initialized.");
    else if (bssgap.svcList == 0)
        CDispatcher_SendError2Router(bssgap.owner, "ExecConnectionHistoryGet(): service list is not initialized.");
    else {
        n = history_count();
        for (i = 0; i < n; i++) {
            e = history_get(i);
            if (e == 0)
                CDispatcher_SendError2Router(bssgap.owner, "ExecConnectionHistoryGet(): CH_getRecordPtr() failed.");
            else if (StringList_Append(bssgap.addrList, e->address) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "ExecConnectionHistoryGet(): GCFStruct_AppendStringListFV() for address list failed.");
            else if (StringList_Append(bssgap.svcList, e->service) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "ExecConnectionHistoryGet(): GCFStruct_AppendStringListFV() for service list failed.");
        }
        BssGap_RespConnectionHistoryGet("BSS_GAP_ERROR_NONE");
    }
}

int BssGap_CallConnectionHistoryGetCB(struct BssGap *g, void *req)
{
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallConnectionHistoryGetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallConnectionHistoryGetCB(): invalid system call handle.");
    else if (g->addrList != 0)
        CDispatcher_SendError2Router(g->owner, "CallConnectionHistoryGetCB(): address list is not empty.");
    else if (g->svcList != 0)
        CDispatcher_SendError2Router(g->owner, "CallConnectionHistoryGetCB(): service list is not empty.");
    else if (GCFStruct_InitListFV(&g->addrList, "address_list") != 0)
        CDispatcher_SendError2Router(g->owner,
            "CallConnectionHistoryGetCB(): GCFStruct_InitListFV() for address list failed.");
    else if (GCFStruct_InitListFV(&g->svcList, "service_list") != 0)
        CDispatcher_SendError2Router(g->owner,
            "CallConnectionHistoryGetCB(): GCFStruct_InitListFV() for service list failed.");
    else if (GCFStruct_CreateRespHeader(req, &g->histCall) != 0)
        CDispatcher_SendError2Router(g->owner, "CallConnectionHistoryGetCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallConnectionHistoryGetCB(): BSS openend to receive HCI commands.");
        BssGap_RespConnectionHistoryGet("BSS_GAP_ERROR_STATE");
    } else {
        g->f20 = 1;
        ExecConnectionHistoryGet();
    }
    BSS_Unlock();
    return 0;
}
