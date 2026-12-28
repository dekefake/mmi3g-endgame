/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess_Call {
    const char *name;
    const char *n;
};

struct DataAccess_Resp {
    char pad0[8];
    int id;
    struct DataAccess_Call *call;
};

struct DataAccess_ReadObj {
    int state;
};

struct DataAccess_FbusObj {
    int f0;
    int f4;
};

struct VCardParser {
    int codec;
};

enum DataAccess_State { DATAACCESS_S0, DATAACCESS_S1 };

struct DataAccess_OppObj {
    enum DataAccess_State state;
    int f4;
    enum DataAccess_State f8;
    int order;
    int f10;
    int last;
    char pad18[0xb4 - 0x18];
    struct VCardParser parser;
};

struct DataAccess {
    void *owner;
    char pad4[0x4c - 4];
    void *irmcHandle;
    void *serviceHandle;
    void *oppHandle;
    void *pbapHandle;
    int f5c;
    char pad60[0x90 - 0x60];
    void *sysCallMgr;
    char pad94[0x9c - 0x94];
    void *gcfMsgMgr;
    char pada0[0xbc - 0xa0];
    int open;
    char padc0[0xdc - 0xc0];
    int service;
    char pade0[0x108 - 0xe0];
    const char *scPull;
    const char *scIrmcRead;
    const char *scAbort;
    const char *scServiceWrite;
    const char *scServiceRead;
    const char *scFbus;
    const char *scServiceWrite2;
    const char *scServiceRead2;
    const char *scOppRead;
    const char *scOppPush;
    const char *scOppOpen;
    const char *scPbapPull;
    const char *sc138;
    const char *scPbapRead;
    const char *scPbapAbort;
    const char *sc144;
    struct DataAccess_ReadObj *irmcObj;
    struct DataAccess_FbusObj *fbusObj;
    int f150;
    struct DataAccess_OppObj *oppObj;
    struct DataAccess_ReadObj *pbapObj;
};

enum DataAccess_Result { DATAACCESS_RESULT_0 };
enum DataAccess_BtService { DATAACCESS_BT_0 };
enum DataAccess_Error { DATAACCESS_ERROR_0 };

struct DataAccess_PullCtx {
    struct DataAccess *da;
    enum DataAccess_Result result;
    int service;
};

struct DataAccess_AbortCtx {
    struct DataAccess *da;
    enum DataAccess_Result result;
};

struct DataAccess_WriteCtx {
    struct DataAccess *da;
    void *handle;
    enum DataAccess_Result result;
    int service;
};

struct DataAccess_ServiceReadCtx {
    struct DataAccess *da;
    void *handle;
    char buf[0x800];
    unsigned int len;
    int error;
    int type;
    int f814;
};

struct DataAccess_ReadCtx {
    struct DataAccess *da;
    void *handle;
    int error;
    int service;
    struct DataAccess_ReadObj *obj;
    char *buf;
    int len;
};

