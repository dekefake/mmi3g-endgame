/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssPbftp {
    void *owner;
    int pad04[3];
    void *codec;
};

struct BssPbftpEvent {
    int type;
    union {
        unsigned int reason;
        struct {
            void *data;
            unsigned int len;
        } rx;
    } u;
};

struct BssPbftpInst {
    struct BssPbftp *self;
    int id;
    int used;
    int connected;
    void *io;
    char *name;
    char pad18[0x48 - 0x18];
    void *connResp;
    int connLen;
    char *connBuf;
    char pad54[0x60 - 0x54];
    void *discResp;
    int discLen;
    char *discBuf;
    char pad6c[0x78 - 0x6c];
    void *pullResp;
    int pullArg;
    char *pullBuf;
    char pad84[0x90 - 0x84];
    void *abortResp;
    int abortLen;
    char *abortBuf;
    char pad9c[0xa8 - 0x9c];
    void *readResp;
    char padac[0xb4 - 0xac];
    char *readCodec;
    char padb8[0xc0 - 0xb8];
    int readPending;
    char rxBuf[0xa6c];
    unsigned int rxLen;
    int pending;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int BssPbftp_SendGCFResp(struct BssPbftp *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bebfc");
void BssPbftp_RespondAllCalls(struct BssPbftpInst *inst, void *except) __asm__("FUN_081bec80");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen)
    __asm__("StarRec_StrCodecMgrEncode");

int BssPbftp_Callback(struct BssPbftpEvent *ev, void *p) __asm__("FUN_081c03ac");

int BssPbftp_Callback(struct BssPbftpEvent *ev, void *p)
{
    int ret = 0;
    int fail = 0;
    struct BssPbftp *self = 0;
    int len = 0;
    void *evt = 0;
    struct BssPbftpInst *inst;
    const char *err;
    const char *reason;
    char *codec;
    char *buf;
    int rc;

    if (p != 0) {
        if (((struct BssPbftpInst *)p)->used == 0)
            CDispatcher_SendError2Router(self->owner, "BssPbftp__Callback() Instance not opened.");
        else {
            inst = p;
            self = inst->self;
            switch (ev->type) {
            case 1:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_CONNECTED");
                inst->connected = 1;
                if (inst->connResp != 0) {
                    if (BssPbftp_SendGCFResp(self, inst->connResp, "error", "BSS_PBFTP_OK") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): ET_CONNECTED : BssPbftp__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->connResp);
                    inst->connResp = 0;
                    internStarRec_PAL_free(inst->connBuf);
                    inst->connBuf = 0;
                    inst->connLen = 0;
                } else
                    CDispatcher_SendError2Router(self->owner, "BssPbftp__Callback(): ET_CONNECTED without call.");
                break;
            case 2:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_CONNECT_ERROR");
                if (BssPbftp_SendGCFResp(self, inst->connResp, "error", "BSS_PBFTP_ERROR_DEFAULT") != 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssPbftp__Callback(): ET_CONNECT_ERROR : BssPbftp__SendGCFResp() failed.");
                    fail = 1;
                }
                if (fail)
                    GCFStruct_FreeGCFStruct(inst->connResp);
                inst->connResp = 0;
                internStarRec_PAL_free(inst->connBuf);
                inst->connBuf = 0;
                inst->connLen = 0;
                break;
            case 3:
                inst->connected = 0;
                CDispatcher_SendInfo2Router(self->owner, "received event ET_DISCONNECTED");
                if (inst->discResp != 0) {
                    if (BssPbftp_SendGCFResp(self, inst->discResp, "error", "BSS_PBFTP_OK") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): ET_DISCONNECTED : BssPbftp__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->discResp);
                    inst->discResp = 0;
                    internStarRec_PAL_free(inst->discBuf);
                    inst->discBuf = 0;
                    inst->discLen = 0;
                } else if (GCFStruct_CreateEvnt(inst->name, "BSS_PBFTP_DISCONNECTED", &evt) != 0)
                    CDispatcher_SendError2Router(self->owner, "BssPbftp__Callback(): GCFStruct_CreateEvnt() failed.");
                else {
                    if (GCFStruct_AppendIntFV(evt, "handle", inst->id) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): GCFStruct_AppendIntFV() failed.");
                        fail = 1;
                    } else {
                        reason = ev->u.reason == 2 ? "BSS_DISCONNECT_REASON_LOCAL_TERMINATION" : "BSS_DISCONNECT_REASON_OTHER";
                        if (GCFStruct_AppendIdentFV(evt, "reason", reason) != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbftp__Callback(): GCFStruct_AppendIdentFV() failed.");
                            fail = 1;
                        } else if (CDispatcher_SendGCFStruct2Router(self->owner, evt) != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbftp__Callback(): CDispatcher_SendGCFStruct2Router() failed.");
                            fail = 1;
                        }
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(evt);
                    evt = 0;
                }
                BssPbftp_RespondAllCalls(inst, 0);
                break;
            case 6:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_DATA_RECEIVED");
                __asm__ volatile ("" : : "r" (fail));
                if (inst->rxLen + ev->u.rx.len <= sizeof(inst->rxBuf)) {
                    StarRec_PAL_memcpy(&inst->rxBuf[inst->rxLen], ev->u.rx.data, ev->u.rx.len);
                    inst->rxLen = inst->rxLen + ev->u.rx.len;
                } else
                    CDispatcher_SendError2Router(self->owner,
                        "BssPbftp__Callback(): MsgQueue_GetStatus(): Queue full.");
                if (inst->readPending != 1)
                    break;
                codec = inst->readCodec;
                if (inst->rxLen != 0) {
                    if (StarRec_StrCodecMgrEncode(self->codec, codec, inst->rxBuf, inst->rxLen, 0, &len) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): StarRec_StrCodecMgrEncode() failed.");
                        fail = 1;
                    } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): StarRec_PAL_calloc(GCFString) failed.");
                        fail = 1;
                    } else if (StarRec_StrCodecMgrEncode(self->codec, codec, inst->rxBuf, inst->rxLen, buf, &len) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): StarRec_StrCodecMgrEncode() failed.");
                        internStarRec_PAL_free(buf);
                        fail = 1;
                    } else {
                        if (GCFStruct_AppendStringFV(inst->readResp, "data", buf) != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbftp__Callback(): GCFStruct_AppendStringFV(data) failed.");
                            fail = 1;
                        } else {
                            if (len - 1 != StarRec_PAL_strlen(buf))
                                rc = BssPbftp_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_DATA_LEAK");
                            else
                                rc = BssPbftp_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_NONE");
                            if (rc != 0) {
                                CDispatcher_SendError2Router(self->owner,
                                    "BssPbftp__Callback(): BssPbftp__SendGCFResp() failed.");
                                fail = 1;
                            }
                        }
                        internStarRec_PAL_free(buf);
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->readResp);
                    inst->readResp = 0;
                    inst->rxLen = 0;
                    ret = 1;

                } else
                    CDispatcher_SendError2Router(self->owner, "BssPbftp__WT_CB_Read(): data in queue invalid.");
                internStarRec_PAL_free(inst->readCodec);
                inst->readCodec = 0;
                inst->readPending = 0;
                break;
            case 8:
                break;
            case 11:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_PULL_COMPLETE");
                if (inst->pullResp == 0)
                    CDispatcher_SendError2Router(self->owner, "BssPbftp__Callback(): ET_PULL_COMPLETE without call.");
                else if (inst->rxLen == 0) {
                    if (inst->readPending != 0 && inst->readResp != 0) {
                        if (GCFStruct_AppendStringFV(inst->readResp, "data", "") != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbftp__Callback(): GCFStruct_AppendStringFV(data) failed.");
                            fail = 1;
                        } else if (BssPbftp_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_NONE") != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbftp__Callback(): BssPbftp__SendGCFResp() failed.");
                            fail = 1;
                        }
                        if (fail)
                            GCFStruct_FreeGCFStruct(inst->readResp);
                        inst->readResp = 0;
                        inst->readPending = 0;
                        if (inst->readCodec != 0) {
                            internStarRec_PAL_free(inst->readCodec);
                            inst->readCodec = 0;
                        }
                    }
                    if (BssPbftp_SendGCFResp(self, inst->pullResp, "result", "BSS_PBFTP_OK") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): ET_PULL_COMPLETE: BssPbftp__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->pullResp);
                    inst->pullResp = 0;
                    internStarRec_PAL_free(inst->pullBuf);
                    inst->pullBuf = 0;
                    inst->pullArg = 0;
                } else
                    inst->pending = 1;
                break;
            case 12:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_PULL_ERROR");
                inst->rxLen = 0;
                if (inst->readResp != 0) {
                    if (GCFStruct_AppendStringFV(inst->readResp, "data", "") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): GCFStruct_AppendStringFV(data) failed.");
                        fail = 1;
                    } else if (BssPbftp_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_DEFAULT") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): BssPbftp__SendGCFResp() failed.");
                        fail = 1;
                    }
                }
                if (fail)
                    GCFStruct_FreeGCFStruct(inst->readResp);
                inst->readResp = 0;
                if (inst->pullResp != 0) {
                    switch (ev->u.reason) {
                    case 0x46:
                        err = "BSS_PBFTP_ERROR_NOT_ACCEPTABLE";
                        break;
                    case 0x41:
                        err = "BSS_PBFTP_ERROR_UNAUTHORIZED";
                        break;
                    case 0x40:
                        err = "BSS_PBFTP_ERROR_BAD_REQUEST";
                        break;
                    case 0x43:
                        err = "BSS_PBFTP_ERROR_FORBIDDEN";
                        break;
                    case 0x44:
                        err = "BSS_PBFTP_ERROR_NOT_FOUND";
                        break;
                    case 0x53:
                        err = "BSS_PBFTP_ERROR_SERVICE_UNAVAILABLE";
                        break;
                    case 0x4c:
                        err = "BSS_PBFTP_ERROR_PRECONDITION_FAILED";
                        break;
                    case 0x51:
                        err = "BSS_PBFTP_ERROR_NOT_IMPLEMENTED";
                        break;
                    case 0x61:
                        err = "BSS_PBFTP_ERROR_DATABASE_LOCKED";
                        break;
                    case 0x80:
                        err = "BSS_PBFTP_ERROR_LINK_DISCONNECTED";
                        break;
                    default:
                        err = "BSS_PBFTP_ERROR_DEFAULT";
                        CDispatcher_SendError2Router(self->owner,
                            "ERROR BssPbftp__Callback(): ET_PULL_ERROR : Unknown pull error.");
                        break;
                    }
                    if (BssPbftp_SendGCFResp(self, inst->pullResp, "result", err) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): ET_PULL_ERROR : BssPbftp__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->pullResp);
                    inst->pullResp = 0;
                    internStarRec_PAL_free(inst->pullBuf);
                    inst->pullBuf = 0;
                    inst->pullArg = 0;
                } else
                    CDispatcher_SendError2Router(self->owner, "BssPbftp__Callback(): ET_PULL_ERROR without call.");
                break;
            case 18:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_ABORTED");
                inst->connected = 1;
                if (inst->abortResp != 0) {
                    if (BssPbftp_SendGCFResp(self, inst->abortResp, "error", "BSS_PBFTP_OK") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): ET_ABORTED : BssPbftp__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->abortResp);
                    inst->abortResp = 0;
                    internStarRec_PAL_free(inst->abortBuf);
                    inst->abortBuf = 0;
                    inst->abortLen = 0;
                } else
                    CDispatcher_SendError2Router(self->owner, "BssPbftp__Callback(): ET_ABORTED without call.");
                inst->rxLen = 0;
                if (inst->pullResp != 0) {
                    if (BssPbftp_SendGCFResp(self, inst->pullResp, "result", "BSS_PBFTP_ERROR_ABORTED") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__Callback(): ET_ABORTED : BssPbftp__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->pullResp);
                    inst->pullResp = 0;
                    internStarRec_PAL_free(inst->pullBuf);
                    inst->pullBuf = 0;
                    inst->pullArg = 0;
                }
                break;
            default:
                CDispatcher_SendInfo2Router(self->owner, "received unknown event");
                break;
            }
        }
    }
    return ret;
}
