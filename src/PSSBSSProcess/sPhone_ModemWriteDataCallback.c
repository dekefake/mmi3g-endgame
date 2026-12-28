/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneWriteCmd {
    int id;
    int type;
    void *len;
    int count;
    char *buf;
    char pad14[0x48 - 0x14];
    int flags;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *phone;
    char pad10[0xe4 - 0x10];
    int modemOpen;
    char pade8[0xc54 - 0xe8];
    void *respMgr;
    char padc58[0xc64 - 0xc58];
    void *codecMgr;
    char padc68[0xc88 - 0xc68];
    int modemState;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *str, unsigned int len, void *out, int *outLen) __asm__("StarRec_StrCodecMgrDecode");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneWriteCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_ModemWriteDataCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813e6e0");

int sPhone_ModemWriteDataCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneWriteCmd cmd;
    void *resp;
    const char *data;
    const char *codec;
    int outLen;
    int respId;
    const char *result;
    struct sPhone *p;

    result = "WRITE_ERROR_NONE";
    outLen = 0;
    resp = 0;
    respId = 0;
    codec = 0;
    data = 0;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemWriteDataCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemWriteDataCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 99;
            cmd.id = 0;
            cmd.buf = 0;
            cmd.count = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ModemWriteDataCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (p->modemOpen != 1) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ModemWriteDataCallback(): modem part of phone not opened.");
                result = "WRITE_ERROR_NOT_OPEN";
            } else if (p->modemState != 1) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ModemWriteDataCallback(): wrong phone type.");
                result = "WRITE_ERROR_DEFAULT";
            } else if (GCFStruct_GetString(msg, "data", &data) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ModemWriteDataCallback(): GCFStruct_GetString(data) failed.");
                result = "WRITE_ERROR_DEFAULT";
            } else if (GCFStruct_GetIdentifier(msg, "codec", &codec) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ModemWriteDataCallback(): GCFStruct_GetIdentifier(codec) failed.");
                result = "WRITE_ERROR_DEFAULT";
            } else {
                if (StarRec_StrCodecMgrDecode(p->codecMgr, codec, data, StarRec_PAL_strlen(data), 0, &outLen) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ModemWriteDataCallback(): StarRec_StrCodecMgrDecode() failed.");
                    err = 1;
                } else {
                    cmd.buf = internStarRec_PAL_calloc(outLen, 1);
                    if (cmd.buf == 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ModemWriteDataCallback(): StarRec_PAL_calloc() failed.");
                        err = 1;
                    } else if (StarRec_StrCodecMgrDecode(p->codecMgr, codec, data, StarRec_PAL_strlen(data), cmd.buf, &outLen) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ModemWriteDataCallback(): StarRec_StrCodecMgrDecode() failed.");
                        err = 1;
                    } else {
                        cmd.len = (void *)outLen;
                        if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ModemWriteDataCallback(): ResponseMgr_Add() failed.");
                            err = 1;
                        } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ModemWriteDataCallback(): GPhone_Execute() failed.");
                            ResponseMgr_Remove(p->respMgr, resp);
                            err = 1;
                        }
                    }
                }
            }
            if (err == 0) {
                if (StarRec_PAL_strcmp(result, "WRITE_ERROR_NONE") != 0) {
                    if (sPhone_SendGCFResp(p, resp, "error", result) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ModemWriteDataCallback(): sPhone_SendGCFResp() failed.");
                        GCFStruct_FreeGCFStruct(resp);
                        err = 1;
                    }
                }
            } else {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
                if (cmd.buf != 0)
                    internStarRec_PAL_free(cmd.buf);
            }
        }
    }
    return err;
}
