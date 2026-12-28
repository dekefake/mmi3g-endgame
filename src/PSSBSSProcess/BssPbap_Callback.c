/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssPbap {
    void *owner;
    int pad04[3];
    void *codec;
};

struct BssPbapEvent {
    int type;
    union {
        unsigned int reason;
        struct {
            void *data;
            unsigned int len;
        } rx;
        struct {
            int userid;
            char *realm;
        } auth;
        struct {
            unsigned short maxCount;
            unsigned char format;
        } params;
    } u;
};

struct BssPbapCall {
    void *resp;
    int len;
    char *buf;
    char pad0c[0x22 - 0xc];
    unsigned short maxCount;
    unsigned char format;
    char pad25[0x28 - 0x25];
    char *codec;
    char pad2c[0x3c - 0x2c];
};

struct BssPbapInst {
    struct BssPbap *self;
    int id;
    int used;
    int connected;
    void *io;
    char *name;
    char pad18[0x90 - 0x18];
    struct BssPbapCall connect;
    struct BssPbapCall disconnect;
    struct BssPbapCall abort;
    struct BssPbapCall read;
    struct BssPbapCall pullPhoneBook;
    struct BssPbapCall pullvCardListing;
    struct BssPbapCall pullvCardEntry;
    struct BssPbapCall setPhoneBook;
    struct BssPbapCall auth;
    int readPending;
    char rxBuf[0xa6c];
    unsigned int rxLen;
    int pending;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int BssPbap_SendGCFResp(struct BssPbap *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bb844");
int BssPbap_SendGCFResp2(struct BssPbap *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bc46c");
void BssPbap_RespondAllCalls(struct BssPbapInst *inst, void *except) __asm__("FUN_081bb8b4");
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

int BssPbap_Callback(struct BssPbapEvent *ev, void *p) __asm__("FUN_081bd854");

int BssPbap_Callback(struct BssPbapEvent *ev, void *p)
{
    int ret = 0;
    int fail = 0;
    struct BssPbap *self = 0;
    int len = 0;
    void *evt = 0;
    struct BssPbapInst *inst;
    
    const char *err;
    const char *reason;
    const char *res;
    char *codec;
    char *buf;
    int rc;

    if (p != 0) {
        if (((struct BssPbapInst *)p)->used == 0)
            CDispatcher_SendError2Router(self->owner, "BssPbap__Callback() Instance not opened.");
        else {
            inst = p;
            self = inst->self;
            switch (ev->type) {
            case 1:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_CONNECTED");
                inst->connected = 1;
                if (inst->connect.resp != 0) {
                    if (BssPbap_SendGCFResp(self, inst->connect.resp, "result", "BSS_PBAP_OK") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): ET_CONNECTED : BssPbap__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->connect.resp);
                    inst->connect.resp = 0;
                    internStarRec_PAL_free(inst->connect.buf);
                    inst->connect.buf = 0;
                    inst->connect.len = 0;
                } else
                    CDispatcher_SendError2Router(self->owner, "BssPbap__Callback(): ET_CONNECTED without call.");
                break;
            case 2:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_CONNECT_ERROR");
                if (inst->connect.resp != 0) {
                    switch (ev->u.reason) {
                    case 0x41:
                        res = "BSS_PBAP_ERROR_UNAUTHORIZED";
                        break;
                    case 1:
                        res = "BSS_PBAP_ERROR_SERVICE_UNAVAILABLE";
                        break;
                    case 0x43:
                        res = "BSS_PBAP_ERROR_FORBIDDEN";
                        break;
                    default:
                        res = "BSS_PBAP_ERROR_DEFAULT";
                        break;
                    }
                    if (BssPbap_SendGCFResp(self, inst->connect.resp, "result", res) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): ET_CONNECT_ERROR : BssPbap__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->connect.resp);
                    inst->connect.resp = 0;
                    internStarRec_PAL_free(inst->connect.buf);
                    inst->connect.buf = 0;
                    inst->connect.len = 0;
                } else
                    CDispatcher_SendError2Router(self->owner, "BssPbap__Callback(): ET_CONNECT_ERROR without call.");
                break;
            case 3:
                inst->connected = 0;
                CDispatcher_SendInfo2Router(self->owner, "received event ET_DISCONNECTED");
                if (inst->disconnect.resp != 0) {
                    if (BssPbap_SendGCFResp(self, inst->disconnect.resp, "result", "BSS_PBAP_OK") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): ET_DISCONNECTED : BssPbap__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->disconnect.resp);
                    inst->disconnect.resp = 0;
                    internStarRec_PAL_free(inst->disconnect.buf);
                    inst->disconnect.buf = 0;
                    inst->disconnect.len = 0;
                } else if (GCFStruct_CreateEvnt(inst->name, "BSS_PBAP_DISCONNECTED", &evt) != 0)
                    CDispatcher_SendError2Router(self->owner, "BssPbap__Callback(): GCFStruct_CreateEvnt() failed.");
                else {
                    if (GCFStruct_AppendIntFV(evt, "handle", inst->id) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): GCFStruct_AppendIntFV() failed.");
                        fail = 1;
                    } else {
                        reason = ev->u.reason == 2 ? "BSS_DISCONNECT_REASON_LOCAL_TERMINATION" : "BSS_DISCONNECT_REASON_OTHER";
                        if (GCFStruct_AppendIdentFV(evt, "reason", reason) != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbap__Callback(): GCFStruct_AppendIdentFV() failed.");
                            fail = 1;
                        } else if (CDispatcher_SendGCFStruct2Router(self->owner, evt) != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbap__Callback(): CDispatcher_SendGCFStruct2Router() failed.");
                            fail = 1;
                        }
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(evt);
                    evt = 0;
                }
                BssPbap_RespondAllCalls(inst, 0);
                break;
            case 6:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_DATA_RECEIVED");
                
                if (inst->rxLen + ev->u.rx.len <= sizeof(inst->rxBuf)) {
                    StarRec_PAL_memcpy(&inst->rxBuf[inst->rxLen], ev->u.rx.data, ev->u.rx.len);
                    inst->rxLen = inst->rxLen + ev->u.rx.len;
                } else
                    CDispatcher_SendError2Router(self->owner, "BssPbap__Callback(): MsgQueue_GetStatus(): Queue full.");
                if (inst->readPending != 1)
                    break;
                codec = inst->read.codec;
                if (inst->rxLen != 0) {
                    if (StarRec_StrCodecMgrEncode(self->codec, codec, inst->rxBuf, inst->rxLen, 0, &len) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): StarRec_StrCodecMgrEncode() failed.");
                        fail = 1;
                    } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): StarRec_PAL_calloc(GCFString) failed.");
                        fail = 1;
                    } else if (StarRec_StrCodecMgrEncode(self->codec, codec, inst->rxBuf, inst->rxLen, buf, &len) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): StarRec_StrCodecMgrEncode() failed.");
                        internStarRec_PAL_free(buf);
                        fail = 1;
                    } else {
                        if (GCFStruct_AppendStringFV(inst->read.resp, "data", buf) != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbap__Callback(): GCFStruct_AppendStringFV(data) failed.");
                            fail = 1;
                        } else {
                            if (len - 1 != StarRec_PAL_strlen(buf))
                                rc = BssPbap_SendGCFResp(self, inst->read.resp, "error", "READ_ERROR_DATA_LEAK");
                            else
                                rc = BssPbap_SendGCFResp(self, inst->read.resp, "error", "READ_ERROR_NONE");
                            if (rc != 0) {
                                CDispatcher_SendError2Router(self->owner,
                                    "BssPbap__Callback(): BssPbap__SendGCFResp() failed.");
                                fail = 1;
                            }
                        }
                        internStarRec_PAL_free(buf);
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->read.resp);
                    inst->read.resp = 0;
                    inst->rxLen = 0;
                    ret = 1;
                } else
                    CDispatcher_SendError2Router(self->owner, "BssPbap__WT_CB_Read(): data in queue invalid.");
                internStarRec_PAL_free(inst->read.codec);
                inst->read.codec = 0;
                inst->readPending = 0;
                break;
            case 11:
                CDispatcher_SendInfo2Router(self->owner, "received event ET_PULL_COMPLETE");
                if (inst->pullPhoneBook.resp == 0 && inst->pullvCardListing.resp == 0 && inst->pullvCardEntry.resp == 0)
                    CDispatcher_SendError2Router(self->owner, "BssPbap__Callback(): ET_PULL_COMPLETE without call.");
                else if (inst->rxLen == 0) {
                    struct BssPbapCall *call;

                    if (inst->readPending != 0 && inst->read.resp != 0) {
                        if (GCFStruct_AppendStringFV(inst->read.resp, "data", "") != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbap__Callback(): GCFStruct_AppendStringFV(data) failed.");
                            fail = 1;
                        } else if (BssPbap_SendGCFResp(self, inst->read.resp, "error", "READ_ERROR_NONE") != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbap__Callback(): BssPbap__SendGCFResp() failed.");
                            fail = 1;
                        }
                        if (fail)
                            GCFStruct_FreeGCFStruct(inst->read.resp);
                        inst->read.resp = 0;
                        inst->readPending = 0;
                        if (inst->read.codec != 0) {
                            internStarRec_PAL_free(inst->read.codec);
                            inst->read.codec = 0;
                        }
                    }
                    call = 0;
                    if (inst->pullPhoneBook.resp != 0)
                        call = &inst->pullPhoneBook;
                    else if (inst->pullvCardListing.resp != 0)
                        call = &inst->pullvCardListing;
                    else if (inst->pullvCardEntry.resp != 0)
                        call = &inst->pullvCardEntry;
                    if (call != 0) {
                        if (BssPbap_SendGCFResp(self, call->resp, "result", "BSS_PBAP_OK") != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbap__Callback(): ET_PULL_COMPLETE: BssPbap__SendGCFResp() failed.");
                            fail = 1;
                        }
                        if (fail)
                            GCFStruct_FreeGCFStruct(call->resp);
                        call->resp = 0;
                        internStarRec_PAL_free(call->buf);
                        call->buf = 0;
                        call->len = 0;
                    }
                } else
                    inst->pending = 1;
                break;
            case 12: {
                struct BssPbapCall *call;

                CDispatcher_SendInfo2Router(self->owner, "received event ET_PULL_ERROR");
                inst->rxLen = 0;
                if (inst->read.resp != 0) {
                    if (GCFStruct_AppendStringFV(inst->read.resp, "data", "") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): GCFStruct_AppendStringFV(data) failed.");
                        fail = 1;
                    } else if (BssPbap_SendGCFResp(self, inst->read.resp, "error", "READ_ERROR_DEFAULT") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): BssPbap__SendGCFResp() failed.");
                        fail = 1;
                    }
                }
                if (fail)
                    GCFStruct_FreeGCFStruct(inst->read.resp);
                inst->read.resp = 0;
                call = 0;
                if (inst->pullPhoneBook.resp != 0)
                    call = &inst->pullPhoneBook;
                else if (inst->pullvCardListing.resp != 0)
                    call = &inst->pullvCardListing;
                else if (inst->pullvCardEntry.resp != 0)
                    call = &inst->pullvCardEntry;
                if (call != 0) {
                    switch (ev->u.reason) {
                    case 0x46:
                        err = "BSS_PBAP_ERROR_NOT_ACCEPTABLE";
                        break;
                    case 0x41:
                        err = "BSS_PBAP_ERROR_UNAUTHORIZED";
                        break;
                    case 0x40:
                        err = "BSS_PBAP_ERROR_BAD_REQUEST";
                        break;
                    case 0x43:
                        err = "BSS_PBAP_ERROR_FORBIDDEN";
                        break;
                    case 0x44:
                        err = "BSS_PBAP_ERROR_NOT_FOUND";
                        break;
                    case 0x53:
                        err = "BSS_PBAP_ERROR_SERVICE_UNAVAILABLE";
                        break;
                    case 0x4c:
                        err = "BSS_PBAP_ERROR_PRECONDITION_FAILED";
                        break;
                    case 0x51:
                        err = "BSS_PBAP_ERROR_NOT_IMPLEMENTED";
                        break;
                    case 0x61:
                        err = "BSS_PBAP_ERROR_DATABASE_LOCKED";
                        break;
                    case 0x80:
                        err = "BSS_PBAP_ERROR_LINK_DISCONNECTED";
                        break;
                    default:
                        err = "BSS_PBAP_ERROR_DEFAULT";
                        CDispatcher_SendError2Router(self->owner,
                            "ERROR BssPbap__Callback(): ET_PULL_ERROR : Unknown pull error.");
                        break;
                    }
                    if (BssPbap_SendGCFResp(self, call->resp, "result", err) != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): ET_PULL_ERROR : BssPbap__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(call->resp);
                    call->resp = 0;
                    internStarRec_PAL_free(call->buf);
                    call->buf = 0;
                    call->len = 0;
                } else
                    CDispatcher_SendError2Router(self->owner, "BssPbap__Callback(): ET_PULL_ERROR without call.");
                break;
            }
            case 13:
                CDispatcher_SendInfo2Router(self->owner, "received event IRMC_ET_SETFOLDER_COMPLETE");
                if (inst->setPhoneBook.resp != 0) {
                    struct BssPbapCall *call = &inst->setPhoneBook;
                    if (BssPbap_SendGCFResp(self, call->resp, "result", "BSS_PBAP_OK") != 0)
                        fail = 1;
                    if (fail)
                        GCFStruct_FreeGCFStruct(call->resp);
                    call->resp = 0;
                    internStarRec_PAL_free(call->buf);
                    call->buf = 0;
                    call->len = 0;
                }
                break;
            case 14:
                CDispatcher_SendInfo2Router(self->owner, "received event IRMC_ET_SETFOLDER_ERROR");
                if (inst->setPhoneBook.resp != 0) {
                    struct BssPbapCall *call = &inst->setPhoneBook;
                    if (BssPbap_SendGCFResp(self, call->resp, "result", "BSS_PBAP_ERROR_DEFAULT") != 0)
                        fail = 1;
                    if (fail)
                        GCFStruct_FreeGCFStruct(call->resp);
                    call->resp = 0;
                    internStarRec_PAL_free(call->buf);
                    call->buf = 0;
                    call->len = 0;
                }
                break;
            case 7:
                CDispatcher_SendInfo2Router(self->owner, "received event IRMC_ET_PARAMS_RECEIVED");
                if (inst->pullPhoneBook.resp != 0) {
                    inst->pullPhoneBook.maxCount = ev->u.params.maxCount;
                    inst->pullPhoneBook.format = ev->u.params.format;
                } else if (inst->pullvCardListing.resp != 0) {
                    inst->pullvCardListing.maxCount = ev->u.params.maxCount;
                    inst->pullvCardListing.format = ev->u.params.format;
                }
                break;
            case 18: {
                struct BssPbapCall *call;

                CDispatcher_SendInfo2Router(self->owner, "received event ET_ABORTED");
                inst->connected = 1;
                if (inst->abort.resp != 0) {
                    if (BssPbap_SendGCFResp(self, inst->abort.resp, "result", "BSS_PBAP_OK") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): ET_ABORTED : BssPbap__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(inst->abort.resp);
                    inst->abort.resp = 0;
                    internStarRec_PAL_free(inst->abort.buf);
                    inst->abort.buf = 0;
                    inst->abort.len = 0;
                } else
                    CDispatcher_SendError2Router(self->owner, "BssPbap__Callback(): ET_ABORTED without call.");
                inst->rxLen = 0;
                call = 0;
                if (inst->pullPhoneBook.resp != 0)
                    call = &inst->pullPhoneBook;
                else if (inst->pullvCardListing.resp != 0)
                    call = &inst->pullvCardListing;
                else if (inst->pullvCardEntry.resp != 0)
                    call = &inst->pullvCardEntry;
                if (call != 0) {
                    if (BssPbap_SendGCFResp(self, call->resp, "result", "BSS_PBAP_ERROR_ABORTED") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): ET_ABORTED : BssPbap__SendGCFResp() failed.");
                        fail = 1;
                    }
                    if (fail)
                        GCFStruct_FreeGCFStruct(call->resp);
                    call->resp = 0;
                    internStarRec_PAL_free(call->buf);
                    call->buf = 0;
                    call->len = 0;
                }
                break;
            }
            case 15:
                if (inst->name == 0)
                    CDispatcher_SendError2Router(self->owner,
                        "BssPbap__Callback(): StarRec_NULL == pInstance->device_name!");
                else {
                    CDispatcher_SendInfo2Router(self->owner, "received event ET_AUTHENTICATION_REQUIRED");
                    if (GCFStruct_CreateEvnt(inst->name, "BSS_PBAP_AUTHENTICATION_REQUIRED", &evt) != 0)
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbap__Callback(): GCFStruct_CreateEvnt() failed.");
                    else {
                        if (GCFStruct_AppendIntFV(evt, "handle", inst->id) != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssPbap__Callback(): GCFStruct_AppendIntFV() failed.");
                            fail = 1;
                        } else {
                            reason = ev->u.auth.userid == 0 ? "FALSE" : "TRUE";
                            if (GCFStruct_AppendIdentFV(evt, "useridRequired", reason) != 0) {
                                CDispatcher_SendError2Router(self->owner,
                                    "BssPbap__Callback(): GCFStruct_AppendIdentFV() failed.");
                                fail = 1;
                            } else if (GCFStruct_AppendStringFV(evt, "realm", ev->u.auth.realm) != 0) {
                                CDispatcher_SendError2Router(self->owner,
                                    "BssPbap__Callback(): GCFStruct_AppendStringFV() failed.");
                                fail = 1;
                            } else if (CDispatcher_SendGCFStruct2Router(self->owner, evt) != 0) {
                                CDispatcher_SendError2Router(self->owner,
                                    "BssPbap__Callback(): CDispatcher_SendGCFStruct2Router() failed.");
                                fail = 1;
                            }
                        }
                        if (fail)
                            GCFStruct_FreeGCFStruct(evt);
                        evt = 0;
                    }
                }
                break;
            case 16:
                CDispatcher_SendInfo2Router(self->owner, "received event IRMC_ET_AUTHENTICATION_COMPLETE");
                if (inst->auth.resp != 0) {
                    BssPbap_SendGCFResp2(self, inst->auth.resp, "result", "BSS_PBAP_OK");
                    inst->auth.resp = 0;
                } else
                    CDispatcher_SendError2Router(self->owner,
                        "BssPbap__Callback(): IRMC_ET_AUTHENTICATION_COMPLETE without call.");
                break;
            case 17:
                CDispatcher_SendInfo2Router(self->owner, "received event IRMC_ET_AUTHENTICATION_ERROR");
                if (inst->auth.resp != 0) {
                    BssPbap_SendGCFResp2(self, inst->auth.resp, "result", "BSS_PBAP_ERROR_UNAUTHORIZED");
                    inst->auth.resp = 0;
                }
                break;
            case 8:
                break;
            default:
                CDispatcher_SendInfo2Router(self->owner, "received unknown event");
                break;
            }
        }
    }
    return ret;
}
