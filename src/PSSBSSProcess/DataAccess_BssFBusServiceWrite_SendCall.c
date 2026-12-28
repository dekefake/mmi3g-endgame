/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct DataAccess {
    void *owner;
    char pad4[0x48 - 4];
    void *codecMgr;
    char pad4c[0x90 - 0x4c];
    void *sysCallMgr;
    char pad94[0x98 - 0x94];
    const char *srcAddr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int Codec_toStr(int v, const char **out) __asm__("FUN_08062670");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen)
    __asm__("StarRec_StrCodecMgrEncode");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int DataAccess_BssFBusServiceWrite_SendCall(struct DataAccess *da, int handle, int codec, const char *pData,
                                            int len, const char *pSysCallName) __asm__("FUN_080bafd0");

int DataAccess_BssFBusServiceWrite_SendCall(struct DataAccess *da, int handle, int codec, const char *pData,
                                            const int len, const char *pSysCallName)
{
    int ret = 0;
    const char *codecStr;
    struct GCFStruct *gcf;
    int n;
    char *buf = 0;

    gcf = 0;
    codecStr = 0;
    n = 0;
    if (da == 0)
        ret = 1;
    else if (da->owner == 0)
        ret = 1;
    else if (pData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "DataAccess_BssFBusServiceWrite_SendCall(), invalid Parameter [pData].");
    } else if (pSysCallName == 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "DataAccess_BssFBusServiceWrite_SendCall(), invalid Parameter [pSysCallName].");
    } else if (Codec_toStr(codec, &codecStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "DataAccess_BssFBusServiceWrite_SendCall(): function call DataAccess_StrCodecString() failed.");
    } else if (GCFStruct_Init(&gcf) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner, "DataAccess_BssFBusServiceWrite_SendCall(), GCFStruct_Init() failed.");
    } else {
        gcf->type = 1;
        if (GCFStruct_AddGCFAddr(&gcf->dst, pSysCallName) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssFBusServiceWrite_SendCall(), GCFStruct_AddGCFAddr(dest_addr) failed.");
        } else if (GCFStruct_AddGCFAddr(&gcf->src, da->srcAddr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssFBusServiceWrite_SendCall(), GCFStruct_AddGCFAddr(src_addr) failed.");
        } else if (SysCallMgr_GetNextCallId(da->sysCallMgr, &gcf->seq) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssFBusServiceWrite_SendCall(), SysCallMgr_GetNextCallId() failed.");
        } else if (GCFStruct_AppendIntFV(gcf, "handle", handle) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssFBusServiceWrite_SendCall(), GCFStruct_AppendIntFV(handle) failed.");
        } else if (GCFStruct_AppendIdentFV(gcf, "codec", codecStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssFBusServiceWrite_SendCall(), GCFStruct_AppendIdentFV(codec) failed.");
        } else if (StarRec_StrCodecMgrEncode(da->codecMgr, codecStr, pData, len, 0, &n) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssFBusServiceWrite_SendCall(): function call StarRec_StrCodecMgrEncode() failed.");
        } else if ((buf = internStarRec_PAL_calloc(n, 1)) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssFBusServiceWrite_SendCall(): function call StarRec_PAL_calloc() failed.");
        } else {
            if (codec == 0) {
                if (StarRec_StrCodecMgrEncode(da->codecMgr, codecStr, pData, len, buf, &n) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(da->owner,
                        "DataAccess_BssFBusServiceWrite_SendCall(): function call StarRec_StrCodecMgrEncode() failed.");
                }
            } else if ((unsigned int)len > (unsigned int)n) {
                ret = 1;
                CDispatcher_SendError2Router(da->owner,
                    "DataAccess_BssFBusServiceWrite_SendCall(): Buffer (pSendBuf) to small.");
            } else if (StarRec_PAL_memcpy(buf, pData, len) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(da->owner,
                    "DataAccess_BssFBusServiceWrite_SendCall(): function call StarRec_PAL_memcpy() failed.");
            }
            if (GCFStruct_AppendStringFV(gcf, "data", buf) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(da->owner,
                    "DataAccess_BssFBusServiceWrite_SendCall(), GCFStruct_AppendStringFV(data) failed.");
            } else if (CDispatcher_SendGCFStruct2Router(da->owner, gcf) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(da->owner,
                    "DataAccess_BssFBusServiceWrite_SendCall(), CDispatcher_SendGCFStruct2Router() failed.");
            }
        }
        if (buf != 0)
            internStarRec_PAL_free(buf);
        if (ret != 0 && gcf != 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    return ret;
}
