/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    long type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct MsgQueueStatus {
    int count;
    int pad4;
    int pad8;
};

struct GcfSrv {
    void *owner;
    char pad4[0x24 - 4];
    const char *addr;
    int pad28;
    const char *dstAddr;
    char pad30[0xac - 0x30];
    int handle;
    char padb0[0xb8 - 0xb0];
    const char *codec;
    char padbc[0xc8 - 0xbc];
    int seq;
    void *mq;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, struct GCFStruct *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int GCFStruct_AppendIntFV(struct GCFStruct *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(struct GCFStruct *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int sRemoteCtrl_SendReadCall(void *handle) __asm__("FUN_080fe5c8");

int sRemoteCtrl_SendReadCall(void *handle)
{
    int failed = 0;
    struct GcfSrv *c = 0;
    struct GCFStruct *gcf = 0;
    struct MsgQueueStatus st;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (MsgQueue_GetStatus(c->mq, &st) != 0) {
            failed = 1;
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_SendReadCall(): MsgQueue_GetStatus() failed.");
        }
        if (GCFStruct_Init(&gcf) != 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_SendReadCall(): GCFStruct_Init() failed.");
            failed = 1;
        } else if (GCFStruct_AddGCFAddr(&gcf->dst, c->dstAddr) != 0 || GCFStruct_AddGCFAddr(&gcf->src, c->addr) != 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_SendReadCall(): GCFStruct_AddGCFAddr() failed.");
            failed = 1;
        } else {
            gcf->seq = c->seq++;
            gcf->type = 1;
            if (GCFStruct_AppendIntFV(gcf, "handle", c->handle) != 0) {
                CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_SendReadCall(): GCFStruct_AppendIntFV() failed.");
                failed = 1;
            } else if (GCFStruct_AppendIdentFV(gcf, "codec", c->codec) != 0) {
                CDispatcher_SendError2Router(c->owner,
                    "sRemoteCtrl_SendReadCall(): GCFStruct_AppendIdentFV(codec) failed.");
                failed = 1;
            } else if (CDispatcher_SendGCFStruct2Router(c->owner, gcf) != 0) {
                CDispatcher_SendError2Router(c->owner,
                    "sRemoteCtrl_SendReadCall(): CDispatcher_SendGCFStruct2Router() failed.");
                failed = 1;
            }
        }
        if (failed != 0 && gcf != 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    return failed;
}
