/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct DataAccess_state {
    int f0;
    int f4;
    int f8;
    int pending;
};

struct DataAccess {
    void *owner;
    char pad4[0x90 - 4];
    void *sysCallMgr;
    char pad94[0x98 - 0x94];
    const char *srcAddr;
    char pad9c[0x158 - 0x9c];
    struct DataAccess_state *state;
};

struct PBAP_PullParam {
    int btHandle;
    const char *pObjectName;
    int maxCount;
    int vcOffset;
    const char *vcFilter;
    int vcFormat;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssPbapFormat_toStr(int v, const char **out) __asm__("FUN_080626e0");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int DataAccess_BssPBAP_PullPhoneBook_SendCall(struct DataAccess *da, const char *pSysCallName,
                                              struct PBAP_PullParam *pCallParam) __asm__("FUN_080bb3c4");

int DataAccess_BssPBAP_PullPhoneBook_SendCall(struct DataAccess *da, const char *pSysCallName,
                                              struct PBAP_PullParam *pCallParam)
{
    int ret = 0;
    struct GCFStruct *gcf = 0;
    const char *format = 0;

    if (da == 0)
        ret = 1;
    else if (da->owner == 0)
        ret = 1;
    else if (pSysCallName == 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "DataAccess_BssPBAP_PullPhoneBook_SendCall(), invalid Parameter [pSysCallName].");
    } else if (pCallParam == 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "DataAccess_BssPBAP_PullPhoneBook_SendCall(), invalid Parameter [pCallParam].");
    } else if (GCFStruct_Init(&gcf) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "DataAccess_BssPBAP_PullPhoneBook_SendCall(), GCFStruct_Init() failed.");
    } else {
        gcf->type = 1;
        if (GCFStruct_AddGCFAddr(&gcf->dst, pSysCallName) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssPBAP_PullPhoneBook_SendCall(), GCFStruct_AddGCFAddr(dest_addr) failed.");
        } else if (GCFStruct_AddGCFAddr(&gcf->src, da->srcAddr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssPBAP_PullPhoneBook_SendCall(), GCFStruct_AddGCFAddr(src_addr) failed.");
        } else if (SysCallMgr_GetNextCallId(da->sysCallMgr, &gcf->seq) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssPBAP_PullPhoneBook_SendCall(), SysCallMgr_GetNextCallId() failed.");
        } else if (GCFStruct_AppendIntFV(gcf, "handle", pCallParam->btHandle) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssPBAP_PullPhoneBook_SendCall(), GCFStruct_AppendIntFV(btHandle) failed.");
        } else if (GCFStruct_AppendStringFV(gcf, "name", pCallParam->pObjectName) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssPBAP_PullPhoneBook_SendCall(), GCFStruct_AppendIntFV(pObjectName) failed.");
        } else if (GCFStruct_AppendIntFV(gcf, "maxCount", pCallParam->maxCount) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssPBAP_PullPhoneBook_SendCall(), GCFStruct_AppendIntFV(maxCount) failed.");
        } else if (GCFStruct_AppendIntFV(gcf, "startOffset", pCallParam->vcOffset) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssPBAP_PullPhoneBook_SendCall(), GCFStruct_AppendIntFV(vcOffset) failed.");
        } else if (GCFStruct_AppendStringFV(gcf, "filter", pCallParam->vcFilter) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssPBAP_PullPhoneBook_SendCall(), GCFStruct_AppendIntFV(vcFilter) failed.");
        } else if (BssPbapFormat_toStr(pCallParam->vcFormat, &format) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssPBAP_PullPhoneBook_SendCall(): function call DataAccess_PBAP_VersionString() failed.");
        } else if (GCFStruct_AppendIdentFV(gcf, "format", format) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssFBusServiceWrite_SendCall(), GCFStruct_AppendIdentFV(vcFormat) failed.");
        } else if (CDispatcher_SendGCFStruct2Router(da->owner, gcf) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssPBAP_PullPhoneBook_SendCall(), CDispatcher_SendGCFStruct2Router() failed.");
        }
        da->state->pending = 1;
        if (ret != 0 && gcf != 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    return ret;
}
