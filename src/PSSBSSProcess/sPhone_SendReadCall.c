/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    long type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct sPhone {
    void *owner;
    char pad04[0x1c - 0x04];
    const char *addr;
    int handle;
    char pad24[0xc70 - 0x24];
    void *callMgr;
    char padc74[0xedc - 0xc74];
    const char *codec;
    char padee0[0xeec - 0xee0];
    const char *dstAddr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendReadCall(void *handle) __asm__("FUN_08121b00");

int sPhone_SendReadCall(void *handle)
{
    int err = 0;
    struct GCFStruct *gcf = 0;
    struct sPhone *p = 0;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (GCFStruct_Init(&gcf) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendReadCall(): GCFStruct_Init() failed.");
            err = 1;
        } else if (GCFStruct_AddGCFAddr(&gcf->dst, p->addr) != 0
                   || GCFStruct_AddGCFAddr(&gcf->src, p->dstAddr) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendReadCall(): GCFStruct_AddGCFAddr() failed.");
            err = 1;
        } else if (SysCallMgr_GetNextCallId(p->callMgr, &gcf->seq) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendReadCall(): SysCallMgr_GetNextCallId() failed.");
            err = 1;
        } else {
            gcf->type = 1;
            if (GCFStruct_AppendIntFV(gcf, "handle", p->handle) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SendReadCall(): GCFStruct_AppendIntFV() failed.");
                err = 1;
            } else if (GCFStruct_AppendIdentFV(gcf, "codec", p->codec) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SendReadCall(): GCFStruct_AppendIdentFV(codec) failed.");
                err = 1;
            } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SendReadCall(): CDispatcher_SendGCFStruct2Router() failed.");
                err = 1;
            }
        }
        if (err != 0 && gcf != 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    return err;
}
