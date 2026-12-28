/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MsgQueueStatus {
    int count;
    int pad4;
    int max;
};

struct BssSppcrd {
    void *owner;
    int pad04[4];
    void *codec;
};

struct BssSppcrdReadData {
    char *data;
    int len;
};

struct BssSppcrdEvent {
    int type;
    union {
        unsigned int reason;
        struct {
            void *data;
            int len;
        } rx;
        unsigned int mode;
    } u;
};

struct BssSppcrdInst {
    struct BssSppcrd *self;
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
    void *closeResp;
    int closeLen;
    char *closeBuf;
    char pad84[0x90 - 0x84];
    void *scoResp;
    char pad94[0xa8 - 0x94];
    void *scoDiscResp;
    char padac[0xc0 - 0xac];
    void *writeResp;
    int writeLen;
    char *writeBuf;
    char padcc[0xd8 - 0xcc];
    void *readResp;
    char paddc[0xe4 - 0xdc];
    char *readCodec;
    char pade8[0x108 - 0xe8];
    void *modeResp;
    int modeLen;
    char *modeBuf;
    char pad114[0x120 - 0x114];
    int readPending;
    void *queue;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int BssSppcrd_SendGCFResp(struct BssSppcrd *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081c0cdc");
void BssSppcrd_RespondAllCalls(struct BssSppcrdInst *inst, void *except) __asm__("FUN_081c0d60");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int io_close(void *io) __asm__("FUN_081d8098");
int MsgQueue_GetStatus(void *queue, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
int StarRec_PAL_MsgQueueReceive(void *q, struct BssSppcrdReadData **msg) __asm__("MsgQueue_ReceiveMsg");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen)
    __asm__("StarRec_StrCodecMgrEncode");

int BssSppcrd_Callback(struct BssSppcrdEvent *ev, void *p) __asm__("FUN_081c34bc");

int BssSppcrd_Callback(struct BssSppcrdEvent *ev0, void *p)
{
    register struct BssSppcrdEvent *ev __asm__("r13") = ev0;
    register void *p4 __asm__("r4") = p;
    struct BssSppcrdInst *inst;
    int fail = 0;
    struct BssSppcrd *self = 0;
    struct BssSppcrdReadData *msg = 0;
    int len = 0;
    void *evt = 0;
    struct MsgQueueStatus st;
    const char *reason;
    const char *mode;
    char *codec;
    char *buf;

    if (p != 0) {
        if (((struct BssSppcrdInst *)p)->used == 0)
            CDispatcher_SendError2Router(self->owner, "BssSppcrd__Callback() Instance not opened.");
        else {
            inst = p;
            self = inst->self;
            switch (ev->type) {
            case 2:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_CONNECTED");
                inst->connected = 1;
                if (inst->connResp != 0) {
                    if (BssSppcrd_SendGCFResp(self, inst->connResp, "error", "BSS_SPPCRD_ERROR_NONE") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): ET_CONNECTED : BssSppcrd__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->connResp);
                    inst->connResp = 0;
                    internStarRec_PAL_free(inst->connBuf);
                    inst->connBuf = 0;
                    inst->connLen = 0;
                } else
                    CDispatcher_SendError2Router(self->owner, "BssSppcrd__Callback(): ET_CONNECTED without call.");
                break;
            case 3:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_CONNECT_ERROR");
                if (BssSppcrd_SendGCFResp(self, inst->connResp, "error", "BSS_SPPCRD_ERROR_DEFAULT") != 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssSppcrd__Callback(): ET_CONNECT_ERROR : BssSppcrd__SendGCFResp() failed.");
                    fail = 1;
                }
                if (fail)
                    GCFStruct_FreeGCFStruct(inst->connResp);
                inst->connResp = 0;
                internStarRec_PAL_free(inst->connBuf);
                inst->connBuf = 0;
                inst->connLen = 0;
                break;
            case 5:
                inst->connected = 0;
                CDispatcher_SendInfo2Router(self->owner, "received event ET_DISCONNECTED");
                if (inst->discResp != 0) {
                    if (BssSppcrd_SendGCFResp(self, inst->discResp, "error", "BSS_SPPCRD_ERROR_NONE") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): ET_DISCONNECTED : BssSppcrd__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->discResp);
                    inst->discResp = 0;
                    internStarRec_PAL_free(inst->discBuf);
                    inst->discBuf = 0;
                    inst->discLen = 0;
                } else if (inst->closeResp != 0) {
                    if (BssSppcrd_SendGCFResp(self, inst->closeResp, "result", "BSS_SPPCRD_ERROR_NONE") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): ET_DISCONNECTED : BssSppcrd__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->closeResp);
                    inst->closeResp = 0;
                    internStarRec_PAL_free(inst->closeBuf);
                    inst->closeBuf = 0;
                    inst->closeLen = 0;
                    io_close(inst->io);
                    inst->io = 0;
                    inst->used = 0;
                    inst->connected = 0;
                } else if (GCFStruct_CreateEvnt(inst->name, "BSS_SPPCRD_DISCONNECTED", &evt) != 0)
                    CDispatcher_SendError2Router(self->owner, "BssSppcrd__Callback(): GCFStruct_CreateEvnt() failed.");
                else {
                    if (GCFStruct_AppendIntFV(evt, "handle", inst->id) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): GCFStruct_AppendIntFV() failed.");
                        fail = 1;
                    } else {
                        switch (ev->u.reason) {
                        case 19:
                            reason = "BSS_DISCONNECT_REASON_REMOTE_TERMINATION";
                            break;
                        case 8:
                            reason = "BSS_DISCONNECT_REASON_LINK_LOSS";
                            break;
                        case 22:
                            reason = "BSS_DISCONNECT_REASON_LOCAL_TERMINATION";
                            break;
                        default:
                            reason = "BSS_DISCONNECT_REASON_OTHER";
                            break;
                        }
                        if (GCFStruct_AppendIdentFV(evt, "reason", reason) != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssSppcrd__Callback(): GCFStruct_AppendIdentFV() failed.");
                            fail = 1;
                        } else if (CDispatcher_SendGCFStruct2Router(self->owner, evt) != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssSppcrd__Callback(): CDispatcher_SendGCFStruct2Router() failed.");
                            fail = 1;
                        }
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(evt);
                    evt = 0;
                }
                BssSppcrd_RespondAllCalls(inst, 0);
                break;
            case 10:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_SCO_CONNECTED");
                if (inst->scoResp != 0) {
                    if (BssSppcrd_SendGCFResp(self, inst->scoResp, "error", "BSS_SPPCRD_ERROR_NONE") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): ET_SCO_CONNECTED : BssSppcrd__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->scoResp);
                    inst->scoResp = 0;
                } else if (GCFStruct_CreateEvnt(inst->name, "BSS_SPPCRD_CONNECTED_SCO", &evt) != 0)
                    CDispatcher_SendError2Router(self->owner, "BssSppcrd__Callback(): GCFStruct_CreateEvnt() failed.");
                else {
                    if (GCFStruct_AppendIntFV(evt, "handle", inst->id) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): GCFStruct_AppendIntFV() failed.");
                        fail = 1;
                    } else if (CDispatcher_SendGCFStruct2Router(self->owner, evt) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): CDispatcher_SendGCFStruct2Router() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(evt);
                    evt = 0;
                }
                break;
            case 11:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_SCO_CONNECT_ERROR");
                if (inst->scoResp != 0) {
                    if (BssSppcrd_SendGCFResp(self, inst->scoResp, "error", "BSS_SPPCRD_ERROR_DEFAULT") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): ET_SCO_CONNECT_ERROR : BssSppcrd__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->scoResp);
                    inst->scoResp = 0;
                } else
                    CDispatcher_SendError2Router(self->owner,
                        "BssSppcrd__Callback(): ET_SCO_CONNECT_ERROR without call.");
                break;
            case 12:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_SCO_DISCONNECTED");
                if (inst->scoDiscResp != 0) {
                    if (BssSppcrd_SendGCFResp(self, inst->scoDiscResp, "error", "BSS_SPPCRD_ERROR_NONE") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): ET_SCO_DISCONNECTED : BssSppcrd__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->scoDiscResp);
                    inst->scoDiscResp = 0;
                } else if (GCFStruct_CreateEvnt(inst->name, "BSS_SPPCRD_DISCONNECTED_SCO", &evt) != 0)
                    CDispatcher_SendError2Router(self->owner, "BssSppcrd__Callback(): GCFStruct_CreateEvnt() failed.");
                else {
                    if (GCFStruct_AppendIntFV(evt, "handle", inst->id) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): GCFStruct_AppendIntFV() failed.");
                        fail = 1;
                    } else if (CDispatcher_SendGCFStruct2Router(self->owner, evt) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): CDispatcher_SendGCFStruct2Router() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(evt);
                    evt = 0;
                }
                break;
            case 6:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_DATA_SENT");
                if (BssSppcrd_SendGCFResp(self, inst->writeResp, "error", "WRITE_ERROR_NONE") != 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssSppcrd__Callback(): ET_DATA_SENT : BssSppcrd__SendGCFResp() failed.");
                    fail = 1;
                }
                if (fail)
                    GCFStruct_FreeGCFStruct(inst->writeResp);
                inst->writeResp = 0;
                internStarRec_PAL_free(inst->writeBuf);
                inst->writeBuf = 0;
                inst->writeLen = 0;
                break;
            case 7:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_DATA_SEND_ERROR");
                if (BssSppcrd_SendGCFResp(self, inst->writeResp, "error", "WRITE_ERROR_DEFAULT") != 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssSppcrd__Callback(): ET_DATA_SEND_ERROR : BssSppcrd__SendGCFResp() failed.");
                    fail = 1;
                }
                if (fail)
                    GCFStruct_FreeGCFStruct(inst->writeResp);
                inst->writeResp = 0;
                internStarRec_PAL_free(inst->writeBuf);
                inst->writeBuf = 0;
                inst->writeLen = 0;
                break;
            case 8:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_DATA_RECEIVED");
                if (MsgQueue_GetStatus(inst->queue, &st) != 0) {
                    CDispatcher_SendError2Router(self->owner, "BssSppcrd__Callback(): MsgQueue_GetStatus() failed.");
                    fail = 1;
                } else if (st.count < st.max) {
                    msg = internStarRec_PAL_calloc(1, 8);
                    if (msg == 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): StarRec_PAL_calloc(SppcrdReadData) failed.");
                        fail = 1;
                    } else {
                        msg->data = internStarRec_PAL_calloc(ev->u.rx.len, 1);
                        if (msg->data == 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssSppcrd__Callback(): StarRec_PAL_calloc(StarRec_Byte) failed.");
                            fail = 1;
                        } else {
                            StarRec_PAL_memcpy(msg->data, ev->u.rx.data, ev->u.rx.len);
                            msg->len = ev->u.rx.len;
                            if (MsgQueue_SendMsg(inst->queue, msg, 0) != 0) {
                                CDispatcher_SendError2Router(self->owner,
                                    "BssSppcrd__Callback(): MsgQueue_SendMsg(): Error.");
                                internStarRec_PAL_free(msg->data);
                                msg->data = 0;
                                msg->len = 0;
                                internStarRec_PAL_free(msg);
                                msg = 0;
                                fail = 1;
                            } else
                                msg = 0;
                        }
                    }
                } else
                    CDispatcher_SendError2Router(self->owner,
                        "BssSppcrd__Callback(): MsgQueue_GetStatus(): Queue full.");
                if (inst->readPending != 1)
                    break;
                codec = inst->readCodec;
                if (StarRec_PAL_MsgQueueReceive(inst->queue, &msg) != 0)
                    CDispatcher_SendError2Router(self->owner, "BssSppcrd__Callback(): MsgQueue_ReceiveMsg() failed.");
                else {
                    if (msg != 0) {
                        if (StarRec_StrCodecMgrEncode(self->codec, codec, msg->data, msg->len, 0, &len) != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssSppcrd__Callback(): StarRec_StrCodecMgrEncode() failed.");
                            fail = 1;
                        } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssSppcrd__Callback(): StarRec_PAL_calloc(GCFString) failed.");
                            fail = 1;
                        } else if (StarRec_StrCodecMgrEncode(self->codec, codec, msg->data, msg->len, buf, &len) != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssSppcrd__Callback(): StarRec_StrCodecMgrEncode() failed.");
                            internStarRec_PAL_free(buf);
                            fail = 1;
                        } else {
                            if (GCFStruct_AppendStringFV(inst->readResp, "data", buf) != 0) {
                                CDispatcher_SendError2Router(self->owner,
                                    "BssSppcrd__Callback(): GCFStruct_AppendStringFV(data) failed.");
                                fail = 1;
                            } else if (len - 1 != StarRec_PAL_strlen(buf)) {
                                if (BssSppcrd_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_DATA_LEAK") != 0) {
                                    CDispatcher_SendError2Router(self->owner,
                                        "BssSppcrd__Callback(): BssSppcrd__SendGCFResp() failed.");
                                    fail = 1;
                                }
                            } else if (BssSppcrd_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_NONE") != 0) {
                                CDispatcher_SendError2Router(self->owner,
                                    "BssSppcrd__Callback(): BssSppcrd__SendGCFResp() failed.");
                                fail = 1;
                            }
                            internStarRec_PAL_free(buf);
                        }
                        if (fail)
                            GCFStruct_FreeGCFStruct(inst->readResp);
                        inst->readResp = 0;
                        internStarRec_PAL_free(msg->data);
                        msg->data = 0;
                        msg->len = 0;
                        internStarRec_PAL_free(msg);
                        msg = 0;
                    } else
                        CDispatcher_SendError2Router(self->owner, "BssSppcrd__WT_CB_Read(): data in queue invalid.");
                }
                {
                    register unsigned long pbc __asm__("r8") = 0xbc;
                    void (*fn)(void *);
                    __asm__ volatile ("" : "+r"(pbc));
                    fn = internStarRec_PAL_free;
                    __asm__ ("" : "+r"(pbc) : "r"(fn));
                    pbc += (unsigned long)inst;
                    fn(*(char **)(pbc + 40));
                    {
                        register int o120 __asm__("r0") = 0x120;
                        register int z __asm__("r2");
                        __asm__ ("" : "+r"(o120));
                        z = 0;
                        __asm__ ("" : "+r"(z) : "r"(o120));
                        *(char **)(pbc + 40) = (char *)z;
                        *(int *)((char *)inst + o120) = z;
                    }
                }

                break;
            case 14:
                if (inst->modeResp != 0 && p4 != inst->modeResp) {
                    if (BssSppcrd_SendGCFResp(self, inst->modeResp, "error", "BSS_SPPCRD_ERROR_NONE") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): SPPCRD_ET_MODE_CHANGED : BssSppcrd__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->modeResp);
                    inst->modeResp = 0;
                    internStarRec_PAL_free(inst->modeBuf);
                    inst->modeBuf = 0;
                    inst->modeLen = 0;
                    break;
                }
                {
                    register unsigned int mode_v __asm__("r4") = ev->u.mode;
                    __asm__ ("" : "+r"(mode_v));
                    switch (mode_v) {
                case 0:
                    mode = "BSS_SPPCRD_MODE_ACTIVE";
                    break;
                case 1:
                    mode = "BSS_SPPCRD_MODE_SNIFF";
                    break;
                case 2:
                    mode = "BSS_SPPCRD_MODE_PARK";
                    break;
                case 3:
                    mode = "BSS_SPPCRD_MODE_HOLD";
                    break;
                default:
                    CDispatcher_SendError2Router(self->owner, "BssSppcrd__Callback(): invalid mode.");
                    break;
                }
                }
                if (GCFStruct_CreateEvnt(inst->name, "BSS_SPPCRD_MODE_CHANGED", &evt) != 0)
                    CDispatcher_SendError2Router(self->owner, "BssSppcrd__Callback(): GCFStruct_CreateEvnt() failed.");
                else {
                    if (GCFStruct_AppendIntFV(evt, "handle", inst->id) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): GCFStruct_AppendIntFV() failed.");
                        fail = 1;
                    } else if (GCFStruct_AppendStringFV(evt, "mode", mode) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): GCFStruct_AppendIntFV() failed.");
                        fail = 1;
                    } else if (CDispatcher_SendGCFStruct2Router(self->owner, evt) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): CDispatcher_SendGCFStruct2Router() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(evt);
                    evt = 0;
                }
                break;
            case 13:
                if (inst->modeResp != 0 && p != inst->modeResp) {
                    CDispatcher_SendInfo2Router(self->owner, "received event SPPCRD_ET_MODE_CHANGE_ERROR");
                    if (BssSppcrd_SendGCFResp(self, inst->modeResp, "error", "BSS_SPPCRD_ERROR_DEFAULT") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssSppcrd__Callback(): SPPCRD_ET_MODE_CHANGE_ERROR : BssSppcrd__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->modeResp);
                    inst->modeResp = 0;
                    internStarRec_PAL_free(inst->modeBuf);
                    inst->modeBuf = 0;
                    inst->modeLen = 0;
                    break;
                }
                CDispatcher_SendInfo2Router(self->owner, "received unknown event");
                break;
            default:
                CDispatcher_SendInfo2Router(self->owner, "received unknown event");
                break;
            }
        }
    }
    return 1;
}
