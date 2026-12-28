/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct sSimService {
    void *owner;
    char pad04[0x80];
    const char *codec;
    const char *srcAddr;
};

int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int sSimService_GetNextCallId(struct sSimService *s, int *id) __asm__("FUN_08154e58");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int sSimService_SendWriteCall(struct sSimService *s, int handle, const char *dst, const char *data) __asm__("FUN_08156720");

int sSimService_SendWriteCall(struct sSimService *s, int handle, const char *dst, const char *data)
{
    int ok = 0;
    struct GCFStruct *gcf = 0;

    if (GCFStruct_Init(&gcf) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SendWriteCall()  : GCFStruct_Init() failed.");
        ok = 1;
    } else if (GCFStruct_AddGCFAddr(&gcf->dst, dst) != 0
               || GCFStruct_AddGCFAddr(&gcf->src, s->srcAddr) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SendWriteCall()  : GCFStruct_AddGCFAddr() failed.");
        ok = 1;
    } else if (sSimService_GetNextCallId(s, &gcf->seq) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SendWriteCall()  : SysCallMgr_GetNextCallId() failed.");
        ok = 1;
    } else {
        gcf->type = 1;
        if (GCFStruct_AppendIntFV(gcf, "handle", handle) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SendWriteCall()  : GCFStruct_AppendIntFV(handle) failed.");
            ok = 1;
        } else if (GCFStruct_AppendIdentFV(gcf, "codec", s->codec) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SendWriteCall()  : GCFStruct_AppendIdentFV(codec) failed.");
            ok = 1;
        } else if (GCFStruct_AppendStringFV(gcf, "data", data) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SendWriteCall()  : GCFStruct_AppendIdentFV(data) failed.");
            ok = 1;
        } else if (CDispatcher_SendGCFStruct2Router(s->owner, gcf) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SendWriteCall()  : CDispatcher_SendGCFStruct2Router() failed.");
            ok = 1;
        }
    }
    if (ok != 0 && gcf != 0)
        GCFStruct_FreeGCFStruct(gcf);
    return ok;
}