struct DataAccess_OppReadCtx {
    struct DataAccess *da;
    void *handle;
    int error;
    int service;
    struct DataAccess_OppObj *obj;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(unsigned int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertSysCall");
int SysCallMgr_RecvResp(void *mgr, void *resp) __asm__("SysCallMgr_RecvResp");
int PbapResult_fromStr(const char *s, enum DataAccess_Result *out) __asm__("FUN_0806283c");
int OppResult_fromStr(const char *s, enum DataAccess_Result *out) __asm__("FUN_08062874");
int PbftpResult_fromStr(const char *s, enum DataAccess_Result *out) __asm__("FUN_080628ac");
int IrmcResult_fromStr(const char *s, enum DataAccess_Result *out) __asm__("FUN_080628c8");
int ReadError_fromStr(const char *s, int *out) __asm__("FUN_080628e4");
int WriteError_fromStr(const char *s, enum DataAccess_Result *out) __asm__("FUN_08062900");
int DataAccess_AllocateParseBuffer(struct DataAccess *m, int codec, const char *data, unsigned int len, char **buf, int *bufLen)
    __asm__("FUN_080635d0");
int DataAccess_AppendVCardParserData(struct DataAccess *m, struct VCardParser *p, int unused, const char *data) __asm__("FUN_0806436c");
int sDataAccess_GetBtService(unsigned int type, int *service) __asm__("FUN_080646e4");
void DataAccess_SCResponse_BssServiceReadCB(void *arg, int status) __asm__("FUN_080b8ed4");
void DataAccess_SCResponse_BssIrmcReadCB(void *arg, int status) __asm__("FUN_080b9000");
void DataAccess_SCResponse_BssOppReadCB(void *arg, int status) __asm__("FUN_080b92c0");
void DataAccess_SCResponse_BssOppPushCB(void *arg, int status) __asm__("FUN_080b94c0");
void DataAccess_SCResponse_BssPBAPReadCB(void *arg, int status) __asm__("FUN_080b9568");
void DataAccess_SCResponse_BssIrmcPullCB(void *arg, int status) __asm__("FUN_080b9760");
void DataAccess_SCResponse_BssPBFTPPullCB(void *arg, int status) __asm__("FUN_080b9934");
void DataAccess_SCResponse_PBAP_PullPhoneBookCB(void *arg, int status) __asm__("FUN_080b9b08");
void DataAccess_SCResponse_BssIrmcAbortCB(void *arg, int status) __asm__("FUN_080b9cf4");
void DataAccess_SCResponse_BssPBFTPAbortCB(void *arg, int status) __asm__("FUN_080b9dcc");
void DataAccess_SCResponse_BssPBAPAbortCB(void *arg, int status) __asm__("FUN_080b9ea4");
void DataAccess_SCResponse_BssServiceWriteCB(void *arg, int status) __asm__("FUN_080b9f7c");
int sDataAccess_Common_RespCB(struct DataAccess *m, struct DataAccess_Resp *resp) __asm__("FUN_08064738");

static __inline__ void sDataAccess_ServiceReadResp(struct DataAccess *const m, struct DataAccess_Resp *const resp)
{
    const char *id = 0;
    struct DataAccess_ServiceReadCtx *p = 0;
    int error = 0;
    const char *data = 0;

    if (GCFStruct_GetIdentifier(resp, "error", &id) != 0) {
        CDispatcher_SendError2Router(m->owner,
            "ERROR sDataAccess_Read_respDataDecompFunc(): GCFStruct_GetIdentifier(error) failed.");
    } else if (ReadError_fromStr(id, &error) == 1) {
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_Common_RespCB(), function call DataAccess_BssReadErrorID() failed.");
    } else if (GCFStruct_GetString(resp, "data", &data) != 0) {
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_Common_RespCB(), function call GCFStruct_GetString() failed");
    }
    if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_ServiceReadCtx))) == 0) {
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_ServiceReadCtx));
        p->da = m;
        p->type = m->service;
        p->error = error;
        p->f814 = 0;
        if ((p->len = StarRec_PAL_strlen(data)) > sizeof(p->buf)) {
            CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): GCF-String exceeds Read.pDataBuf.");
        } else if (StarRec_PAL_strcpy(p->buf, data) == 0) {
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_Common_RespCB(), StarRec_PAL_strcpy(pDataBuf) failed .");
        }
        if (sDataAccess_GetBtService(m->service, &p->type) != 0) {
            CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): sDataAccess_GetBtService() failed.");
        } else {
            switch (p->type) {
            case 1:
                p->handle = m->serviceHandle;
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssServiceReadCB) != 0) {
                    internStarRec_PAL_free(p);
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(BssFBusReadCB) failed.");
                }
                break;
            case 2:
                p->handle = m->serviceHandle;
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssServiceReadCB) != 0) {
                    internStarRec_PAL_free(p);
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(BssFBusReadCB) failed.");
                }
                break;
            default:
                internStarRec_PAL_free(p);
                break;
            }
        }
    }
}

static __inline__ void sDataAccess_IrmcReadResp(struct DataAccess *const m, struct DataAccess_Resp *const resp)
{
    const char *id = 0;
    struct DataAccess_ReadCtx *p = 0;
    int error = 0;
    const char *data = 0;

    if (GCFStruct_GetIdentifier(resp, "error", &id) != 0) {
        CDispatcher_SendError2Router(m->owner,
            "ERROR sDataAccess_Common_RespCB(): GCFStruct_GetIdentifier(error) failed.");
    } else if (ReadError_fromStr(id, &error) == 1) {
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_Common_RespCB(), function call DataAccess_BssReadErrorID() failed.");
    } else if (GCFStruct_GetString(resp, "data", &data) != 0) {
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_Common_RespCB(), function call GCFStruct_GetString() failed");
    }
    if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_ReadCtx))) == 0) {
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_ReadCtx));
        if (m->irmcObj != 0 && m->irmcObj->state == 1) {
            if (DataAccess_AllocateParseBuffer(m, 0, data, StarRec_PAL_strlen(data), &p->buf, &p->len) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(): function call DataAccess_AllocateParseBuffer() failed.");
            }
            if (sDataAccess_GetBtService(m->service, &p->service) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(): sDataAccess_GetBtService() failed.");
            }
            p->da = m;
            p->handle = m->irmcHandle;
            p->error = error;
            p->service = m->service;
            p->obj = m->irmcObj;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssIrmcReadCB) != 0) {
                internStarRec_PAL_free(p);
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(BssIrmcReadCB) failed.");
            }
        } else if (p != 0)
            internStarRec_PAL_free(p);
    }
}

