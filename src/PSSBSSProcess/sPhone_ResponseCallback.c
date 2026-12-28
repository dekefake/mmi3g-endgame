/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFAddr {
    const char *name;
};

struct GCFStruct {
    int type;
    int pad4;
    int seq;
    struct GCFAddr *src;
    struct GCFAddr *dst;
    int pad14;
    struct GcfNode *fields;
};

struct GcfNode {
    struct GcfNode *next;
    char pad4[16 - 4];
    int type;
    union {
        const char *str;
        struct GcfNode *list;
    } value;
};

struct PhoneMsg {
    char *data;
    unsigned int len;
};

struct PSCFrame {
    char start;
    char version;
    unsigned char typeHigh;
    unsigned char typeLow;
    char seq;
    unsigned char lengthHigh;
    unsigned char lengthLow;
    char data[512];
    char checksum;
    char pad208;
    char valid;
    char pad20a[6];
};

struct PhoneChannel {
    int handle;
    char *data;
    int len;
    int padc;
    int seq;
    int pad14;
};

struct sPhone {
    void *owner;
    char pad004[0x018 - 0x004];
    const char *sysName;
    const char *readName;
    struct PhoneChannel channels[8];
    int readPending;
    char pad0e4[0xc50 - 0x0e4];
    void *mutex;
    char padc54[0xc58 - 0xc54];
    void *respMgr;
    char padc5c[0xc64 - 0xc5c];
    void *codecMgr;
    struct GCFStruct *handsfreeReq;
    struct GCFStruct *powerReq;
    void *sysCallMgr;
    void *sendQueue;
    void *recvQueue;
    char padc7c[0xc88 - 0xc7c];
    int phoneType;
    char padc8c[0xc94 - 0xc8c];
    struct PSCFrame frame;
    char padea4[0xeb4 - 0xea4];
    int inFrame;
    int headerDone;
    int frameDone;
    char checksum;
    unsigned int length;
    unsigned int framePos;
    unsigned int dataPos;
    int isBTPC;
    char paded4[0xed8 - 0xed4];
    char lastSeq;
    const char *codec;
    char padee0[0xf48 - 0xee0];
    int nameOffset;
    char padf4c[0xf90 - 0xf4c];
    void *eventMgr;
    char padf94[0xfe4 - 0xf94];
    int resetFrame;
    char padfe8[0xff4 - 0xfe8];
    int powerState;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *str, unsigned int len, void *out,
                              unsigned int *outLen) __asm__("StarRec_StrCodecMgrDecode");
