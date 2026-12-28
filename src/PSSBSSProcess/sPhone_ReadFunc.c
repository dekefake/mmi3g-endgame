/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct sPhoneChan {
    int handle;
    char *data;
    int len;
    int pos;
    int callId;
    int pending;
};

struct sPhone {
    void *owner;
    char pad04[0x1c - 0x04];
    const char *addr;
    struct sPhoneChan chan[8];
    int closing;
    char pade4[0xc50 - 0xe4];
    void *mutex;
    char padc54[0xc70 - 0xc54];
    void *callMgr;
    char padc74[0xedc - 0xc74];
    const char *codec;
    char padee0[0xeec - 0xee0];
    const char *dstAddr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPhone_ReadFunc(void *handle, void *buf, int size, int idx) __asm__("FUN_081212d4");

int sPhone_ReadFunc(void *handle, void *buf, int size, int idx)
{
    int ret = 0;
    struct GCFStruct *gcf = 0;
    struct sPhone *p;
    struct sPhoneChan *c;
    char *data;

    if (handle == 0)
        ret = -1;
    else {
        p = handle;
        c = &p->chan[idx];
        if (buf == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadFunc(): invalid parameter.");
            ret = -1;
        } else if (p->closing != 0)
            ret = -1;
        else if (StarRec_PAL_MutexWait(p->mutex) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadFunc(): StarRec_PAL_MutexWait() failed.");
            ret = -1;
        } else {
            data = c->data;
            if (data == 0) {
                if (c->pending == 0) {
                    if (GCFStruct_Init(&gcf) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_ReadFunc(): GCFStruct_Init() failed.");
                        ret = -1;
                    } else if (GCFStruct_AddGCFAddr(&gcf->dst, p->addr) != 0
                               || GCFStruct_AddGCFAddr(&gcf->src, p->dstAddr) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_ReadFunc(): GCFStruct_AddGCFAddr() failed.");
                        ret = -1;
                    } else if (SysCallMgr_GetNextCallId(p->callMgr, &gcf->seq) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_ReadFunc(): SysCallMgr_GetNextCallId() failed.");
                        ret = -1;
                    } else {
                        gcf->type = 1;
                        c->callId = gcf->seq;
                        if (GCFStruct_AppendIntFV(gcf, "handle", p->chan[idx].handle) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ReadFunc(): GCFStruct_AppendIntFV() failed.");
                            ret = -1;
                        } else if (GCFStruct_AppendIdentFV(gcf, "codec", p->codec) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ReadFunc(): GCFStruct_AppendIdentFV(codec) failed.");
                            ret = -1;
                        } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
                            ret = -1;
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ReadFunc(): CDispatcher_SendGCFStruct2Router() failed.");
                            c->callId = 0;
                        } else
                            c->pending = 1;
                    }
                }
                size = 0;
                if (ret < 0 && gcf != 0)
                    GCFStruct_FreeGCFStruct(gcf);
            } else {
                if (c->pos + size > c->len)
                    size = c->len - c->pos;
                if (StarRec_PAL_memcpy(buf, data + c->pos, size) == 0) {
                    ret = -1;
                    CDispatcher_SendError2Router(p->owner, "sPhone_ReadFunc(): gcf_strncpy() failed.");
                } else {
                    c->pos += size;
                    if (c->pos == c->len) {
                        internStarRec_PAL_free(c->data);
                        c->data = 0;
                        c->len = 0;
                        c->pos = 0;
                        c->callId = 0;
                        c->pending = 0;
                    }
                }
            }
            if (ret == 0)
                ret = size;
            if (StarRec_PAL_MutexSignal(p->mutex) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadFunc(): StarRec_PAL_MutexSignal() failed.");
                ret = -1;
            }
        }
    }
    return ret;
}
