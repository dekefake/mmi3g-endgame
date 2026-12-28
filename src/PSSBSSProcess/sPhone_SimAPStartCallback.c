/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneSimAPCmd {
    int id;
    int type;
    union {
        struct {
            int devId;
            int sapRole;
            int muxChnl;
            int dataFrmt;
            int beaconPer;
        } p;
        char *str[16];
    } u;
    int flags;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *phone;
    char pad10[0xe0 - 0x10];
    int notOpen;
    char pade4[0xc54 - 0xe4];
    void *respMgr;
    char padc58[0x1018 - 0xc58];
    int paused;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendSimAPResp(struct sPhone *p, void *gcf, const char *simapResult, const char *result) __asm__("FUN_08129030");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneSimAPCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SimAPStartCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08132aec");

int sPhone_SimAPStartCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneSimAPCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    const char *param = 0;
    int respId = 0;
    struct sPhone *p;
    char *s;
    int i;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SimAPStartCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SimAPStartCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 22;
            cmd.id = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SimAPStartCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetString(msg, "param", &param) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SimAPStartCallback(): GCFStruct_GetIdentifier(action) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SimAPStartCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SimAPStartCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                s = StarRec_PAL_strstr(param, "dev_id=");
                if (s != 0) {
                    i = 7;
                    cmd.u.p.devId = s[i] - '0';
                    for (i++; s[i] >= '0' && s[i] <= '9'; i++) {
                        cmd.u.p.devId *= 10;
                        cmd.u.p.devId += s[i] - '0';
                    }
                } else {
                    cmd.u.p.devId = 0;
                    CDispatcher_SendError2Router(p->owner, "sPhone_SimAPStartCallback(): Parameter dev_id missing.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                s = StarRec_PAL_strstr(param, "sap_role=");
                if (s != 0)
                    cmd.u.p.sapRole = s[9] - '0';
                else {
                    cmd.u.p.sapRole = 0;
                    CDispatcher_SendError2Router(p->owner, "sPhone_SimAPStartCallback(): Parameter sap_role missing.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                s = StarRec_PAL_strstr(param, "mux_chnl=");
                if (s != 0)
                    cmd.u.p.muxChnl = s[9] - '0';
                else {
                    cmd.u.p.muxChnl = 0;
                    CDispatcher_SendError2Router(p->owner, "sPhone_SimAPStartCallback(): Parameter mux_chnl missing.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                s = StarRec_PAL_strstr(param, "data_frmt=");
                if (s != 0)
                    cmd.u.p.dataFrmt = s[10] - '0';
                else {
                    cmd.u.p.dataFrmt = 0;
                    CDispatcher_SendError2Router(p->owner, "sPhone_SimAPStartCallback(): Parameter data_frmt missing.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                s = StarRec_PAL_strstr(param, "beacon_per=");
                if (s != 0)
                    cmd.u.p.beaconPer = s[11] - '0';
                else {
                    cmd.u.p.beaconPer = 0;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SimAPStartCallback(): Parameter beacon_per missing.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                    if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SimAPStartCallback(): ResponseMgr_Add() failed.");
                        err = 1;
                    } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_SimAPStartCallback(): GPhone_Execute() failed.");
                        ResponseMgr_Remove(p->respMgr, resp);
                        err = 1;
                    }
                }
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendSimAPResp(p, resp, "PHONE_SIMAP_RESULT_ERR_UNSPECIFIED", result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SimAPStartCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
