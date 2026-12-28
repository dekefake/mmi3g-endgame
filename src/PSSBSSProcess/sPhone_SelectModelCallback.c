/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneModelCmd {
    int id;
    int type;
    int vendor;
    int model;
    int version;
    char pad14[0x48 - 0x14];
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
    char padc58[0xc8c - 0xc58];
    int vendor;
    int model;
    char padc94[0x1018 - 0xc94];
    int paused;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneModelCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SelectModelCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_081228d0");

int sPhone_SelectModelCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneModelCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    const char *vendor = 0;
    const char *model = 0;
    void *resp = 0;
    const char *version = 0;
    int respId = 0;
    int vendorId = 0;
    int modelId = 0;
    int versionId = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SelectModelCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SelectModelCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 6;
            cmd.id = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SelectModelCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(msg, "vendor", &vendor) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SelectModelCallback(): GCFStruct_GetIdentifier(vendor) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetIdentifier(msg, "model", &model) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SelectModelCallback(): GCFStruct_GetIdentifier(model) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetIdentifier(msg, "version", &version) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SelectModelCallback(): GCFStruct_GetIdentifier(version) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SelectModelCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SelectModelCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_UNDEFINED") == 0)
                    vendorId = 0;
                else if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_SIEMENS") == 0)
                    vendorId = 1;
                else if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_NOKIA") == 0)
                    vendorId = 2;
                else if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_MOTOROLA") == 0)
                    vendorId = 3;
                else if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_SONYERICSSON") == 0)
                    vendorId = 4;
                else if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_RIM") == 0)
                    vendorId = 5;
                else if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_SHARP") == 0)
                    vendorId = 6;
                else if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_WAVECOM") == 0)
                    vendorId = 7;
                else if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_PEIKER") == 0)
                    vendorId = 8;
                else if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_APPLE") == 0)
                    vendorId = 9;
                else if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_HB") == 0)
                    vendorId = 10;
                else if (StarRec_PAL_strcmp(vendor, "PHONE_VENDOR_SAMSUNG") == 0)
                    vendorId = 11;
                else {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SelectModelCallback(): Invalid phone vendor.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                if (StarRec_PAL_strcmp(model, "PHONE_MODEL_UNDEFINED") == 0)
                    modelId = 0;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_AC75") == 0)
                    modelId = 2;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_S55") == 0)
                    modelId = 3;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_S56") == 0)
                    modelId = 4;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_S65") == 0)
                    modelId = 5;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_S75") == 0)
                    modelId = 6;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_M75") == 0)
                    modelId = 11;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_SK65") == 0)
                    modelId = 7;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_SP65") == 0)
                    modelId = 8;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_CX75") == 0)
                    modelId = 9;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_SL75") == 0)
                    modelId = 10;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_SXG75") == 0)
                    modelId = 12;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_EF81") == 0)
                    modelId = 13;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_EL71") == 0)
                    modelId = 14;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SIEMENS_S68") == 0)
                    modelId = 15;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_3230") == 0)
                    modelId = 1;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_3650") == 0)
                    modelId = 2;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6021") == 0)
                    modelId = 3;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6230i") == 0)
                    modelId = 4;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6230") == 0)
                    modelId = 5;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6233") == 0)
                    modelId = 6;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6260") == 0)
                    modelId = 7;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6265i") == 0)
                    modelId = 8;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6310i") == 0)
                    modelId = 9;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6310") == 0)
                    modelId = 10;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6600") == 0)
                    modelId = 11;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6630") == 0)
                    modelId = 12;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6650") == 0)
                    modelId = 13;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6680") == 0)
                    modelId = 14;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6682") == 0)
                    modelId = 15;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6810") == 0)
                    modelId = 16;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6820") == 0)
                    modelId = 17;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_6822") == 0)
                    modelId = 18;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_7600") == 0)
                    modelId = 19;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_7610") == 0)
                    modelId = 20;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_8801") == 0)
                    modelId = 21;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_8910i") == 0)
                    modelId = 22;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_9300") == 0)
                    modelId = 23;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_NOKIA_9500") == 0)
                    modelId = 24;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_V600") == 0)
                    modelId = 1;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_V635") == 0)
                    modelId = 2;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_V525M") == 0)
                    modelId = 3;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_E550") == 0)
                    modelId = 4;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_E815") == 0)
                    modelId = 5;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_E1000") == 0)
                    modelId = 6;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_E1ROKR") == 0)
                    modelId = 7;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_K1M") == 0)
                    modelId = 8;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_L6") == 0)
                    modelId = 9;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_L7") == 0)
                    modelId = 10;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_U6") == 0)
                    modelId = 11;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_Q") == 0)
                    modelId = 12;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_V3") == 0)
                    modelId = 13;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_V3C") == 0)
                    modelId = 14;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_V3M") == 0)
                    modelId = 15;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_V3X") == 0)
                    modelId = 16;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_V360") == 0)
                    modelId = 20;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_V500") == 0)
                    modelId = 17;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_V551") == 0)
                    modelId = 18;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_V557") == 0)
                    modelId = 19;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_M702IS") == 0)
                    modelId = 22;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_MOTOROLA_M702IG") == 0)
                    modelId = 21;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W800") == 0)
                    modelId = 1;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W900I") == 0)
                    modelId = 2;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_K750I") == 0)
                    modelId = 3;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_K700I") == 0)
                    modelId = 4;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_K510A") == 0)
                    modelId = 5;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_S700I") == 0)
                    modelId = 6;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_T610") == 0)
                    modelId = 7;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_T628") == 0)
                    modelId = 8;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_T630") == 0)
                    modelId = 9;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_Z600") == 0)
                    modelId = 10;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_Z520A") == 0)
                    modelId = 11;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_M600I") == 0)
                    modelId = 12;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W880I") == 0)
                    modelId = 13;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_D750I") == 0)
                    modelId = 14;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_G700") == 0)
                    modelId = 15;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_G900") == 0)
                    modelId = 16;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_K510I") == 0)
                    modelId = 17;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_K550I") == 0)
                    modelId = 18;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_K600I") == 0)
                    modelId = 19;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_K610I") == 0)
                    modelId = 20;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_K660I") == 0)
                    modelId = 21;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_K800I") == 0)
                    modelId = 22;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_K810I") == 0)
                    modelId = 23;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_K850I") == 0)
                    modelId = 24;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_P1I") == 0)
                    modelId = 25;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_P990I") == 0)
                    modelId = 26;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_S500I") == 0)
                    modelId = 27;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_T616") == 0)
                    modelId = 28;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_T637") == 0)
                    modelId = 29;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_V640I") == 0)
                    modelId = 30;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W550") == 0)
                    modelId = 31;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W610I") == 0)
                    modelId = 32;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W710I") == 0)
                    modelId = 33;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W810I") == 0)
                    modelId = 34;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W850I") == 0)
                    modelId = 35;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W890I") == 0)
                    modelId = 36;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W910I") == 0)
                    modelId = 37;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W950I") == 0)
                    modelId = 38;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_W960I") == 0)
                    modelId = 39;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_Z610I") == 0)
                    modelId = 40;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_Z710I") == 0)
                    modelId = 41;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SONYERICSSON_Z800") == 0)
                    modelId = 42;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_RIM_BB8700") == 0)
                    modelId = 1;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_RIM_BB8100") == 0)
                    modelId = 2;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_RIM_BB7290") == 0)
                    modelId = 3;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_RIM_BB7250") == 0)
                    modelId = 4;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_RIM_BB7130E") == 0)
                    modelId = 5;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_RIM_BB7100") == 0)
                    modelId = 6;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_RIM_BB8800") == 0)
                    modelId = 7;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_RIM_BBx") == 0)
                    modelId = 8;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SHARP_804SH") == 0)
                    modelId = 1;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SHARP_904SH") == 0)
                    modelId = 2;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SHARP_905SH") == 0)
                    modelId = 3;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_WAVECOM_MDS") == 0)
                    modelId = 1;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_PEIKER_PSC") == 0)
                    modelId = 1;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_PEIKER_SIA") == 0)
                    modelId = 2;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_APPLE_IPHONE") == 0)
                    modelId = 1;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_HB_ECALL") == 0)
                    modelId = 4;
                else if (StarRec_PAL_strcmp(model, "PHONE_MODEL_SAMSUNG_U700") == 0)
                    modelId = 1;
                else {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SelectModelCallback(): Invalid phone model.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                if (StarRec_PAL_strcmp(version, "PHONE_VERSION_UNDEFINED") == 0)
                    versionId = 0;
                else if (StarRec_PAL_strcmp(version, "PHONE_VERSION_CLCC") == 0)
                    versionId = 1;
                else if (StarRec_PAL_strcmp(version, "PHONE_VERSION_CCAP") == 0)
                    versionId = 2;
                else if (StarRec_PAL_strcmp(version, "PHONE_VERSION_HFP15") == 0)
                    versionId = 3;
                else if (StarRec_PAL_strcmp(version, "PHONE_VERSION_1_1_3") == 0)
                    versionId = 4;
                else {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SelectModelCallback(): Invalid phone version.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                    p->vendor = vendorId;
                    p->model = modelId;
                    cmd.vendor = vendorId;
                    cmd.model = modelId;
                    cmd.version = versionId;
                    if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SelectModelCallback(): ResponseMgr_Add() failed.");
                        err = 1;
                    } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SelectModelCallback(): GPhone_Execute() failed.");
                        ResponseMgr_Remove(p->respMgr, resp);
                        err = 1;
                    }
                }
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SelectModelCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