static __inline__ void sDataAccess_OppReadResp(struct DataAccess *const m, struct DataAccess_Resp *const resp)
{
    const char *id = 0;
    struct DataAccess_OppReadCtx *p = 0;
    int error = 0;
    const char *data = 0;
    int *order = 0;

    if (GCFStruct_GetIdentifier(resp, "error", &id) != 0) {
        CDispatcher_SendError2Router(m->owner,
            "ERROR sDataAccess_Read_respDataDecompFunc(): GCFStruct_GetIdentifier(error) failed.");
    } else if (ReadError_fromStr(id, &error) == 1) {
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_Common_RespCB(), function call DataAccess_BssReadErrorID() failed.");
    } else if (GCFStruct_GetString(resp, "data", &data) != 0) {
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_Common_RespCB(), function call GCFStruct_GetString() failed");
    }
    if (GCFStruct_GetInteger(resp, "order", &order) != 0) {
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): GCFStruct_GetInteger() failed.");
    }
    if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_OppReadCtx))) == 0) {
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_OppReadCtx));
        if (m->oppObj != 0 && m->oppObj->state == 1) {
            if (DataAccess_AppendVCardParserData(m, &m->oppObj->parser, m->f5c, data) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(): DataAccess_AppendVCardParserData() failed.");
            }
            if (sDataAccess_GetBtService(m->service, &p->service) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(): sDataAccess_GetBtService() failed.");
            }
            m->oppObj->order = *order;
        if (*order == 1) {
            m->oppObj->last = 1;
            m->oppObj->f8 = 1;
        } else {
            m->oppObj->last = 0;
            m->oppObj->f8 = 1;
        }
        p->da = m;
            p->handle = m->oppHandle;
            p->error = error;
            p->service = m->service;
            p->obj = m->oppObj;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssOppReadCB) != 0) {
                internStarRec_PAL_free(p);
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(BssOppReadCB) failed.");
            }
        } else if (p != 0)
            internStarRec_PAL_free(p);
    }
}

static __inline__ void sDataAccess_PbapReadResp(struct DataAccess *const m, struct DataAccess_Resp *const resp)
{
    const char *id = 0;
    struct DataAccess_ReadCtx *p = 0;
    int error = 0;
    const char *data = 0;

    if (GCFStruct_GetIdentifier(resp, "error", &id) != 0) {
        CDispatcher_SendError2Router(m->owner,
            "ERROR sDataAccess_Common_RespCB(): GCFStruct_GetIdentifier(error) failed.");
    } else if (ReadError_fromStr(id, &error) == 1) {
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_Common_RespCB(), function call DataAccess_BssReadErrorID() failed.");
    } else if (GCFStruct_GetString(resp, "data", &data) != 0) {
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_Common_RespCB(), function call GCFStruct_GetString() failed");
    }
    if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_ReadCtx))) == 0) {
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_ReadCtx));
        if (m->pbapObj != 0 && m->pbapObj->state == 1) {
            if (DataAccess_AllocateParseBuffer(m, 0, data, StarRec_PAL_strlen(data), &p->buf, &p->len) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_VCardParser_DeviceData(): function call DataAccess_AllocateParseBuffer() failed.");
            }
            if (sDataAccess_GetBtService(m->service, &p->service) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(): sDataAccess_GetBtService() failed.");
            }
            p->da = m;
            p->handle = m->pbapHandle;
            p->error = error;
            p->service = m->service;
            p->obj = m->pbapObj;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssPBAPReadCB) != 0) {
                internStarRec_PAL_free(p);
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(BssPBAPReadCB) failed.");
            }
        } else if (p != 0)
            internStarRec_PAL_free(p);
    }
}