int SysCallMgr_RecvResp(void *mgr, void *resp) __asm__("SysCallMgr_RecvResp");
int EventMgr_Send(void *mgr, const char *name, const void *data, void *composeFunc) __asm__("EventMgr_Send");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
int ResponseMgr_GetRespStruct(void *mgr, int seq, void **resp) __asm__("FUN_0813ef38");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
void sPhone_ResetPeikerFrame(struct sPhone *p) __asm__("FUN_081202f8");
int sPhone_SendGCFResp(struct sPhone *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_SendFinishUpdateResp(struct sPhone *p, void *gcf, const char *success, const char *result) __asm__("FUN_081214e4");
int sPhone_SendReadCall(void *handle) __asm__("FUN_08121b00");
int sPhone_AppendNadPower(void *gcf, struct sPhone *p) __asm__("FUN_08137720");
int sPhone_AppendDump(void *gcf, const char *dump) __asm__("FUN_081377a8");
int sPhone_ProcessNADPower(void *h, void *gcf) __asm__("FUN_0813c9e4");

static __inline__ int sPhone_ProcessPSCFrame(void *const h)
{
    struct PSCFrame ack;
    struct sPhone *p;
    int ret = 0;
    struct PhoneMsg *ackMsg = 0;
    struct PhoneMsg *msg = 0;
    int repeated = 0;
    char checksum = 0;
    unsigned int type;
    unsigned int length;

    if (h == 0)
        ret = 1;
    else {
        p = h;
        ack.start = 0xaa;
        ack.version = 1;
        ack.seq = p->frame.seq;
        ack.lengthHigh = 0;
        ack.valid = 0;
        ack.lengthLow = 1;
        if (p->checksum == p->frame.checksum) {
            p->frame.valid = 1;
            ack.typeHigh = 4;
            ack.typeLow = 0;
        } else {
            p->frame.valid = 0;
            ack.typeHigh = 4;
            ack.typeLow = 1;
        }
        type = (p->frame.typeHigh << 8) + p->frame.typeLow;
        if (type != 0x400 && type != 0x401) {
            char seq = p->frame.seq;

            if (p->lastSeq == seq) {
                if (type != 0x180)
                    repeated = 1;
            }
            p->lastSeq = p->frame.seq;
            if (repeated == 0) {
                if ((ackMsg = internStarRec_PAL_calloc(1, sizeof(*ackMsg))) == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): StarRec_PAL_calloc() failed.");
                    ret = 1;
                } else if ((ackMsg->data = internStarRec_PAL_calloc(8, 1)) == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): StarRec_PAL_calloc() failed.");
                    ret = 1;
                } else {
                    ackMsg->len = 8;
                    checksum ^= ack.start;
                    checksum ^= ack.version;
                    checksum ^= ack.typeHigh;
                    checksum ^= ack.typeLow;
                    checksum ^= ack.seq;
                    checksum ^= ack.lengthHigh;
                    checksum ^= ack.lengthLow;
                    ackMsg->data[0] = ack.start;
                    ackMsg->data[1] = ack.version;
                    ackMsg->data[2] = ack.typeHigh;
                    ackMsg->data[3] = ack.typeLow;
                    ackMsg->data[4] = ack.seq;
                    ackMsg->data[5] = ack.lengthHigh;
                    ackMsg->data[6] = ack.lengthLow;
                    ackMsg->data[7] = checksum;
                    if (MsgQueue_SendMsg(p->sendQueue, ackMsg, 250) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): MsgQueue_SendMsg() failed.");
                        ret = 1;
                    }
                }
            }
        }
        if (repeated == 0) {
            length = (p->frame.lengthHigh << 8) + p->frame.lengthLow;
            if ((msg = internStarRec_PAL_calloc(1, sizeof(*msg))) == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): StarRec_PAL_calloc() failed.");
                ret = 1;
            } else if ((msg->data = internStarRec_PAL_calloc(length + 7, 1)) == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): StarRec_PAL_calloc() failed.");
                ret = 1;
            } else {
                msg->len = length + 7;
                if (length > 0 && length < 512)
                    StarRec_PAL_memcpy(msg->data + 7, p->frame.data, length);
                msg->data[0] = p->frame.start;
                msg->data[1] = p->frame.version;
                msg->data[2] = p->frame.typeHigh;
                msg->data[3] = p->frame.typeLow;
                msg->data[4] = p->frame.seq;
                msg->data[5] = p->frame.lengthHigh;
                msg->data[6] = p->frame.lengthLow;
                msg->data[length + 6] = p->frame.checksum;
                if (MsgQueue_SendMsg(p->recvQueue, msg, 256) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): MsgQueue_SendMsg() failed.");
                    ret = 1;
                }
            }
        }
        if (ret != 0) {
            if (msg != 0) {
                if (msg->data != 0) {
                    internStarRec_PAL_free(msg->data);
                    msg->data = 0;
                }
                internStarRec_PAL_free(msg);
            }
            if (ackMsg != 0) {
                if (ackMsg->data != 0) {
                    internStarRec_PAL_free(ackMsg->data);
                    ackMsg->data = 0;
                }
                internStarRec_PAL_free(ackMsg);
            }
        }
    }
    return ret;
}

