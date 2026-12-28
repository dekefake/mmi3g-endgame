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
    int pending;
};

struct DataAccess {
    void *owner;
    char pad4[0x4c - 4];
    int codec;
    char pad50[0x90 - 0x50];
    void *sysCallMgr;
    char pad94[0x98 - 0x94];
    const char *srcAddr;
    char pad9c[0xd8 - 0x9c];
    int handle;
    char paddc[0x108 - 0xdc];
    const char *pSysCallName;
    char pad10c[0x148 - 0x10c];
    struct DataAccess_state *state;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int Codec_toStr(int v, const char **out) __asm__("FUN_08062670");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int DataAccess_BssIrmcPull_SendCall(struct DataAccess *da, const char *pObjectName) __asm__("FUN_080bb234");

int DataAccess_BssIrmcPull_SendCall(struct DataAccess *da, const char *pObjectName)
{
    int ret = 0;
    struct GCFStruct *gcf = 0;
    const char *codec = 0;

    if (da == 0)
        ret = 1;
    else if (da->owner == 0)
        ret = 1;
    else if (pObjectName == 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner, "DataAccess_BssIrmcPull_SendCall(), invalid Parameter [pObjectName].");
    } else if (da->pSysCallName == 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner, "DataAccess_BssIrmcPull_SendCall(), invalid Parameter [pSysCallName].");
    } else if (Codec_toStr(da->codec, &codec) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "DataAccess_BssIrmcPull_SendCall(): function call DataAccess_StrCodecString() failed.");
    } else if (GCFStruct_Init(&gcf) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner, "DataAccess_BssIrmcPull_SendCall(), GCFStruct_Init() failed.");
    } else {
        gcf->type = 1;
        if (GCFStruct_AddGCFAddr(&gcf->dst, da->pSysCallName) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssIrmcPull_SendCall(), GCFStruct_AddGCFAddr(dest_addr) failed.");
        } else if (GCFStruct_AddGCFAddr(&gcf->src, da->srcAddr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssIrmcPull_SendCall(), GCFStruct_AddGCFAddr(src_addr) failed.");
        } else if (SysCallMgr_GetNextCallId(da->sysCallMgr, &gcf->seq) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssIrmcPull_SendCall(), SysCallMgr_GetNextCallId() failed.");
        } else if (GCFStruct_AppendIntFV(gcf, "handle", da->handle) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssIrmcPull_SendCall(), GCFStruct_AppendIntFV(handle) failed.");
        } else if (GCFStruct_AppendStringFV(gcf, "name", pObjectName) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssIrmcPull_SendCall(), GCFStruct_AppendIntFV(ObjectName) failed.");
        } else if (CDispatcher_SendGCFStruct2Router(da->owner, gcf) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssIrmcPull_SendCall(), CDispatcher_SendGCFStruct2Router() failed.");
        }
        da->state->pending = 1;
        if (ret != 0 && gcf != 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    return ret;
}