int sDataAccess_Common_RespCB(struct DataAccess *const m, struct DataAccess_Resp *const resp)
{
    int ret = 0;
    const char *name;
    const char *n;
    char buf[200];

    if (m == 0)
        ret = 1;
    else if (resp == 0)
        ret = 1;
    else if ((n = resp->call->name) == 0)
        ret = 1;
    else if (name = n, m->scPull != 0 && StarRec_PAL_strcmp(m->scPull, n) == 0) {
        if (m->service == 0) {
            struct DataAccess_PullCtx *p = 0;
            const char *id = 0;
            enum DataAccess_Result result = 15;

            if (GCFStruct_GetIdentifier(resp, "result", &id) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "ERROR sDataAccess_Common_RespCB(): GCFStruct_GetIdentifier(result) failed.");
            } else if (IrmcResult_fromStr(id, &result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(), function DataAccess_BssIrmcPullResultID() failed.");
            }
            if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_PullCtx))) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_PullCtx));
                p->da = m;
                p->result = result;
                if (sDataAccess_GetBtService(m->service, &p->service) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Common_RespCB(): sDataAccess_GetBtService() failed.");
                }
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssIrmcPullCB) != 0) {
                    internStarRec_PAL_free(p);
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(IRMC_PullPhoneBookCB) failed.");
                }
            }
        } else if (m->service == 6) {
            struct DataAccess_PullCtx *p = 0;
            const char *id = 0;
            enum DataAccess_Result result = 15;

            if (GCFStruct_GetIdentifier(resp, "result", &id) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "ERROR sDataAccess_Common_RespCB(): GCFStruct_GetIdentifier(result) failed.");
            } else if (PbftpResult_fromStr(id, &result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(), function DataAccess_BssPBFTPPullResultID() failed.");
            }
            if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_PullCtx))) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_PullCtx));
                p->da = m;
                p->result = result;
                if (sDataAccess_GetBtService(m->service, &p->service) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Common_RespCB(): sDataAccess_GetBtService() failed.");
                }
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssPBFTPPullCB) != 0) {
                    internStarRec_PAL_free(p);
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(DataAccess_SCResponse_BssPBFTPPullCB) failed.");
                }
            }
        }
    } else if (m->scAbort != 0 && StarRec_PAL_strcmp(m->scAbort, name) == 0) {
        if (m->service == 0) {
            struct DataAccess_AbortCtx *p = 0;
            const char *id = 0;
            enum DataAccess_Result result = 15;

            if (GCFStruct_GetIdentifier(resp, "error", &id) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "ERROR sDataAccess_Common_RespCB(): GCFStruct_GetIdentifier(error) failed.");
            } else if (IrmcResult_fromStr(id, &result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(), function DataAccess_BssWriteErrorID() failed.");
            }
            if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_AbortCtx))) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_AbortCtx));
                p->da = m;
                p->result = result;
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssIrmcAbortCB) != 0) {
                    internStarRec_PAL_free(p);
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(BssIrmcPullCB) failed.");
                }
            }
        } else if (m->service == 6) {
            struct DataAccess_AbortCtx *p = 0;
            enum DataAccess_Result result = 15;
            const char *id = 0;

            if (GCFStruct_GetIdentifier(resp, "error", &id) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "ERROR sDataAccess_Common_RespCB(): GCFStruct_GetIdentifier(error) failed.");
            } else if (PbftpResult_fromStr(id, &result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(), function DataAccess_BssPBFTPPullResultID() failed.");
            }
            if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_AbortCtx))) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_AbortCtx));
                p->da = m;
                p->result = result;
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssPBFTPAbortCB) != 0) {
                    internStarRec_PAL_free(p);
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(BssPBFTPAbortCB) failed.");
                }
            }
        }
    } else if ((m->scServiceWrite != 0 && StarRec_PAL_strcmp(m->scServiceWrite, name) == 0) || (m->scServiceWrite2 != 0 && StarRec_PAL_strcmp(m->scServiceWrite2, name) == 0)) {
        struct DataAccess_WriteCtx *p = 0;
        const char *id = 0;
        enum DataAccess_Result result = 2;

        if (GCFStruct_GetIdentifier(resp, "error", &id) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "ERROR sDataAccess_Common_RespCB(): GCFStruct_GetIdentifier(result) failed.");
        } else if (WriteError_fromStr(id, &result) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_OpenCallback(), function DataAccess_BssWriteErrorID() failed.");
        }
        if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_WriteCtx))) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_WriteCtx));
            p->da = m;
            p->result = result;
            p->handle = m->serviceHandle;
            if (sDataAccess_GetBtService(m->service, &p->service) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(): sDataAccess_GetBtService() failed.");
            }
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssServiceWriteCB) != 0) {
                internStarRec_PAL_free(p);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(DataAccess_SCResponse_BssServiceWriteCB) failed.");
            }
        }
    } else if (m->scOppOpen != 0 && StarRec_PAL_strcmp(m->scOppOpen, name) == 0) {
        if (m->open == 1 && m->oppObj != 0 && m->oppObj->state == 1) {
            int r = SysCallMgr_RecvResp(m->sysCallMgr, resp);

            if (r != 0) {
                if (r != 3) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Common_RespCB(), function call SysCallMgr_RecvResp() failed.");
                }
            }
        }
    } else if (m->scOppPush != 0 && StarRec_PAL_strcmp(m->scOppPush, name) == 0) {
        struct DataAccess_AbortCtx *p = 0;
        const char *id = 0;
        enum DataAccess_Result result = 1;

        if (m->open == 1 && m->oppObj != 0 && m->oppObj->state == 1) {
            if (GCFStruct_GetIdentifier(resp, "result", &id) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "ERROR sDataAccess_Common_RespCB(): GCFStruct_GetIdentifier(result) failed.");
            } else if (OppResult_fromStr(id, &result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(), function DataAccess_BssOppPushResultID() failed.");
            } else if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_AbortCtx))) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_AbortCtx));
                p->da = m;
                p->result = result;
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssOppPushCB) != 0) {
                    internStarRec_PAL_free(p);
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(BssOppPushCB) failed.");
                }
            }
        }
    } else if ((m->scServiceRead != 0 && StarRec_PAL_strcmp(m->scServiceRead, name) == 0) || (m->scServiceRead2 != 0 && StarRec_PAL_strcmp(m->scServiceRead2, name) == 0)) {
        sDataAccess_ServiceReadResp(m, resp);
    } else if (m->scIrmcRead != 0 && StarRec_PAL_strcmp(m->scIrmcRead, name) == 0) {
        sDataAccess_IrmcReadResp(m, resp);
    } else if (m->scOppRead != 0 && StarRec_PAL_strcmp(m->scOppRead, name) == 0) {
        sDataAccess_OppReadResp(m, resp);
    } else if (m->scPbapRead != 0 && StarRec_PAL_strcmp(m->scPbapRead, name) == 0) {
        sDataAccess_PbapReadResp(m, resp);
    } else if (m->scPbapPull != 0 && StarRec_PAL_strcmp(m->scPbapPull, name) == 0) {
        struct DataAccess_PullCtx *p = 0;
        const char *id = 0;
        enum DataAccess_Result result = 15;

        if (GCFStruct_GetIdentifier(resp, "result", &id) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "ERROR sDataAccess_Common_RespCB(): GCFStruct_GetIdentifier(result) failed.");
        } else if (PbapResult_fromStr(id, &result) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_Common_RespCB(), function DataAccess_PBAP_ResultID() failed.");
        }
        if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_PullCtx))) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_PullCtx));
            p->da = m;
            p->result = result;
            if (sDataAccess_GetBtService(m->service, &p->service) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(): sDataAccess_GetBtService() failed.");
            }
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_PBAP_PullPhoneBookCB) != 0) {
                internStarRec_PAL_free(p);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(BssIrmcPullCB) failed.");
            }
        }
    } else if (m->scPbapAbort != 0 && StarRec_PAL_strcmp(m->scPbapAbort, name) == 0) {
        struct DataAccess_AbortCtx *p = 0;
        const char *id = 0;
        enum DataAccess_Result result = 15;

        if (GCFStruct_GetIdentifier(resp, "result", &id) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "ERROR sDataAccess_Common_RespCB(): GCFStruct_GetIdentifier(result) failed.");
        } else if (PbapResult_fromStr(id, &result) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_OpenCallback(), function DataAccess_PBAP_ResultID() failed.");
        }
        if ((p = internStarRec_PAL_malloc(sizeof(struct DataAccess_AbortCtx))) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(p, 0, sizeof(struct DataAccess_AbortCtx));
            p->da = m;
            p->result = result;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, resp->id, p, DataAccess_SCResponse_BssPBAPAbortCB) != 0) {
                internStarRec_PAL_free(p);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Common_RespCB(), GCFMsgMgr_InsertSysCall(BssIrmcPullCB) failed.");
            }
        }
    } else if (m->scFbus != 0 && StarRec_PAL_strcmp(m->scFbus, name) == 0) {
        if (m->fbusObj == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_RespCB(): invalid Ptr (pFbusObject)");
        }
        m->fbusObj->f4 = 0;
    } else {
        StarRec_PAL_sprintf(buf, "sDataAccess_Common_RespCB(), system call <%s> could not be handled.", name);
        CDispatcher_SendInfo2Router(m->owner, buf);
    }
    return ret;
}