static __inline__ int sPhone_ParsePeikerFrame(void *h, const char *const str)
{
    struct sPhone *p;
    int ret = 0;
    char *buf = 0;
    unsigned int len = 0;
    unsigned int i;
    char c;

    if (h == 0)
        ret = 1;
    else if (p = h, str == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_ParsePeikerFrame(): invalid message.");
        ret = 1;
    } else {
        if (StarRec_StrCodecMgrDecode(p->codecMgr, p->codec, str, StarRec_PAL_strlen(str), buf, &len) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ParsePeikerFrame(): StarRec_StrCodecMgrDecode() failed.");
            ret = 1;
        } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ParsePeikerFrame(): StarRec_PAL_calloc() failed.");
            ret = 1;
        } else if (StarRec_StrCodecMgrDecode(p->codecMgr, p->codec, str, StarRec_PAL_strlen(str), buf, &len) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ParsePeikerFrame(): StarRec_StrCodecMgrDecode() failed.");
            ret = 1;
        } else if (p->resetFrame != 0) {
            sPhone_ResetPeikerFrame(p);
            p->resetFrame = 0;
        } else {
            for (i = 0; i < len; i++) {
                c = buf[i];
                if (p->inFrame == 0 && c == (char)0xaa) {
                    p->inFrame = 1;
                    p->framePos = 0;
                }
                if (p->inFrame != 0) {
                    if (p->headerDone == 0) {
                        switch (p->framePos) {
                        case 0:
                            p->frame.start = c;
                            break;
                        case 1:
                            p->frame.version = c;
                            break;
                        case 2:
                            p->frame.typeHigh = c;
                            break;
                        case 3:
                            p->frame.typeLow = c;
                            break;
                        case 4:
                            p->frame.seq = c;
                            break;
                        case 5:
                            p->frame.lengthHigh = c;
                            break;
                        case 6:
                            p->frame.lengthLow = c;
                            p->headerDone = 1;
                            p->length = (p->frame.lengthHigh << 8) + p->frame.lengthLow;
                            break;
                        }
                        p->checksum ^= c;
                    } else if (p->frameDone == 0) {
                        unsigned int last = p->length;

                        last -= 1;
                        if (p->length == 0)
                            p->frameDone = 1;
                        else if (p->length < 512) {
                            if (p->dataPos >= last) {
                                p->frame.checksum = c;
                                p->frameDone = 1;
                                if (sPhone_ProcessPSCFrame(p) != 0) {
                                    CDispatcher_SendError2Router(p->owner,
                                        "sPhone_ParsePeikerFrame(): sPhone_ProcessPSCFrame() failed.");
                                    ret = 1;
                                }
                                sPhone_ResetPeikerFrame(p);
                            } else {
                                p->frame.data[p->dataPos] = c;
                                p->checksum ^= c;
                                p->dataPos++;
                            }
                        } else
                            sPhone_ResetPeikerFrame(p);
                    }
                    p->framePos++;
                }
            }
            internStarRec_PAL_free(buf);
            buf = 0;
        }
        if (p->readPending == 0) {
            if (sPhone_SendReadCall(p) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ParsePeikerFrame(): sPhone_SendReadCall() failed.");
                ret = 1;
            }
        }
        if (ret != 0) {
            if (buf != 0)
                internStarRec_PAL_free(buf);
        }
    }
    return ret;
}

static __inline__ int sPhone_ProcessBTPCFrame(struct sPhone *const p)
{
    int ret = 0;
    struct PhoneMsg *msg;
    unsigned int length;
    char *frame;

    if (p == 0)
        ret = 1;
    else {
        frame = &p->frame.start;
        length = (unsigned char)frame[1];
        if ((msg = internStarRec_PAL_calloc(1, sizeof(*msg))) == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ProcessBTPCFrame(): StarRec_PAL_calloc() failed.");
            ret = 1;
        } else if ((msg->data = internStarRec_PAL_calloc(length + 3, 1)) == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ProcessBTPCFrame(): StarRec_PAL_calloc() failed.");
            ret = 1;
        } else {
            msg->len = length + 3;
            if (length > 0 && length < 512)
                StarRec_PAL_memcpy(msg->data + 3, frame + 3, length);
            msg->data[0] = frame[0];
            msg->data[1] = frame[1];
            msg->data[2] = frame[2];
            if (MsgQueue_SendMsg(p->recvQueue, msg, 256) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessBTPCFrame(): MsgQueue_SendMsg() failed.");
                ret = 1;
            }
        }
        if (ret != 0) {
            if (msg != 0) {
                if (msg->data != 0) {
                    internStarRec_PAL_free(msg->data);
                    msg->data = 0;
                }
                internStarRec_PAL_free(msg);
            }
        }
    }
    return ret;
}

