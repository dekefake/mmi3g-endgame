/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *f0c;
    void *f10;
};

struct GcfSrv {
    void *owner;
    char pad4[0x24 - 4];
    const char *name;
    const char *addr;
    char pad2c[0xac - 0x2c];
    int handle;
    char padB0[0xb4 - 0xb0];
    void *codecMgr;
    const char *codec;
    char padBc[0xd8 - 0xbc];
    void *writeMutex;
    int seq;
    char timer[0x5a4 - 0xe0];
    int pending;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, struct GCFStruct *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen) __asm__("StarRec_StrCodecMgrEncode");
int Timer_Running(void *timer) __asm__("FUN_08104e80");
int Timer_Start(void *timer, unsigned short ms) __asm__("FUN_08104e08");
unsigned int sRemoteCtrl_ReadMsgs(struct GcfSrv *s, char *buf) __asm__("FUN_080fef88");
int sRemoteCtrl_SendWriteCall(struct GcfSrv *c) __asm__("FUN_080ff074");

int sRemoteCtrl_SendWriteCall(struct GcfSrv *c)
{
    int ret = 1;
    int failed = 0;
    int outLen = 0;
    char *out = 0;
    struct GCFStruct *gcf = 0;
    unsigned int n;
    int rc;
    char buf[0x294];
    char tmp[256];

    if (c == 0)
        return 0;
    if (StarRec_PAL_MutexWait(c->writeMutex) != 0) {
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_SendWriteCall(): StarRec_PAL_MutexWait() failed.");
        failed = 1;
    } else {
        if (c->pending != 0) {
            if (Timer_Running(c->timer) == 0) {
                StarRec_PAL_sprintf(tmp, "WARNING: sRemoteCtrl_SendWriteCall(): BSS SysCall resp %d timeout!", c->seq);
                CDispatcher_SendError2Router(c->owner, tmp);
                if (GCFStruct_Init(&gcf) != 0) {
                    CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_SendWriteCall(): GCFStruct_Init() failed.");
                    failed = 1;
                } else if (GCFStruct_AddGCFAddr(&gcf->f0c, c->addr) != 0) {
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_SendWriteCall(): GCFStruct_AddGCFAddr() failed.");
                    failed = 1;
                } else if (GCFStruct_AddGCFAddr(&gcf->f10, c->name) != 0) {
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_SendWriteCall(): GCFStruct_AddGCFAddr() failed.");
                    failed = 1;
                } else if (GCFStruct_AppendIdentFV(gcf, "error", "WRITE_ERROR_NONE") != 0) {
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_SendWriteCall(): GCFStruct_AppendIdentFV(error) failed.");
                    failed = 1;
                } else {
                    gcf->type = 2;
                    gcf->seq = c->seq;
                    if (CDispatcher_SendGCFStruct2Router(c->owner, gcf) != 0) {
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_SendWriteCall(): CDispatcher_SendGCFStruct2Router() failed.");
                        failed = 1;
                    }
                }
            }
        } else {
            n = sRemoteCtrl_ReadMsgs(c, buf);
            if (n != 0) {
                c->pending = 1;
                if (StarRec_StrCodecMgrEncode(c->codecMgr, c->codec, buf, n, out, &outLen) != 0) {
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_SendWriteCall(): StarRec_StrCodecMgrEncode() failed.");
                    failed = 1;
                } else {
                    out = internStarRec_PAL_calloc(outLen, 1);
                    if (out == 0) {
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_SendWriteCall(): StarRec_PAL_calloc() failed.");
                        failed = 1;
                    } else if (StarRec_StrCodecMgrEncode(c->codecMgr, c->codec, buf, n, out, &outLen) != 0) {
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_SendWriteCall(): StarRec_StrCodecMgrEncode() failed.");
                        failed = 1;
                    } else if (GCFStruct_Init(&gcf) != 0) {
                        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_SendWriteCall(): GCFStruct_Init() failed.");
                        failed = 1;
                    } else if (GCFStruct_AddGCFAddr(&gcf->f10, c->addr) != 0
                               || GCFStruct_AddGCFAddr(&gcf->f0c, c->name) != 0) {
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_SendWriteCall(): GCFStruct_AddGCFAddr() failed.");
                        failed = 1;
                    } else if (GCFStruct_AppendIntFV(gcf, "handle", c->handle) != 0) {
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_SendWriteCall(): GCFStruct_AppendIntFV() failed.");
                        failed = 1;
                    } else if (GCFStruct_AppendIdentFV(gcf, "codec", c->codec) != 0) {
                        if (c != 0)
                            CDispatcher_SendError2Router(c->owner,
                                "sRemoteCtrl_SendWriteCall(): GCFStruct_AppendIdentFV(codec) failed.");
                        failed = 1;
                    } else if ((rc = GCFStruct_AppendStringFV(gcf, "data", out)) != 0) {
                        if (c != 0)
                            CDispatcher_SendError2Router(c->owner,
                                "sRemoteCtrl_SendWriteCall(): GCFStruct_AppendIdentFV(data) failed.");
                        failed = 1;
                    } else {
                        gcf->type = 1;
                        c->seq++;
                        gcf->seq = c->seq;
                        if (CDispatcher_SendGCFStruct2Router(c->owner, gcf) != 0) {
                            c->pending = rc;
                            CDispatcher_SendError2Router(c->owner,
                                "sRemoteCtrl_SendWriteCall(): CDispatcher_SendGCFStruct2Router() failed.");
                            failed = 1;
                        } else {
                            Timer_Start(c->timer, 3000);
                        }
                    }
                }
            }
        }
        if (StarRec_PAL_MutexSignal(c->writeMutex) != 0) {
            if (c != 0)
                CDispatcher_SendError2Router(c->owner,
                    "sRemoteCtrl_SendWriteCall(): StarRec_PAL_MutexSignal() failed.");
            failed = 1;
        }
    }
    if (failed != 0) {
        ret = 0;
        if (gcf != 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (out != 0)
        internStarRec_PAL_free(out);
    return ret;
}
