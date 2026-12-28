/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

struct BssGapBusyList {
    void *call;
    void *services;
    void *versions;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

void BssGap_BusyServiceListQuery(void *req) __asm__("FUN_081b0034");

void BssGap_BusyServiceListQuery(void *req)
{
    struct BssGapBusyList busy;

    busy.call = 0;
    busy.services = 0;
    busy.versions = 0;
    if (GCFStruct_CreateRespHeader(req, &busy.call) != 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusyServiceListQuery(): GCFStruct_CreateRespHeader() failed.");
    else if (GCFStruct_InitListFV(&busy.services, "service_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyServiceListQuery(): GCFStruct_InitListFV() for service list failed.");
    else if (GCFStruct_InitListFV(&busy.versions, "version_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyServiceListQuery(): GCFStruct_InitListFV() for version list failed.");
    else if (GCFStruct_AppendFV(busy.call, busy.services) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyServiceListQuery(): GCFStruct_AppendFV() for service list failed.");
    else if (GCFStruct_AppendFV(busy.call, busy.versions) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyServiceListQuery(): GCFStruct_AppendFV() for version list failed.");
    else if (BssGap_RespCommon(&busy, "BSS_GAP_ERROR_BUSY") == 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusyServiceListQuery(): RespCommon() failed.");
}