static __inline__ int sPhone_ParseBTPCFrame(void *h, const char *const str)
{
    struct sPhone *p;
    int ret = 0;
    char *buf = 0;
    unsigned int len = 0;
    char *frame;
    unsigned int i;
    char c;

    if (h == 0)
        ret = 1;
    else if (p = h, frame = &p->frame.start, str == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_ParseBTPCFrame(): invalid message.");
        ret = 1;
    } else {
        if (StarRec_StrCodecMgrDecode(p->codecMgr, p->codec, str, StarRec_PAL_strlen(str), buf, &len) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ParseBTPCFrame(): StarRec_StrCodecMgrDecode() failed.");
            ret = 1;
        } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ParseBTPCFrame(): StarRec_PAL_calloc() failed.");
            ret = 1;
        } else if (StarRec_StrCodecMgrDecode(p->codecMgr, p->codec, str, StarRec_PAL_strlen(str), buf, &len) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ParseBTPCFrame(): StarRec_StrCodecMgrDecode() failed.");
            ret = 1;
        } else {
            len++;
            for (i = 0; i < len; i++) {
                c = buf[i];
                if (p->inFrame == 0 && c == (char)0xaa) {
                    p->inFrame = 1;
                    p->framePos = 0;
                }
                if (p->inFrame != 0) {
                    if (p->headerDone == 0) {
                        switch (p->framePos) {
                        case 0:
                            frame[0] = c;
                            break;
                        case 1:
                            frame[1] = c;
                            break;
                        case 2:
                            frame[2] = c;
                            p->frame.lengthLow = c;
                            p->headerDone = 1;
                            p->length = (unsigned char)frame[1];
                            break;
                        }
                    } else if (p->frameDone == 0) {
                        unsigned int last = p->length;

                        last -= 2;
                        if (p->length > 0 && p->length < 512) {
                            if (p->dataPos >= last) {
                                p->frameDone = 1;
                                if (sPhone_ProcessBTPCFrame(p) != 0) {
                                    CDispatcher_SendError2Router(p->owner,
                                        "sPhone_ParseBTPCFrame(): sPhone_ProcessPSCFrame() failed.");
                                    ret = 1;
                                }
                                sPhone_ResetPeikerFrame(p);
                            } else {
                                frame[p->dataPos + 3] = c;
                                p->dataPos++;
                            }
                        } else
                            sPhone_ResetPeikerFrame(p);
                    }
                    p->framePos++;
                }
            }
            sPhone_ResetPeikerFrame(p);
            internStarRec_PAL_free(buf);
            buf = 0;
        }
        if (p->readPending == 0) {
            if (sPhone_SendReadCall(p) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ParseBTPCFrame(): sPhone_SendReadCall() failed.");
                ret = 1;
            }
        }
        if (ret != 0) {
            if (buf != 0)
                internStarRec_PAL_free(buf);
        }
    }
    return ret;
}

static __inline__ int sPhone_SendGetHWVersionResp(struct sPhone *p, void *const gcf, const char *const result,
                                                  struct GcfNode *const def, struct GcfNode *const need)
{
    int ret = 0;
    const char *swVersion = 0;
    const char *hwVersion = 0;
    struct GcfNode *entry;
    struct GcfNode *first;
    struct GcfNode *second;

    if (p == 0)
        ret = 1;
    else if (gcf == 0 || def == 0 || need == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetHWVersionResp(): invalid parameter.");
        ret = 1;
    } else if (def->type != 5 || need->type != 5) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetHWVersionResp(): expected listlist parameter.");
        ret = 1;
    } else {
        for (entry = def->value.list; entry != 0; entry = entry->next) {
            if (entry->type != 5) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SendGetHWVersionResp(): expected list parameter.");
                ret = 1;
            } else if ((first = entry->value.list) == 0 || first->type != 2) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SendGetHWVersionResp(): invalid first element.");
                ret = 1;
            } else if ((second = first->next) == 0 || second->type != 2) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SendGetHWVersionResp(): invalid second element.");
                ret = 1;
            } else if (StarRec_PAL_strcmp(first->value.str, "ID_NAD") == 0)
                swVersion = second->value.str;
            else if (StarRec_PAL_strcmp(first->value.str, "ID_NAW") == 0)
                hwVersion = second->value.str;
        }
        if (GCFStruct_AppendStringFV(gcf, "sw_version", swVersion) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendGetHWVersionResp(): GCFStruct_AppendIdentFV() failed.");
            ret = 1;
        }
        if (GCFStruct_AppendStringFV(gcf, "hw_version", hwVersion) != 0
            || GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendGetHWVersionResp(): GCFStruct_AppendIdentFV() failed.");
            ret = 1;
        } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_SendGetHWVersionResp(): CDispatcher_SendGCFStruct2Router() failed.");
            ret = 1;
        }
    }
    return ret;
}

