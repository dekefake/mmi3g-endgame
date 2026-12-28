/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneReadCmd {
    int id;
    int type;
    int len;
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
    char padc58[0xee0 - 0xc58];
    const char *codec;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneReadCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SendReadStringResp(void *p, void *gcf, const char *ident, const char *value,
                              const char *resultIdent, const char *result) __asm__("FUN_08127108");
int sPhone_ModemReadDataCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813e4bc");

int sPhone_ModemReadDataCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneReadCmd cmd;
    const char *result = "READ_ERROR_NONE";
    void *resp = 0;
    const char *codec = 0;
    int respId = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemReadDataCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemReadDataCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 100;
            cmd.len = 128;
            cmd.id = 0;
            cmd.buf = 0;
            cmd.count = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ModemReadDataCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (p->modemOpen != 1)
                CDispatcher_SendError2Router(p->owner, "sPhone_ModemReadDataCallback(): phone not opened.");
            else if (GCFStruct_GetIdentifier(msg, "codec", &codec) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ModemReadDataCallback(): GCFStruct_GetIdentifier(codec) failed.");
            else {
                if (StarRec_PAL_strcmp("CODEC_NONE", codec) == 0)
                    p->codec = "CODEC_NONE";
                else if (StarRec_PAL_strcmp("CODEC_HEX", codec) == 0)
                    p->codec = "CODEC_HEX";
                else {
                    p->codec = "CODEC_HEX";
                    CDispatcher_SendError2Router(p->owner, "sPhone_ModemReadDataCallback(): invalid codec.");
                    err = 1;
                }
                if (err == 0) {
                    cmd.buf = internStarRec_PAL_calloc(cmd.len, 1);
                    if (cmd.buf == 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ModemReadDataCallback(): StarRec_PAL_calloc() failed.");
                        err = 1;
                    } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ModemReadDataCallback(): ResponseMgr_Add() failed.");
                        err = 1;
                    } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ModemReadDataCallback(): GPhone_Execute() failed.");
                        ResponseMgr_Remove(p->respMgr, resp);
                        err = 1;
                    }
                    if (err == 0) {
                        if (StarRec_PAL_strcmp(result, "READ_ERROR_NONE") != 0) {
                            if (sPhone_SendReadStringResp(p, resp, "data", "", "error", result) != 0) {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_ModemReadDataCallback(): sPhone_SendGCFResp() failed.");
                                GCFStruct_FreeGCFStruct(resp);
                                err = 1;
                            }
                        }
                    } else {
                        if (cmd.buf != 0) {
                            internStarRec_PAL_free(cmd.buf);
                            cmd.buf = 0;
                        }
                        if (resp != 0)
                            GCFStruct_FreeGCFStruct(resp);
                    }
                } else if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    return err;
}