int sPhone_ResponseCallback(void *h, struct GCFStruct *gcf) __asm__("FUN_0813ce14");

int sPhone_ResponseCallback(void *h, struct GCFStruct *gcf)
{
    int err = 0;
    const char *ident = 0;
    const char *data = 0;
    unsigned int len = 0;
    void *resp = 0;
    const char *success = 0;
    const char *dump = 0;
    struct GcfNode *def = 0;
    struct GcfNode *need = 0;
    struct sPhone *p;
    const char *result;
    const char *update;
    int channel;
    int i;
    int r;

    if (h == 0)
        err = 1;
    else if (p = h, gcf == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): invalid message.");
        err = 1;
    } else if (gcf->type != 2) {
        CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): invalid message type.");
        err = 1;
    } else if (p->sysName != 0 && StarRec_PAL_strcmp(p->sysName, gcf->src->name) == 0) {
        switch (SysCallMgr_RecvResp(p->sysCallMgr, gcf)) {
        case 0:
        case 3:
            break;
        default:
            err = 1;
            break;
        }
    } else if (p->readName != 0 && StarRec_PAL_strcmp(p->readName, gcf->src->name) == 0) {
        if (GCFStruct_GetString(gcf, "data", &data) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): GCFStruct_GetString(data) failed.");
            err = 1;
        } else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): GCFStruct_GetIdentifier(error) failed.");
            err = 1;
        } else if (StarRec_PAL_strcmp(ident, "READ_ERROR_NONE") != 0) {
            if (StarRec_PAL_strcmp(ident, "READ_ERROR_PHONE_OFF") == 0)
                CDispatcher_SendInfo2Router(p->owner, "sPhone_ResponseCallback(): Phone is off.");
            else {
                CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): data handover failed.");
                err = 1;
            }
        } else if (p->phoneType == 3 && p->isBTPC == 0) {
            if (sPhone_ParsePeikerFrame(p, data) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): sPhone_ParsePeikerFrame() failed.");
                err = 1;
            }
        } else if (p->isBTPC != 0) {
            if (sPhone_ParseBTPCFrame(p, data) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): sPhone_ParseBTPCFrame() failed.");
                err = 1;
            }
        } else {
            channel = 0;
            for (i = 0; i < 8; i++)
                if (p->channels[i].seq == gcf->seq)
                    channel = i;
            if (StarRec_PAL_MutexWait(p->mutex) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): StarRec_PAL_MutexWait() failed.");
                err = 1;
            } else if (StarRec_StrCodecMgrDecode(p->codecMgr, p->codec, data, StarRec_PAL_strlen(data), 0, &len) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ResponseCallback(): StarRec_StrCodecMgrDecode() failed.");
                err = 1;
            } else if ((p->channels[channel].data = internStarRec_PAL_calloc(len, 1)) == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): StarRec_PAL_calloc() failed.");
                err = 1;
            } else if (StarRec_StrCodecMgrDecode(p->codecMgr, p->codec, data, StarRec_PAL_strlen(data),
                                                 p->channels[channel].data, &len) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ResponseCallback(): StarRec_StrCodecMgrDecode() failed.");
                err = 1;
            } else {
                p->channels[channel].len = len;
                if (StarRec_PAL_MutexSignal(p->mutex) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ResponseCallback(): StarRec_PAL_MutexSignal() failed.");
                    err = 1;
                }
            }
        }
    } else if (StarRec_PAL_strcmp("PhoneCtrl_SetHandsfree", gcf->src->name) == 0) {
        if (p->handsfreeReq != 0) {
            if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ResponseCallback(): GCFStruct_GetIdentifier(error) failed.");
                err = 1;
            } else {
                if (StarRec_PAL_strcmp(ident, "PHONE_CTRL_OK") == 0)
                    result = "PHONE_RESULT_OK";
                else if (StarRec_PAL_strcmp(ident, "PHONE_CTRL_TIMEOUT") == 0)
                    result = "PHONE_RESULT_TIMEOUT";
                else
                    result = "PHONE_RESULT_SYSTEM_ERROR";
                if (sPhone_SendGCFResp(p, p->handsfreeReq, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): sPhone_SendGCFResp() failed.");
                    err = 1;
                }
            }
            if (err != 0)
                GCFStruct_FreeGCFStruct(p->handsfreeReq);
            p->handsfreeReq = 0;
        }
    } else if (StarRec_PAL_strcmp("_SetPhonePower", gcf->src->name + p->nameOffset) == 0) {
        if (p->powerReq != 0) {
            if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ResponseCallback(): GCFStruct_GetIdentifier(error) failed.");
                err = 1;
            } else {
                if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_OK") == 0) {
                    result = "PHONE_RESULT_OK";
                    if (StarRec_PAL_strstr(p->powerReq->src->name, "_SwitchOFF") != 0)
                        p->powerState = 3;
                } else if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_NOT_ALLOWED") == 0)
                    result = "PHONE_RESULT_NOT_ALLOWED";
                else
                    result = "PHONE_RESULT_SYSTEM_ERROR";
                if (sPhone_SendGCFResp(p, p->powerReq, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): sPhone_SendGCFResp() failed.");
                    err = 1;
                }
            }
            if (err != 0)
                GCFStruct_FreeGCFStruct(p->powerReq);
            p->powerReq = 0;
        }
    } else if (StarRec_PAL_strcmp("NetAccess_RegisterEvents", gcf->src->name) == 0) {
        if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_ResponseCallback(): GCFStruct_GetIdentifier(result) failed.");
            err = 1;
        } else if (StarRec_PAL_strcmp("NET_ACCESS_RESULT_OK", ident) != 0)
            CDispatcher_SendError2Router(p->owner,
                "sPhone_ResponseCallback(): RegisterNADEvents call returned an error.");
    } else if (StarRec_PAL_strcmp("NetAccess_GetPhonePower", gcf->src->name) == 0) {
        if (sPhone_ProcessNADPower(p, gcf) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): sPhone_ProcessNADPower() failed.");
            err = 1;
        }
    } else if (StarRec_PAL_strcmp("NetAccess_GetIODump", gcf->src->name) == 0) {
        if (GCFStruct_GetString(gcf, "data", &dump) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): GCFStruct_GetString() failed.");
            err = 1;
        } else {
            r = EventMgr_Send(p->eventMgr, "PHONE_EV_RESET", dump, sPhone_AppendDump);
            if (r != 0 && r != 3) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessNADPower(): EventMgr_Send() failed.");
                err = 1;
            }
        }
        r = EventMgr_Send(p->eventMgr, "PHONE_EV_NADPOWER", p, sPhone_AppendNadPower);
        if (r != 0 && r != 3) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ProcessNADPower(): EventMgr_Send() failed.");
            err = 1;
        }
    } else if (StarRec_PAL_strcmp("_StartUpdate", gcf->src->name + p->nameOffset) == 0
               || StarRec_PAL_strcmp("_TransferData", gcf->src->name + p->nameOffset) == 0) {
        if (ResponseMgr_GetRespStruct(p->respMgr, gcf->seq, &resp) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): ResponseMgr_GetRespStruct() failed.");
            err = 1;
        } else if (ResponseMgr_Remove(p->respMgr, resp) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): ResponseMgr_Remove() failed.");
            err = 1;
        } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_ResponseCallback(): GCFStruct_GetIdentifier(result) failed.");
            err = 1;
        } else {
            if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_OK") == 0)
                result = "PHONE_RESULT_OK";
            else if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_NOT_ALLOWED") == 0)
                result = "PHONE_RESULT_NOT_ALLOWED";
            else if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_PARAMETER_ERROR") == 0)
                result = "PHONE_RESULT_PARAMETER_ERROR";
            else if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_NOT_OPEN") == 0)
                result = "PHONE_RESULT_NOT_OPEN";
            else
                result = "PHONE_RESULT_SYSTEM_ERROR";
            if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): sPhone_SendGCFResp() failed.");
                err = 1;
            }
        }
        if (err != 0 && resp != 0) {
            internStarRec_PAL_free(resp);
            resp = 0;
        }
    } else if (StarRec_PAL_strcmp("_FinishUpdate", gcf->src->name + p->nameOffset) == 0) {
        if (ResponseMgr_GetRespStruct(p->respMgr, gcf->seq, &resp) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): ResponseMgr_GetRespStruct() failed.");
            err = 1;
        } else if (ResponseMgr_Remove(p->respMgr, resp) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): ResponseMgr_Remove() failed.");
            err = 1;
        } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_ResponseCallback(): GCFStruct_GetIdentifier(result) failed.");
            err = 1;
        } else if (GCFStruct_GetIdentifier(gcf, "success", &success) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_ResponseCallback(): GCFStruct_GetIdentifier(success) failed.");
            err = 1;
        } else {
            if (StarRec_PAL_strcmp(success, "UPDATE_RESULT_OK") == 0)
                update = "PHONE_UPDATE_OK";
            else if (StarRec_PAL_strcmp(success, "UPDATE_RESULT_ABORTED") == 0)
                update = "PHONE_UPDATE_ABORTED";
            else
                update = "PHONE_UPDATE_ERROR";
            if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_OK") == 0)
                result = "PHONE_RESULT_OK";
            else if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_NOT_ALLOWED") == 0)
                result = "PHONE_RESULT_NOT_ALLOWED";
            else if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_PARAMETER_ERROR") == 0)
                result = "PHONE_RESULT_PARAMETER_ERROR";
            else if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_NOT_OPEN") == 0)
                result = "PHONE_RESULT_NOT_OPEN";
            else
                result = "PHONE_RESULT_SYSTEM_ERROR";
            if (sPhone_SendFinishUpdateResp(p, resp, update, result) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): sPhone_SendGCFResp() failed.");
                err = 1;
            }
        }
    } else if (StarRec_PAL_strcmp("_GetVersion", gcf->src->name + p->nameOffset) == 0) {
        if (ResponseMgr_GetRespStruct(p->respMgr, gcf->seq, &resp) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): ResponseMgr_GetRespStruct() failed.");
            err = 1;
        } else if (ResponseMgr_Remove(p->respMgr, resp) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): ResponseMgr_Remove() failed.");
            err = 1;
        } else if (GCFStruct_GetIdentifier(gcf, "getversion_error", &ident) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_ResponseCallback(): GCFStruct_GetIdentifier(result) failed.");
            err = 1;
        } else if (GCFStruct_GetNextFV4Name(gcf->fields, "def_version_list", &def) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_ResponseCallback(): GCFStruct_GetIdentifier(success) failed.");
            err = 1;
        } else if (GCFStruct_GetNextFV4Name(gcf->fields, "need_version_list", &need) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_ResponseCallback(): GCFStruct_GetIdentifier(success) failed.");
            err = 1;
        } else {
            if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_OK") == 0)
                result = "PHONE_RESULT_OK";
            else if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_NOT_ALLOWED") == 0)
                result = "PHONE_RESULT_NOT_ALLOWED";
            else if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_PARAMETER_ERROR") == 0)
                result = "PHONE_RESULT_PARAMETER_ERROR";
            else if (StarRec_PAL_strcmp(ident, "NET_ACCESS_RESULT_NOT_OPEN") == 0)
                result = "PHONE_RESULT_NOT_OPEN";
            else
                result = "PHONE_RESULT_SYSTEM_ERROR";
            if (sPhone_SendGetHWVersionResp(p, resp, result, def, need) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ResponseCallback(): sPhone_SendGCFResp() failed.");
                err = 1;
            }
        }
        if (err != 0 && resp != 0) {
            internStarRec_PAL_free(resp);
            resp = 0;
        }
    }
    return err;
}
