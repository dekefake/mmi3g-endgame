/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int id;
    char pad04[0x0c - 0x04];
    const char **name;
};

struct PbEntry {
    int index;
    char name[0xa5 - 0x04];
    char number[0xd0 - 0xa5];
    int numberType;
    unsigned int category;
    int simFlag;
};

struct SubscriberNumber {
    char number[0x2c];
    int type;
    unsigned int service;
};

struct OperatorEntry {
    unsigned int state;
    char code[0x0c - 0x04];
    char name[0x27 - 0x0c];
    char shortName[0x30 - 0x27];
};

struct OperatorInfo {
    unsigned int mode;
    int format;
    char code[0x10 - 0x08];
    char name[0x2b - 0x10];
    char shortName[0x34 - 0x2b];
};

struct PhoneNumber {
    int type;
    char number[0x2c];
};

struct DriverInfo {
    char name[0x18];
    int major;
    int minor;
    int build;
};

struct SmsPdu {
    unsigned int len;
    unsigned char buf[0xb0];
};

struct SmsEntry {
    int index;
    unsigned int status;
    char name[0x34 - 0x08];
    struct SmsPdu pdu;
};

struct SmsTime {
    int sec;
    int min;
    int hour;
    int day;
    int month;
    int year;
    int tz;
};

struct SmsAddress {
    unsigned char len;
    unsigned char toa;
    unsigned char digits[10];
};

struct SmsUserData {
    int len;
    int udhi;
    int dcs;
    unsigned char data[0xa0];
    int udl;
};

struct CradleInfo {
    unsigned char serviceId;
    unsigned char recordLocalId;
    unsigned char partNumber[5];
    unsigned char hwDate[2];
    unsigned char swDate[2];
    unsigned char supplierId;
    unsigned char manufacturingDate[3];
    unsigned char serialNumber[4];
};

struct CradleSelfTest {
    unsigned char status;
    unsigned char audio;
    unsigned char mobile;
    unsigned char defect;
};

struct SignalQuality {
    int feature;
    signed char rssi;
    signed char ber;
};

struct OperatorResp {
    int feature;
    struct OperatorInfo *info;
};

struct sPhoneResp {
    int id;
    int type;
    int status;
    int reason;
    union {
        int value;
        unsigned short count;
        short temperature;
        unsigned int v[15];
        struct CradleInfo cradle;
        struct CradleSelfTest selftest;
        struct SignalQuality quality;
        struct OperatorResp op;
    } u;
    union {
        void *data[4];
        char *text;
        struct DriverInfo *driver;
        struct PhoneNumber *number;
        struct SubscriberNumber *subscribers;
        struct OperatorEntry *operators;
        char (*emergency)[7];
        struct {
            void *pad;
            unsigned int size;
    struct SmsEntry *sms;
            struct PbEntry *entries;
        } list;
    } d;
    char pad5c[0x8c - 0x5c];
    int async;
};

enum sPhoneCmdType {
    PHONE_CMD_DTMF = 24
};

enum sPhoneCmdFlags {
    PHONE_CMD_ASYNC = 1
};

struct sPhoneCmd {
    int id;
    enum sPhoneCmdType type;
    union {
        char *number;
        int callId;
    } u;
    char pad0c[0x48 - 0x0c];
    enum sPhoneCmdFlags flags;
};

struct sPhone {
    void *owner;
    char pad004[0x00c - 0x004];
    void *phone;
    char pad010[0xc54 - 0x010];
    void *respMgr;
    char padc58[0xc64 - 0xc58];
    void *codecMgr;
    char padc68[0xc88 - 0xc68];
    int nadPresent;
    char padc8c[0xed0 - 0xc8c];
    int diagPending;
    char paded4[0xee0 - 0xed4];
    const char *codec;
    char padee4[0xef8 - 0xee4];
    void *diagSema;
    int diagState;
    char padf00[0xf04 - 0xf00];
    char diagData[0xf1a - 0xf04];
    char diagCradle[0xf34 - 0xf1a];
    char diagResult;
    char padf35[0xff4 - 0xf35];
    int nadPower;
    unsigned int nadModemState;
    int dtmfActive;
    char *dtmfSeq;
    int dtmfCallId;
    unsigned int dtmfPos;
    void *offTimer;
    int offTimerId;
    void *savedResp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPhone_SMS_SendReadPropertyResp(void *p, void *gcf, int used, int total, const char *result) __asm__("FUN_0812a830");
int sPhone_SendCallHandlingResp(void *p, void *gcf, const char *reason, const char *result) __asm__("FUN_08126854");
int sPhone_SendCradleSelfTestResp(void *p, void *gcf, const char *status, const char *audioConnection, const char *mobileConnection, const char *hwDefect, const char *result) __asm__("FUN_0812aca8");
int sPhone_SendDiagAntennaResp(void *p, void *gcf, const char *status, const char *result) __asm__("FUN_0812aad0");
int sPhone_SendDialResp(void *p, void *gcf, int callId, const char *reason, const char *result) __asm__("FUN_08121cf4");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_SendGetBatteryChargeResp(void *p, void *gcf, int level, const char *result) __asm__("FUN_08125744");
int sPhone_SendGetCradleStateResp(void *p, void *gcf, const char *cradleState, const char *result) __asm__("FUN_0812ae50");
int sPhone_SendGetDebugEERResp(void *p, void *gcf, int locationId, int reason, int ssRelease, const char *result) __asm__("FUN_0812b03c");
int sPhone_SendGetDriverInfoResp(void *p, void *gcf, const char *name, const char *version, const char *result) __asm__("FUN_0812a2cc");
int sPhone_SendGetEchoCancellationResp(void *p, void *gcf, const char *value, const char *result) __asm__("FUN_08128e50");
int sPhone_SendGetExtendedReleaseCauseResp(void *p, void *gcf, const char *releaseCause, const char *result) __asm__("FUN_0812b114");
int sPhone_SendGetInbandRingingResp(void *p, void *gcf, const char *value, const char *result) __asm__("FUN_08128db0");
int sPhone_SendGetLocalSIMStateResp(void *p, void *gcf, const char *value, const char *result) __asm__("FUN_08128f90");
int sPhone_SendGetLockstateResp(void *p, void *gcf, const char *lockState, const char *result) __asm__("FUN_08123d40");
int sPhone_SendGetMobileStandardResp(void *p, void *gcf, const char *mobileStandard, const char *result) __asm__("FUN_0812b1b4");
int sPhone_SendGetMuteStateResp(void *p, void *gcf, const char *muteState, const char *result) __asm__("FUN_0812adb0");
int sPhone_SendGetNetworkOperatorResp(void *p, void *gcf, const char *code, const char *name, const char *shortName, const char *mode, const char *result) __asm__("FUN_08128958");
int sPhone_SendGetPINCountResp(void *p, void *gcf, int pinCount, const char *result) __asm__("FUN_08124eb8");
int sPhone_SendGetPhonebooksResp(void *p, void *gcf, void *list, const char *result) __asm__("FUN_0812a01c");
int sPhone_SendGetPowerStateResp(void *p, void *gcf, const char *powerState, const char *result) __asm__("FUN_081250f4");
int sPhone_SendGetRadioBandsResp(void *p, void *resp, unsigned int bands, const char *result) __asm__("FUN_0812a470");
int sPhone_SendGetRegisterStateResp(void *p, void *gcf, const char *registerState, const char *result) __asm__("FUN_0812595c");
int sPhone_SendGetSIMStateResp(void *p, void *gcf, const char *value, const char *result) __asm__("FUN_08128ef0");
int sPhone_SendGetSMSMemStateResp(void *p, void *gcf, const char *state, const char *result) __asm__("FUN_08125300");
int sPhone_SendGetSignalQualityResp(void *p, void *gcf, int rssi, int ber, const char *result) __asm__("FUN_0812550c");
int sPhone_SendGetSupportedFeaturesResp(void *p, void *gcf, void *features, const char *result) __asm__("FUN_0812af90");
int sPhone_SendGetTempStateResp(void *p, void *gcf, const char *tempState, const char *result) __asm__("FUN_0812aef0");
int sPhone_SendGetTemperatureResp(void *p, void *gcf, int temperature, const char *result) __asm__("FUN_08129f6c");
int sPhone_SendIdentifyCradleResp(void *p, void *gcf, int serviceId, int recordLocalId, const char *partNumber, const char *hwDate, const char *swDate, int suplierId, const char *manufacturingDate, const char *serialNumber, const char *result) __asm__("FUN_0812ab70");
int sPhone_SendIdentifyModelResp(void *p, void *gcf, const char *vendor, const char *model, const char *version, const char *result) __asm__("FUN_08124954");
int sPhone_SendReadEmergencyNumbersResp(void *p, void *gcf, int count, void *numbers, const char *result) __asm__("FUN_0812a5fc");
int sPhone_SendReadOperatorListResp(void *p, void *gcf, int count, void *stateList, void *codeList, void *nameList, void *shortNameList, const char *reason, const char *result) __asm__("FUN_081264a4");
int sPhone_SendReadPhonebookEntryResp(void *p, void *gcf, void *fv1, void *fv2, void *fv3, void *fv4, void *fv5, const char *result) __asm__("FUN_0812a0c8");
int sPhone_SendReadPhonebookPropertyResp(void *p, void *gcf, int used, int total, int firstIndex, int lastIndex, int numberLength, int nameLength, const char *result) __asm__("FUN_0812a1c4");
int sPhone_SendReadProductionDataResp(void *p, void *gcf, const char *data, const char *result) __asm__("FUN_081286f4");
int sPhone_SendReadRingtonePropertiesResp(void *p, void *gcf, int minIndex, int maxIndex, int minVolume, int maxVolume, const char *result) __asm__("FUN_0812a388");
int sPhone_SendReadStoragesResp(void *p, void *gcf, void *rdList, void *wrList, void *rxList, const char *result) __asm__("FUN_08126ba0");
int sPhone_SendReadStringResp(void *p, void *gcf, const char *ident, const char *value, const char *resultIdent, const char *result) __asm__("FUN_08127108");
int sPhone_SendReadSubscriberNumberListResp(void *p, void *gcf, int count, void *numberList, void *numberTypeList, void *serviceList, const char *result) __asm__("FUN_08126134");
int sPhone_SendReadVoiceMailNumberResp(void *p, void *gcf, const char *number, int numberType, const char *result) __asm__("FUN_08127cb4");
int sPhone_SendSMSPeekDetailPDUResp(void *p, void *gcf, const char *name, const char *status, const char *pdu, const char *result) __asm__("FUN_0812a9d0");
int sPhone_SendSMSPeekDetailResp(void *p, void *gcf, const char *serviceCenter, int year, int month, int day, int hour, int minute, int second, int timezone, const char *name, const char *number, const char *status, const char *text, const char *result) __asm__("FUN_08127f40");
int sPhone_SendSMSReadSCAResp(void *p, void *gcf, const char *number, int numberType, const char *result) __asm__("FUN_0812a8f8");
int sPhone_SendSMSWritePDUResp(void *p, void *gcf, int index, const char *result) __asm__("FUN_0812a780");
int sPhone_SendSendPDUResp(void *p, void *gcf, int msgReference, const char *result) __asm__("FUN_0812a6d0");
int sPhone_SendSimAPResp(void *p, void *gcf, const char *simapResult, const char *result) __asm__("FUN_08129030");
int sPhone_ProcessNADModemState(void *handle, unsigned int state) __asm__("FUN_0812b254");
int sPhone_ProcessResponseNOK(struct sPhone *p, struct sPhoneResp *resp, struct GcfMsg *gcf) __asm__("FUN_0812b470");
int sPhone_SwitchOffTimerExpired(void *timer, void *handle) __asm__("FUN_0813ebc8");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int StarRec_PAL_TimerStart(void *timer, int ms, int (*cb)(void *timer, void *arg), void *arg, int *id) __asm__("StarRec_PAL_TimerStart");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen) __asm__("StarRec_StrCodecMgrEncode");
int SmsPdu_GetTimestamp(struct SmsPdu *pdu, struct SmsTime *t) __asm__("FUN_0815a280");
int SmsPdu_GetAddress(struct SmsPdu *pdu, struct SmsAddress *addr) __asm__("FUN_0815a0b4");
int SmsPdu_DecodeAddress(const struct SmsAddress *addr, char *out, int size) __asm__("FUN_0815a568");
int SmsPdu_GetUserData(struct SmsPdu *pdu, struct SmsUserData *ud) __asm__("FUN_0815a370");
int SmsPdu_UserDataToUtf8(struct SmsUserData *ud, char *out, unsigned int outLen) __asm__("FUN_0815a7c0");
int SmsPdu_GetDcs(struct SmsPdu *pdu, int *value) __asm__("FUN_0815a134");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int ResponseMgr_GetRespStruct(void *mgr, int id, struct GcfMsg **resp) __asm__("FUN_0813ef38");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int sPhone_ProcessResponse(struct sPhone *p, struct sPhoneResp *resp) __asm__("FUN_0812c620");

static inline int sPhone_ProcessResponseOK(struct sPhone *p, struct sPhoneResp *resp, struct GcfMsg *gcf)
{
    int ret = 0;
    const char *mobileStandard = 0;
    const char *result = "PHONE_RESULT_OK";
    void *phonebookList = 0;
    void *indexList = 0;
    void *numberList = 0;
    void *numberTypeList = 0;
    void *categoryList = 0;
    void *nameList = 0;
    void *numberList2 = 0;
    void *numberTypeList2 = 0;
    void *serviceList = 0;
    void *stateList = 0;
    void *codeList = 0;
    void *nameList2 = 0;
    void *shortNameList = 0;
    void *storageListRd = 0;
    void *storageListWr = 0;
    void *storageListRx = 0;
    void *numberList3 = 0;
    void *featureList = 0;
    char *data = 0;
    int len = 0;
    char partNumber[11] = "";
    char hwDate[5] = "";
    char swDate[5] = "";
    char manufacturingDate[7] = "";
    char serialNumber[9] = "";
    struct SmsTime time;
    struct SmsAddress address;
    char number[21] = "";
    struct SmsUserData userData;
    char text[0x2c1] = "";
    int dcs = 0;
    char version[20] = "";
    struct sPhoneCmd cmd;
    const char *feature;
    const char *name;
    const char *state;
    const char *model;
    const char *modelVersion;
    const char *audio;
    const char *mobile;
    const char *defect;
    struct OperatorInfo *op;
    struct SmsEntry *sms;
    struct SmsPdu *pdu;
    void *list;
    unsigned int features;
    unsigned int i;
    unsigned int j;

    if (p == 0)
        ret = 1;
    else if (resp == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): invalid parameter.");
        ret = 1;
    } else {
        switch (resp->type) {
        case 10:
            if (sPhone_SendDialResp(p, gcf, resp->u.value, "PHONE_REASON_UNKNOWN", result) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendDialResp() failed.");
                ret = 1;
            }
            if (p->dtmfActive != 0)
                p->dtmfCallId = resp->u.value;
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 5:
        case 17:
            switch (resp->u.v[0]) {
            case 1:
                name = "PHONE_VENDOR_SIEMENS";
                switch (resp->u.v[1]) {
                case 2:
                    model = "PHONE_MODEL_SIEMENS_AC75";
                    break;
                case 3:
                    model = "PHONE_MODEL_SIEMENS_S55";
                    break;
                case 4:
                    model = "PHONE_MODEL_SIEMENS_S56";
                    break;
                case 5:
                    model = "PHONE_MODEL_SIEMENS_S65";
                    break;
                case 7:
                    model = "PHONE_MODEL_SIEMENS_SK65";
                    break;
                case 8:
                    model = "PHONE_MODEL_SIEMENS_SP65";
                    break;
                case 6:
                    model = "PHONE_MODEL_SIEMENS_S75";
                    break;
                case 11:
                    model = "PHONE_MODEL_SIEMENS_M75";
                    break;
                case 9:
                    model = "PHONE_MODEL_SIEMENS_CX75";
                    break;
                case 10:
                    model = "PHONE_MODEL_SIEMENS_SL75";
                    break;
                case 12:
                    model = "PHONE_MODEL_SIEMENS_SXG75";
                    break;
                case 13:
                    model = "PHONE_MODEL_SIEMENS_EF81";
                    break;
                case 14:
                    model = "PHONE_MODEL_SIEMENS_EL71";
                    break;
                case 15:
                    model = "PHONE_MODEL_SIEMENS_S68";
                    break;
                default:
                    model = "PHONE_MODEL_UNDEFINED";
                    break;
                }
                break;
            case 2:
                name = "PHONE_VENDOR_NOKIA";
                switch (resp->u.v[1]) {
                case 1:
                    model = "PHONE_MODEL_NOKIA_3230";
                    break;
                case 2:
                    model = "PHONE_MODEL_NOKIA_3650";
                    break;
                case 3:
                    model = "PHONE_MODEL_NOKIA_6021";
                    break;
                case 4:
                    model = "PHONE_MODEL_NOKIA_6230i";
                    break;
                case 5:
                    model = "PHONE_MODEL_NOKIA_6230";
                    break;
                case 6:
                    model = "PHONE_MODEL_NOKIA_6233";
                    break;
                case 7:
                    model = "PHONE_MODEL_NOKIA_6260";
                    break;
                case 8:
                    model = "PHONE_MODEL_NOKIA_6265i";
                    break;
                case 9:
                    model = "PHONE_MODEL_NOKIA_6310i";
                    break;
                case 10:
                    model = "PHONE_MODEL_NOKIA_6310";
                    break;
                case 11:
                    model = "PHONE_MODEL_NOKIA_6600";
                    break;
                case 12:
                    model = "PHONE_MODEL_NOKIA_6630";
                    break;
                case 13:
                    model = "PHONE_MODEL_NOKIA_6650";
                    break;
                case 14:
                    model = "PHONE_MODEL_NOKIA_6680";
                    break;
                case 15:
                    model = "PHONE_MODEL_NOKIA_6682";
                    break;
                case 16:
                    model = "PHONE_MODEL_NOKIA_6810";
                    break;
                case 17:
                    model = "PHONE_MODEL_NOKIA_6820";
                    break;
                case 18:
                    model = "PHONE_MODEL_NOKIA_6822";
                    break;
                case 19:
                    model = "PHONE_MODEL_NOKIA_7600";
                    break;
                case 20:
                    model = "PHONE_MODEL_NOKIA_7610";
                    break;
                case 21:
                    model = "PHONE_MODEL_NOKIA_8801";
                    break;
                case 22:
                    model = "PHONE_MODEL_NOKIA_8910i";
                    break;
                case 23:
                    model = "PHONE_MODEL_NOKIA_9300";
                    break;
                case 24:
                    model = "PHONE_MODEL_NOKIA_9500";
                    break;
                default:
                    model = "PHONE_MODEL_UNDEFINED";
                    break;
                }
                break;
            case 3:
                name = "PHONE_VENDOR_MOTOROLA";
                switch (resp->u.v[1]) {
                case 1:
                    model = "PHONE_MODEL_MOTOROLA_V600";
                    break;
                case 2:
                    model = "PHONE_MODEL_MOTOROLA_V635";
                    break;
                case 3:
                    model = "PHONE_MODEL_MOTOROLA_V525M";
                    break;
                case 4:
                    model = "PHONE_MODEL_MOTOROLA_E550";
                    break;
                case 5:
                    model = "PHONE_MODEL_MOTOROLA_E815";
                    break;
                case 6:
                    model = "PHONE_MODEL_MOTOROLA_E1000";
                    break;
                case 7:
                    model = "PHONE_MODEL_MOTOROLA_E1ROKR";
                    break;
                case 8:
                    model = "PHONE_MODEL_MOTOROLA_K1M";
                    break;
                case 9:
                    model = "PHONE_MODEL_MOTOROLA_L6";
                    break;
                case 10:
                    model = "PHONE_MODEL_MOTOROLA_L7";
                    break;
                case 12:
                    model = "PHONE_MODEL_MOTOROLA_Q";
                    break;
                case 11:
                    model = "PHONE_MODEL_MOTOROLA_U6";
                    break;
                case 13:
                    model = "PHONE_MODEL_MOTOROLA_V3";
                    break;
                case 14:
                    model = "PHONE_MODEL_MOTOROLA_V3C";
                    break;
                case 15:
                    model = "PHONE_MODEL_MOTOROLA_V3M";
                    break;
                case 16:
                    model = "PHONE_MODEL_MOTOROLA_V3X";
                    break;
                case 20:
                    model = "PHONE_MODEL_MOTOROLA_V360";
                    break;
                case 17:
                    model = "PHONE_MODEL_MOTOROLA_V500";
                    break;
                case 18:
                    model = "PHONE_MODEL_MOTOROLA_V551";
                    break;
                case 19:
                    model = "PHONE_MODEL_MOTOROLA_V557";
                    break;
                case 22:
                    model = "PHONE_MODEL_MOTOROLA_M702IS";
                    break;
                case 21:
                    model = "PHONE_MODEL_MOTOROLA_M702IG";
                    break;
                default:
                    model = "PHONE_MODEL_UNDEFINED";
                    break;
                }
                break;
            case 4:
                name = "PHONE_VENDOR_SONYERICSSON";
                switch (resp->u.v[1]) {
                case 1:
                    model = "PHONE_MODEL_SONYERICSSON_W800";
                    break;
                case 2:
                    model = "PHONE_MODEL_SONYERICSSON_W900I";
                    break;
                case 3:
                    model = "PHONE_MODEL_SONYERICSSON_K750I";
                    break;
                case 4:
                    model = "PHONE_MODEL_SONYERICSSON_K700I";
                    break;
                case 5:
                    model = "PHONE_MODEL_SONYERICSSON_K510A";
                    break;
                case 6:
                    model = "PHONE_MODEL_SONYERICSSON_S700I";
                    break;
                case 7:
                    model = "PHONE_MODEL_SONYERICSSON_T610";
                    break;
                case 8:
                    model = "PHONE_MODEL_SONYERICSSON_T628";
                    break;
                case 9:
                    model = "PHONE_MODEL_SONYERICSSON_T630";
                    break;
                case 10:
                    model = "PHONE_MODEL_SONYERICSSON_Z600";
                    break;
                case 11:
                    model = "PHONE_MODEL_SONYERICSSON_Z520A";
                    break;
                case 12:
                    model = "PHONE_MODEL_SONYERICSSON_M600I";
                    break;
                case 13:
                    model = "PHONE_MODEL_SONYERICSSON_W880I";
                    break;
                case 14:
                    model = "PHONE_MODEL_SONYERICSSON_D750I";
                    break;
                case 15:
                    model = "PHONE_MODEL_SONYERICSSON_G700";
                    break;
                case 16:
                    model = "PHONE_MODEL_SONYERICSSON_G900";
                    break;
                case 17:
                    model = "PHONE_MODEL_SONYERICSSON_K510I";
                    break;
                case 18:
                    model = "PHONE_MODEL_SONYERICSSON_K550I";
                    break;
                case 19:
                    model = "PHONE_MODEL_SONYERICSSON_K600I";
                    break;
                case 20:
                    model = "PHONE_MODEL_SONYERICSSON_K610I";
                    break;
                case 21:
                    model = "PHONE_MODEL_SONYERICSSON_K660I";
                    break;
                case 22:
                    model = "PHONE_MODEL_SONYERICSSON_K800I";
                    break;
                case 23:
                    model = "PHONE_MODEL_SONYERICSSON_K810I";
                    break;
                case 24:
                    model = "PHONE_MODEL_SONYERICSSON_K850I";
                    break;
                case 25:
                    model = "PHONE_MODEL_SONYERICSSON_P1I";
                    break;
                case 26:
                    model = "PHONE_MODEL_SONYERICSSON_P990I";
                    break;
                case 27:
                    model = "PHONE_MODEL_SONYERICSSON_S500I";
                    break;
                case 28:
                    model = "PHONE_MODEL_SONYERICSSON_T616";
                    break;
                case 29:
                    model = "PHONE_MODEL_SONYERICSSON_T637";
                    break;
                case 30:
                    model = "PHONE_MODEL_SONYERICSSON_V640I";
                    break;
                case 31:
                    model = "PHONE_MODEL_SONYERICSSON_W550";
                    break;
                case 32:
                    model = "PHONE_MODEL_SONYERICSSON_W610I";
                    break;
                case 33:
                    model = "PHONE_MODEL_SONYERICSSON_W710I";
                    break;
                case 34:
                    model = "PHONE_MODEL_SONYERICSSON_W810I";
                    break;
                case 35:
                    model = "PHONE_MODEL_SONYERICSSON_W850I";
                    break;
                case 36:
                    model = "PHONE_MODEL_SONYERICSSON_W890I";
                    break;
                case 37:
                    model = "PHONE_MODEL_SONYERICSSON_W910I";
                    break;
                case 38:
                    model = "PHONE_MODEL_SONYERICSSON_W950I";
                    break;
                case 39:
                    model = "PHONE_MODEL_SONYERICSSON_W960I";
                    break;
                case 40:
                    model = "PHONE_MODEL_SONYERICSSON_Z610I";
                    break;
                case 41:
                    model = "PHONE_MODEL_SONYERICSSON_Z710I";
                    break;
                case 42:
                    model = "PHONE_MODEL_SONYERICSSON_Z800";
                    break;
                default:
                    model = "PHONE_MODEL_UNDEFINED";
                    break;
                }
                break;
            case 5:
                name = "PHONE_VENDOR_RIM";
                switch (resp->u.v[1]) {
                case 1:
                    model = "PHONE_MODEL_RIM_BB8700";
                    break;
                case 2:
                    model = "PHONE_MODEL_RIM_BB8100";
                    break;
                case 3:
                    model = "PHONE_MODEL_RIM_BB7290";
                    break;
                case 4:
                    model = "PHONE_MODEL_RIM_BB7250";
                    break;
                case 5:
                    model = "PHONE_MODEL_RIM_BB7130E";
                    break;
                case 6:
                    model = "PHONE_MODEL_RIM_BB7100";
                    break;
                case 7:
                    model = "PHONE_MODEL_RIM_BB8800";
                    break;
                case 8:
                    model = "PHONE_MODEL_RIM_BBx";
                    break;
                default:
                    model = "PHONE_MODEL_UNDEFINED";
                    break;
                }
                break;
            case 6:
                name = "PHONE_VENDOR_SHARP";
                switch (resp->u.v[1]) {
                case 1:
                    model = "PHONE_MODEL_SHARP_804SH";
                    break;
                case 2:
                    model = "PHONE_MODEL_SHARP_904SH";
                    break;
                case 3:
                    model = "PHONE_MODEL_SHARP_905SH";
                    break;
                default:
                    model = "PHONE_MODEL_UNDEFINED";
                    break;
                }
                break;
            case 7:
                name = "PHONE_VENDOR_WAVECOM";
                switch (resp->u.v[1]) {
                case 1:
                    model = "PHONE_MODEL_WAVECOM_MDS";
                    break;
                default:
                    model = "PHONE_MODEL_UNDEFINED";
                    break;
                }
                break;
            case 8:
                name = "PHONE_VENDOR_PEIKER";
                switch (resp->u.v[1]) {
                case 1:
                    model = "PHONE_MODEL_PEIKER_PSC";
                    break;
                case 2:
                    model = "PHONE_MODEL_PEIKER_SIA";
                    break;
                default:
                    model = "PHONE_MODEL_UNDEFINED";
                    break;
                }
                break;
            case 9:
                name = "PHONE_VENDOR_APPLE";
                switch (resp->u.v[1]) {
                case 1:
                    model = "PHONE_MODEL_APPLE_IPHONE";
                    break;
                default:
                    model = "PHONE_MODEL_UNDEFINED";
                    break;
                }
                break;
            case 10:
                name = "PHONE_VENDOR_HB";
                switch (resp->u.v[1]) {
                case 4:
                    model = "PHONE_MODEL_HB_ECALL";
                    break;
                default:
                    model = "PHONE_MODEL_UNDEFINED";
                    break;
                }
                break;
            case 11:
                name = "PHONE_VENDOR_SAMSUNG";
                switch (resp->u.v[1]) {
                case 1:
                    model = "PHONE_MODEL_SAMSUNG_U700";
                    break;
                default:
                    model = "PHONE_MODEL_UNDEFINED";
                    break;
                }
                break;
            default:
                name = "PHONE_VENDOR_UNDEFINED";
                model = "PHONE_MODEL_UNDEFINED";
                break;
            }
            switch (resp->u.v[2]) {
            case 0:
                modelVersion = "PHONE_VERSION_UNDEFINED";
                break;
            case 1:
                modelVersion = "PHONE_VERSION_CLCC";
                break;
            case 2:
                modelVersion = "PHONE_VERSION_CCAP";
                break;
            case 3:
                modelVersion = "PHONE_VERSION_HFP15";
                break;
            case 4:
                modelVersion = "PHONE_VERSION_1_1_3";
                break;
            default:
                modelVersion = "PHONE_VERSION_UNDEFINED";
                break;
            }
            if (sPhone_SendIdentifyModelResp(p, gcf, name, model, modelVersion, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendIdentifyModelResp() failed.");
                ret = 1;
            }
            break;
        case 21:
            if (sPhone_SendGetPINCountResp(p, gcf, resp->u.count, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendGetPINCountResp() failed.");
                ret = 1;
            }
            break;
        case 20:
            if (sPhone_SendGetTemperatureResp(p, gcf, resp->u.temperature, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendGetTemperatureResp() failed.");
                ret = 1;
            }
            break;
        case 43:
            if (GCFStruct_InitListFV(&phonebookList, "phonebook_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else {
                for (i = 0; i < 12; i++) {
                    if ((resp->u.count >> i) & 1) {
                        switch (i) {
                        case 0:
                            name = "PB_TYPE_SM";
                            break;
                        case 1:
                            name = "PB_TYPE_ME";
                            break;
                        case 2:
                            name = "PB_TYPE_LD";
                            break;
                        case 3:
                            name = "PB_TYPE_DC";
                            break;
                        case 4:
                            name = "PB_TYPE_MC";
                            break;
                        case 5:
                            name = "PB_TYPE_RC";
                            break;
                        case 6:
                            name = "PB_TYPE_MT";
                            break;
                        case 7:
                            name = "PB_TYPE_ON";
                            break;
                        case 8:
                            name = "PB_TYPE_FD";
                            break;
                        case 9:
                            name = "PB_TYPE_EN";
                            break;
                        case 10:
                            name = "PB_TYPE_TA";
                            break;
                        case 11:
                            name = "PB_TYPE_AP";
                            break;
                        default:
                            name = "PB_TYPE_SM";
                            break;
                        }
                        if (GCFStruct_AppendIdentListFV(phonebookList, name) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseOK(): GCFStruct_AppendIdentListFV() failed.");
                            ret = 1;
                        }
                    }
                }
                if (sPhone_SendGetPhonebooksResp(p, gcf, phonebookList, result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeFV(phonebookList);
                    ret = 1;
                }
            }
            break;
        case 41:
            if (GCFStruct_InitListFV(&indexList, "index_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else if (GCFStruct_InitListFV(&numberList, "number_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else if (GCFStruct_InitListFV(&numberTypeList, "number_type_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else if (GCFStruct_InitListFV(&categoryList, "category_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else if (GCFStruct_InitListFV(&nameList, "name_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else {
                for (i = 0; (i < resp->u.count) & !ret; i++) {
                    if (GCFStruct_AppendIntListFV(indexList, resp->d.list.entries[i].index) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseOK(): GCFStruct_AppendIntListFV() failed.");
                        ret = 1;
                    } else if (GCFStruct_AppendStringListFV(numberList, resp->d.list.entries[i].number) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseOK(): GCFStruct_AppendStringListFV() failed.");
                        ret = 1;
                    } else if (GCFStruct_AppendIntListFV(numberTypeList, resp->d.list.entries[i].numberType) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseOK(): GCFStruct_AppendIntListFV() failed.");
                        ret = 1;
                    } else if (GCFStruct_AppendStringListFV(nameList, resp->d.list.entries[i].name) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseOK(): GCFStruct_AppendStringListFV() failed.");
                        ret = 1;
                    } else {
                        len = 0;
                        switch (resp->d.list.entries[i].category) {
                        case 0:
                            if (resp->d.data[0] == 0) {
                                name = "PB_CAT_SIM";
                                break;
                            }
                            name = "PB_CAT_UNDEFINED";
                            break;
                        case 8:
                            name = "PB_CAT_SIM";
                            break;
                        case 32:
                            name = "PB_CAT_POST_OFFICE_BOX";
                            break;
                        case 33:
                            name = "PB_CAT_EXTENDED_ADDRESS";
                            break;
                        case 34:
                            name = "PB_CAT_STREET";
                            break;
                        case 35:
                            name = "PB_CAT_LOCALITY";
                            break;
                        case 36:
                            name = "PB_CAT_REGION";
                            break;
                        case 37:
                            name = "PB_CAT_POSTAL_CODE";
                            break;
                        case 38:
                            name = "PB_CAT_COUNTRY";
                            break;
                        case 40:
                            name = "PB_CAT_HOME_POST_OFFICE_BOX";
                            break;
                        case 41:
                            name = "PB_CAT_HOME_EXTENDED_ADDRESS";
                            break;
                        case 42:
                            name = "PB_CAT_HOME_STREET";
                            break;
                        case 43:
                            name = "PB_CAT_HOME_LOCALITY";
                            break;
                        case 44:
                            name = "PB_CAT_HOME_REGION";
                            break;
                        case 45:
                            name = "PB_CAT_HOME_POSTAL_CODE";
                            break;
                        case 46:
                            name = "PB_CAT_HOME_COUNTRY";
                            break;
                        case 48:
                            name = "PB_CAT_WORK_POST_OFFICE_BOX";
                            break;
                        case 49:
                            name = "PB_CAT_WORK_EXTENDED_ADDRESS";
                            break;
                        case 50:
                            name = "PB_CAT_WORK_STREET";
                            break;
                        case 51:
                            name = "PB_CAT_WORK_LOCALITY";
                            break;
                        case 52:
                            name = "PB_CAT_WORK_REGION";
                            break;
                        case 53:
                            name = "PB_CAT_WORK_POSTAL_CODE";
                            break;
                        case 54:
                            name = "PB_CAT_WORK_COUNTRY";
                            break;
                        case 64:
                            name = "PB_CAT_ORGANISATION_NAME";
                            break;
                        case 128:
                        case 228:
                            name = "PB_CAT_NONE";
                            break;
                        case 129:
                            name = "PB_CAT_HOME";
                            break;
                        case 130:
                            name = "PB_CAT_WORK";
                            break;
                        case 132:
                        case 229:
                            name = "PB_CAT_CELL";
                            break;
                        case 133:
                            name = "PB_CAT_HOME_CELL";
                            break;
                        case 134:
                            name = "PB_CAT_WORK_CELL";
                            break;
                        case 136:
                            name = "PB_CAT_CAR";
                            break;
                        case 137:
                            name = "PB_CAT_HOME_CAR";
                            break;
                        case 138:
                            name = "PB_CAT_WORK_CAR";
                            break;
                        case 140:
                            name = "PB_CAT_CELL_CAR";
                            break;
                        case 141:
                            name = "PB_CAT_HOME_CELL_CAR";
                            break;
                        case 142:
                            name = "PB_CAT_WORK_CELL_CAR";
                            break;
                        case 144:
                            name = "PB_CAT_PAGER";
                            break;
                        case 145:
                            name = "PB_CAT_HOME_PAGER";
                            break;
                        case 146:
                            name = "PB_CAT_WORK_PAGER";
                            break;
                        case 160:
                            name = "PB_CAT_FAX";
                            break;
                        case 161:
                            name = "PB_CAT_HOME_FAX";
                            break;
                        case 162:
                            name = "PB_CAT_WORK_FAX";
                            break;
                        case 192:
                            name = "PB_CAT_PREF";
                            break;
                        case 193:
                            name = "PB_CAT_HOME_PREF";
                            break;
                        case 194:
                            name = "PB_CAT_WORK_PREF";
                            break;
                        case 196:
                            name = "PB_CAT_CELL_PREF";
                            break;
                        case 197:
                            name = "PB_CAT_HOME_CELL_PREF";
                            break;
                        case 198:
                            name = "PB_CAT_WORK_CELL_PREF";
                            break;
                        case 200:
                            name = "PB_CAT_CAR_PREF";
                            break;
                        case 201:
                            name = "PB_CAT_HOME_CAR_PREF";
                            break;
                        case 202:
                            name = "PB_CAT_WORK_CAR_PREF";
                            break;
                        case 204:
                            name = "PB_CAT_CELL_CAR_PREF";
                            break;
                        case 205:
                            name = "PB_CAT_HOME_CELL_CAR_PREF";
                            break;
                        case 206:
                            name = "PB_CAT_WORK_CELL_CAR_PREF";
                            break;
                        case 208:
                            name = "PB_CAT_PAGER_PREF";
                            break;
                        case 209:
                            name = "PB_CAT_HOME_PAGER_PREF";
                            break;
                        case 210:
                            name = "PB_CAT_WORK_PAGER_PREF";
                            break;
                        case 224:
                            name = "PB_CAT_FAX_PREF";
                            break;
                        case 225:
                            name = "PB_CAT_HOME_FAX_PREF";
                            break;
                        case 226:
                            name = "PB_CAT_WORK_FAX_PREF";
                            break;
                        default:
                            name = "PB_CAT_UNDEFINED";
                        }
                        if (GCFStruct_AppendIdentListFV(categoryList, name) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseOK(): GCFStruct_AppendIdentListFV() failed.");
                            ret = 1;
                        }
                    }
                }
                if (ret == 0 && sPhone_SendReadPhonebookEntryResp(p, gcf, indexList, numberList, numberTypeList, categoryList, nameList, result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeFV(indexList);
                    GCFStruct_FreeFV(numberList);
                    GCFStruct_FreeFV(numberTypeList);
                    GCFStruct_FreeFV(categoryList);
                    GCFStruct_FreeFV(nameList);
                    ret = 1;
                }
            }
            internStarRec_PAL_free(resp->d.data[3]);
            break;
        case 42:
            if (sPhone_SendReadPhonebookPropertyResp(p, gcf, resp->u.v[1], resp->u.v[2], resp->u.v[3], resp->u.v[4], resp->u.v[5], resp->u.v[6], result) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                ret = 1;
            }
            break;
        case 45:
            if (sPhone_SendReadStringResp(p, gcf, "imei", resp->d.data[0], "result", result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 46:
            if (sPhone_SendReadStringResp(p, gcf, "imsi", resp->d.data[0], "result", result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 50:
            if (sPhone_SendReadStringResp(p, gcf, "sim_id", resp->d.data[0], "result", result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 48:
            if (sPhone_SendReadStringResp(p, gcf, "vendor", resp->d.data[0], "result", result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 49:
            if (sPhone_SendReadStringResp(p, gcf, "model", resp->d.data[0], "result", result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 51:
            if (sPhone_SendReadStringResp(p, gcf, "revision", resp->d.data[0], "result", result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 18:
            StarRec_PAL_sprintf(version, "%d.%d.%d", resp->d.driver->major, resp->d.driver->minor,
                resp->d.driver->build);
            if (sPhone_SendGetDriverInfoResp(p, gcf, resp->d.data[0], version, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 22:
            switch (resp->u.value) {
            case 0:
                name = "PHONE_SIMAP_RESULT_OK";
                break;
            case 1:
                name = "PHONE_SIMAP_RESULT_ERR_UNSPECIFIED";
                break;
            case 2:
                name = "PHONE_SIMAP_RESULT_ERR_BUSY";
                break;
            case 3:
                name = "PHONE_SIMAP_RESULT_ERR_NOMUX";
                break;
            case 4:
                name = "PHONE_SIMAP_RESULT_ERR_WRONGMUX";
                break;
            case 5:
                name = "PHONE_SIMAP_RESULT_ERR_IDBUSY";
                break;
            case 6:
                name = "PHONE_SIMAP_RESULT_ERR_ACTIVE";
                break;
            case 7:
                name = "PHONE_SIMAP_RESULT_ERR_PARAMETER";
                break;
            default:
                name = "PHONE_SIMAP_RESULT_ERR_UNSPECIFIED";
                break;
            }
            if (sPhone_SendSimAPResp(p, gcf, name, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
                ret = 1;
            }
            break;
        case 23:
            switch (resp->u.value) {
            case 0:
                name = "PHONE_SIMAP_RESULT_OK";
                break;
            case 1:
                name = "PHONE_SIMAP_RESULT_ERR_UNSPECIFIED";
                break;
            case 2:
                name = "PHONE_SIMAP_RESULT_ERR_BUSY";
                break;
            case 3:
                name = "PHONE_SIMAP_RESULT_ERR_NOMUX";
                break;
            case 4:
                name = "PHONE_SIMAP_RESULT_ERR_WRONGMUX";
                break;
            case 5:
                name = "PHONE_SIMAP_RESULT_ERR_IDBUSY";
                break;
            case 6:
                name = "PHONE_SIMAP_RESULT_ERR_ACTIVE";
                break;
            case 7:
                name = "PHONE_SIMAP_RESULT_ERR_PARAMETER";
                break;
            default:
                name = "PHONE_SIMAP_RESULT_ERR_UNSPECIFIED";
                break;
            }
            if (sPhone_SendSimAPResp(p, gcf, name, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
                ret = 1;
            }
            break;
        case 70:
            if (sPhone_SendReadVoiceMailNumberResp(p, gcf, resp->d.number->number, resp->d.number->type, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadVoiceMailNumberResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 71:
            if (sPhone_SendReadRingtonePropertiesResp(p, gcf, resp->u.v[0], resp->u.v[1], resp->u.v[2], resp->u.v[3], result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadRingtonePropertiesResp() failed.");
                ret = 1;
            }
            break;
        case 74:
            if (sPhone_SendGetRadioBandsResp(p, gcf, resp->u.value, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendGetRadioBandsResp() failed.");
                ret = 1;
            }
            break;
        case 47:
            if (GCFStruct_InitListFV(&numberList2, "number_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else if (GCFStruct_InitListFV(&numberTypeList2, "number_type_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else if (GCFStruct_InitListFV(&serviceList, "service_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else {
                for (i = 0; i < resp->d.list.size && ((i < resp->u.count) & !ret); i++) {
                    if (GCFStruct_AppendStringListFV(numberList2, resp->d.subscribers[i].number) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseOK(): GCFStruct_AppendStringListFV() failed.");
                        ret = 1;
                    } else if (GCFStruct_AppendIntListFV(numberTypeList2, resp->d.subscribers[i].type) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseOK(): GCFStruct_AppendStringListFV() failed.");
                        ret = 1;
                    } else {
                        switch (resp->d.subscribers[i].service) {
                        case 0:
                            name = "PHONE_CNUM_SERVICE_ASYNC_MODEM";
                            break;
                        case 1:
                            name = "PHONE_CNUM_SERVICE_SYNC_MODEM";
                            break;
                        case 2:
                            name = "PHONE_CNUM_SERVICE_PAD_ACCESS";
                            break;
                        case 3:
                            name = "PHONE_CNUM_SERVICE_PACKET_ACCESS";
                            break;
                        case 4:
                            name = "PHONE_CNUM_SERVICE_VOICE";
                            break;
                        case 5:
                            name = "PHONE_CNUM_SERVICE_FAX";
                            break;
                        default:
                            name = "PHONE_CNUM_SERVICE_UNKNOWN";
                            break;
                        }
                        if (GCFStruct_AppendIdentListFV(serviceList, name) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseOK(): GCFStruct_AppendIdentListFV() failed.");
                            ret = 1;
                        }
                    }
                }
                if (ret == 0 && sPhone_SendReadSubscriberNumberListResp(p, gcf, resp->u.count, numberList2, numberTypeList2, serviceList, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendReadSubscriberNumberListResp() failed.");
                    GCFStruct_FreeFV(numberList2);
                    GCFStruct_FreeFV(numberTypeList2);
                    GCFStruct_FreeFV(serviceList);
                    ret = 1;
                }
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 36:
            if (GCFStruct_InitListFV(&stateList, "state_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else {
                if (GCFStruct_InitListFV(&codeList, "code_list") != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                    ret = 1;
                } else if (GCFStruct_InitListFV(&nameList2, "name_list") != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                    ret = 1;
                } else if (GCFStruct_InitListFV(&shortNameList, "short_name_list") != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                    ret = 1;
                } else {
                    for (i = 0; i < resp->d.list.size && ((i < resp->u.count) & !ret); i++) {
                        if (GCFStruct_AppendStringListFV(codeList, resp->d.operators[i].code) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseOK(): GCFStruct_AppendStringListFV() failed.");
                            ret = 1;
                        } else if (GCFStruct_AppendStringListFV(nameList2, resp->d.operators[i].name) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseOK(): GCFStruct_AppendStringListFV() failed.");
                            ret = 1;
                        } else if (GCFStruct_AppendStringListFV(shortNameList, resp->d.operators[i].shortName) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseOK(): GCFStruct_AppendStringListFV() failed.");
                            ret = 1;
                        } else {
                            switch (resp->d.operators[i].state) {
                            case 2:
                                name = "PHONE_OPERATORSTATE_AVAILABLE";
                                break;
                            case 3:
                                name = "PHONE_OPERATORSTATE_SELECTED";
                                break;
                            case 4:
                                name = "PHONE_OPERATORSTATE_FORBIDDEN";
                                break;
                            default:
                                name = "PHONE_OPERATORSTATE_UNKNOWN";
                                break;
                            }
                            if (GCFStruct_AppendIdentListFV(stateList, name) != 0) {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_ProcessResponseOK(): GCFStruct_AppendIdentListFV() failed.");
                                ret = 1;
                            }
                        }
                    }
                    if (ret == 0 && sPhone_SendReadOperatorListResp(p, gcf, resp->u.count, stateList, codeList,
                        nameList2, shortNameList, "PHONE_REASON_UNKNOWN", result) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseOK(): sPhone_SendReadOperatorListResp() failed.");
                        GCFStruct_FreeFV(stateList);
                        GCFStruct_FreeFV(codeList);
                        GCFStruct_FreeFV(nameList2);
                        GCFStruct_FreeFV(shortNameList);
                        ret = 1;
                    }
                }
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 86:
            if (GCFStruct_InitListFV(&numberList3, "number_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else {
                for (i = 0; i < resp->d.list.size && ((i < resp->u.count) & !ret); i++) {
                    if (GCFStruct_AppendStringListFV(numberList3, resp->d.emergency[i]) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseOK(): GCFStruct_AppendStringListFV() failed.");
                        ret = 1;
                    }
                }
                if (ret == 0 && sPhone_SendReadEmergencyNumbersResp(p, gcf, resp->u.count, numberList3, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendReadEmergencyNumbersResp() failed.");
                    GCFStruct_FreeFV(numberList3);
                    ret = 1;
                }
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 58:
            if (GCFStruct_InitListFV(&storageListRd, "storage_list_rd") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else if (GCFStruct_InitListFV(&storageListWr, "storage_list_wr") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else if (GCFStruct_InitListFV(&storageListRx, "storage_list_rx") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else {
                for (i = 0; (i < 3) & !ret; i++) {
                    switch (i) {
                    case 0:
                        list = storageListRd;
                        break;
                    case 1:
                        list = storageListWr;
                        break;
                    case 2:
                        list = storageListRx;
                        break;
                    default:
                        list = storageListRd;
                        break;
                    }
                    for (j = 0; (j < 6) & !ret; j++) {
                        if (resp->u.v[i] & (1 << j)) {
                            switch (j) {
                            case 0:
                                name = "PHONE_SMS_STORAGE_SM";
                                break;
                            case 1:
                                name = "PHONE_SMS_STORAGE_ME";
                                break;
                            case 2:
                                name = "PHONE_SMS_STORAGE_MT";
                                break;
                            case 3:
                                name = "PHONE_SMS_STORAGE_BM";
                                break;
                            case 4:
                                name = "PHONE_SMS_STORAGE_TA";
                                break;
                            case 5:
                                name = "PHONE_SMS_STORAGE_SR";
                                break;
                            default:
                                name = "PHONE_SMS_STORAGE_SM";
                                break;
                            }
                            if (GCFStruct_AppendIdentListFV(list, name) != 0) {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_ProcessResponseOK(): GCFStruct_AppendIdentListFV() failed.");
                                ret = 1;
                            }
                        }
                    }
                }
                if (sPhone_SendReadStoragesResp(p, gcf, storageListRd, storageListWr, storageListRx, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendSMSReadStoragesResp() failed.");
                    GCFStruct_FreeFV(storageListRd);
                    GCFStruct_FreeFV(storageListWr);
                    GCFStruct_FreeFV(storageListRx);
                    ret = 1;
                }
            }
            break;
        case 61:
            if (sPhone_SendSendPDUResp(p, gcf, resp->u.value, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendSMSSendPDUResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 62:
            if (sPhone_SendSendPDUResp(p, gcf, resp->u.value, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendSMSSendPDUResp() failed.");
                ret = 1;
            }
            break;
        case 63:
            if (sPhone_SendSMSWritePDUResp(p, gcf, resp->u.value, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendSMSWritePDUResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[1]);
            break;
        case 59:
            if (sPhone_SMS_SendReadPropertyResp(p, gcf, resp->u.v[0], resp->u.v[1], result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SMS_SendReadPropertyResp() failed.");
                ret = 1;
            }
            break;
        case 60:
            if (sPhone_SendSMSReadSCAResp(p, gcf, resp->d.number->number, resp->d.number->type, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendSMSReadSCAResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 54:
        case 56:
            sms = resp->d.list.sms;
            switch (sms->status) {
            case 1:
                name = "PHONE_SMSSTATUS_RECEIVED_READ";
                break;
            case 0:
                name = "PHONE_SMSSTATUS_RECEIVED_UNREAD";
                break;
            case 3:
                name = "PHONE_SMSSTATUS_STORED_SENT";
                break;
            case 2:
                name = "PHONE_SMSSTATUS_STORED_UNSENT";
                break;
            default:
                name = "PHONE_SMSSTATUS_RECEIVED_UNREAD";
                break;
            }
            if (StarRec_PAL_strstr(*gcf->name, "PDU") != 0) {
                len = sizeof(text);
                if (StarRec_StrCodecMgrEncode(p->codecMgr, "CODEC_HEX", sms->pdu.buf, sms->pdu.len, text, &len) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): StarRec_StrCodecMgrEncode() failed.");
                    ret = 1;
                } else if (sPhone_SendSMSPeekDetailPDUResp(p, gcf, sms->name, name, text, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendSMSPeekDetailPDUResp() failed.");
                    ret = 1;
                }
            } else {
                pdu = &sms->pdu;
                if (SmsPdu_GetTimestamp(pdu, &time) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): pdu_Get_SCTS() failed.");
                    ret = 1;
                } else if (SmsPdu_GetAddress(pdu, &address) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): pdu_Get_Address() failed.");
                    ret = 1;
                } else if (SmsPdu_DecodeAddress(&address, number, sizeof(number)) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): pdu_Convert_Address2String() failed.");
                    ret = 1;
                } else if (SmsPdu_GetUserData(pdu, &userData) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): pdu_Get_UD() failed.");
                    ret = 1;
                } else {
                    if (userData.len != 0) {
                        if (SmsPdu_UserDataToUtf8(&userData, text, sizeof(text)) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseOK(): pdu_Convert_UD2String() failed.");
                            ret = 1;
                        } else if (SmsPdu_GetDcs(pdu, &dcs) != 0) {
                            CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): pdu_Get_DCS() failed.");
                            ret = 1;
                        }
                    }
                    if (ret == 0 && sPhone_SendSMSPeekDetailResp(p, gcf, "", time.year, time.month, time.day, time.hour,
                        time.min, time.sec, time.tz, sms->name, number, name, text, result) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseOK(): sPhone_SendReadStoragesResp() failed.");
                        ret = 1;
                    }
                }
            }
            internStarRec_PAL_free(resp->d.data[2]);
            break;
        case 25:
            switch (resp->u.value) {
            case 0:
                name = "PHONE_DIAG_ANTENNA_NORMAL";
                break;
            case 1:
                name = "PHONE_DIAG_ANTENNA_SHORT_GND";
                break;
            case 2:
                name = "PHONE_DIAG_ANTENNA_SHORT_VCC";
                break;
            case 3:
                name = "PHONE_DIAG_ANTENNA_NOT_CONNECTED";
                break;
            default:
                name = "PHONE_DIAG_ANTENNA_NORMAL";
                break;
            }
            if (sPhone_SendDiagAntennaResp(p, gcf, name, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendDiagAntennaResp() failed.");
                ret = 1;
            }
            break;
        case 77:
            result = "DIAG_RESULT_OK";
            for (i = 0; i < 5; i++)
                StarRec_PAL_sprintf(partNumber + i * 2, "%02x", resp->u.cradle.partNumber[i]);
            StarRec_PAL_sprintf(hwDate, "%02x%02x", resp->u.cradle.hwDate[0], resp->u.cradle.hwDate[1]);
            StarRec_PAL_sprintf(swDate, "%02x%02x", resp->u.cradle.swDate[0], resp->u.cradle.swDate[1]);
            StarRec_PAL_sprintf(manufacturingDate, "%02x%02x%02x", resp->u.cradle.manufacturingDate[0],
                resp->u.cradle.manufacturingDate[1], resp->u.cradle.manufacturingDate[2]);
            for (i = 0; i < 4; i++)
                StarRec_PAL_sprintf(serialNumber + i * 2, "%02x", resp->u.cradle.serialNumber[i]);
            if (sPhone_SendIdentifyCradleResp(p, gcf, resp->u.cradle.serviceId, resp->u.cradle.recordLocalId, partNumber, hwDate, swDate, resp->u.cradle.supplierId, manufacturingDate, serialNumber, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendIdentifyCradleResp() failed.");
                ret = 1;
            }
            break;
        case 78:
            result = "DIAG_RESULT_OK";
            switch (resp->u.selftest.status) {
            case 1:
                state = "PHONE_CR_SELFTEST_IN_PROGRESS";
                break;
            case 2:
                state = "PHONE_CR_SELFTEST_SUCCESS";
                break;
            case 3:
                state = "PHONE_CR_SELFTEST_FAILED";
                break;
            case 4:
                state = "PHONE_CR_SELFTEST_IDLE";
                break;
            default:
                state = "PHONE_CR_SELFTEST_FAILED";
                break;
            }
            if (resp->u.selftest.audio == 0)
                audio = "PHONE_DIAG_OK";
            else
                audio = "PHONE_DIAG_ERROR";
            if (resp->u.selftest.mobile == 0)
                mobile = "PHONE_DIAG_OK";
            else
                mobile = "PHONE_DIAG_ERROR";
            if (resp->u.selftest.defect == 0)
                defect = "PHONE_DIAG_OK";
            else
                defect = "PHONE_DIAG_ERROR";
            if (sPhone_SendCradleSelfTestResp(p, gcf, state, audio, mobile, defect, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendCradleSelfTestResp() failed.");
                ret = 1;
            }
            break;
        case 79:
            p->diagState = 1;
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): StarRec_PAL_SemaSignal() failed.");
                ret = 1;
            }
            break;
        case 83:
            p->diagState = 1;
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): StarRec_PAL_SemaSignal() failed.");
                ret = 1;
            }
            break;
        case 80:
            p->diagState = 1;
            StarRec_PAL_memcpy(p->diagData, &resp->u, sizeof(p->diagData));
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): StarRec_PAL_SemaSignal() failed.");
                ret = 1;
            }
            break;
        case 81:
            p->diagState = 1;
            StarRec_PAL_memcpy(p->diagCradle, &resp->u, sizeof(p->diagCradle));
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): StarRec_PAL_SemaSignal() failed.");
                ret = 1;
            }
            break;
        case 84:
            p->diagState = 1;
            p->diagPending = 0;
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): StarRec_PAL_SemaSignal() failed.");
                ret = 1;
            }
            break;
        case 82:
            p->diagState = 1;
            StarRec_PAL_memcpy(&p->diagResult, &resp->u, sizeof(p->diagResult));
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): StarRec_PAL_SemaSignal() failed.");
                ret = 1;
            }
            break;
        case 88:
            switch ((int)resp->d.data[0]) {
            case 0:
                state = "PHONE_MUTESTATE_OFF";
                break;
            case 1:
                state = "PHONE_MUTESTATE_ON";
                break;
            default:
                state = "PHONE_MUTESTATE_UNDEFINED";
                break;
            }
            if (sPhone_SendGetMuteStateResp(p, gcf, state, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendGetMuteStateResp() failed.");
                ret = 1;
            }
            break;
        case 1:
            switch (resp->u.value) {
            case 7:
                switch (resp->u.v[1]) {
                case 2:
                    state = "PHONE_LOCKSTATE_UNLOCKED";
                    break;
                case 3:
                    state = "PHONE_LOCKSTATE_PIN";
                    break;
                case 4:
                    state = "PHONE_LOCKSTATE_PIN2";
                    break;
                case 5:
                    state = "PHONE_LOCKSTATE_PUK";
                    break;
                case 6:
                    state = "PHONE_LOCKSTATE_PUK2";
                    break;
                case 7:
                    state = "PHONE_LOCKSTATE_PUK_BLOCKED";
                    break;
                case 8:
                    state = "PHONE_LOCKSTATE_PUK2_BLOCKED";
                    break;
                case 1:
                case 9:
                    state = "PHONE_LOCKSTATE_UNDEFINED";
                    break;
                default:
                    state = "PHONE_LOCKSTATE_UNDEFINED";
                    break;
                }
                if (sPhone_SendGetLockstateResp(p, gcf, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetLockStateResp() failed.");
                    ret = 1;
                }
                break;
            case 14:
                if (sPhone_SendGetSignalQualityResp(p, gcf, resp->u.quality.rssi, resp->u.quality.ber, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetSignalQualityResp() failed.");
                    ret = 1;
                }
                break;
            case 15:
                if (sPhone_SendGetBatteryChargeResp(p, gcf, resp->u.v[1], result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetBatteryChargeResp() failed.");
                    ret = 1;
                }
                break;
            case 12:
                switch (resp->u.v[1]) {
                case 0:
                    state = "PHONE_REGSTATE_NOT_REGISTERED";
                    break;
                case 1:
                    state = "PHONE_REGSTATE_HOME";
                    break;
                case 2:
                    state = "PHONE_REGSTATE_SEARCHING";
                    break;
                case 3:
                    state = "PHONE_REGSTATE_DENIED";
                    break;
                case 5:
                    state = "PHONE_REGSTATE_ROAMING";
                    break;
                case 6:
                    state = "PHONE_REGSTATE_OPERATOR_DENIED";
                    break;
                default:
                    state = "PHONE_REGSTATE_UNKNOWN";
                    break;
                }
                if (sPhone_SendGetRegisterStateResp(p, gcf, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetRegisterStateResp() failed.");
                    ret = 1;
                }
                break;
            case 11:
                switch (resp->u.v[1]) {
                case 2:
                    state = "PHONE_POWERSTATE_SWITCHING_OFF";
                    break;
                case 3:
                    state = "PHONE_POWERSTATE_OFF";
                    break;
                case 4:
                    state = "PHONE_POWERSTATE_SWITCHING_ON";
                    break;
                case 5:
                    state = "PHONE_POWERSTATE_ON";
                    break;
                case 6:
                    state = "PHONE_POWERSTATE_ERROR";
                    break;
                default:
                    state = "PHONE_POWERSTATE_UNDEFINED";
                    break;
                }
                if (p->nadPresent == 1 && resp->u.v[1] == 0 && p->nadPower == 3)
                    state = "PHONE_POWERSTATE_OFF";
                if (sPhone_SendGetPowerStateResp(p, gcf, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetRegisterStateResp() failed.");
                    ret = 1;
                }
                break;
            case 19:
                switch (resp->u.v[1]) {
                case 0:
                    state = "PHONE_SMS_MEMSTATE_UNDEFINED";
                    break;
                case 1:
                    state = "PHONE_SMS_MEMSTATE_FREE";
                    break;
                case 2:
                    state = "PHONE_SMS_MEMSTATE_FULL";
                    break;
                case 3:
                    state = "PHONE_SMS_MEMSTATE_OVERFLOW";
                    break;
                default:
                    state = "PHONE_SMS_MEMSTATE_UNDEFINED";
                    break;
                }
                if (sPhone_SendGetSMSMemStateResp(p, gcf, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetSMSMemStateResp() failed.");
                    ret = 1;
                }
                break;
            case 6:
                if (resp->u.v[1] != 0)
                    state = "PHONE_INBAND_RINGING_SUPPORTED";
                else
                    state = "PHONE_INBAND_RINGING_NOT_SUPPORTED";
                if (sPhone_SendGetInbandRingingResp(p, gcf, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetInbandRingingResp() failed.");
                    ret = 1;
                }
                break;
            case 9:
                if (resp->u.v[1] != 0)
                    state = "PHONE_ECHO_CANCELLATION_ON";
                else
                    state = "PHONE_ECHO_CANCELLATION_OFF";
                if (sPhone_SendGetEchoCancellationResp(p, gcf, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetEchoCancellationResp() failed.");
                    ret = 1;
                }
                break;
            case 17:
                switch (resp->u.v[1]) {
                case 1:
                    state = "PHONE_SIMSTATE_NO_SIM";
                    break;
                case 2:
                    state = "PHONE_SIMSTATE_INSERTED";
                    break;
                case 4:
                    state = "PHONE_SIMSTATE_ERROR";
                    break;
                case 3:
                case 5:
                    state = "PHONE_SIMSTATE_READY";
                    break;
                default:
                    state = "PHONE_SIMSTATE_UNDEFINED";
                    break;
                }
                if (sPhone_SendGetSIMStateResp(p, gcf, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetRegisterStateResp() failed.");
                    ret = 1;
                }
                break;
            case 18:
                switch (resp->u.v[1]) {
                case 1:
                    state = "PHONE_LOCAL_SIMSTATE_NO_SIM";
                    break;
                case 2:
                    state = "PHONE_LOCAL_SIMSTATE_INSERTED";
                    break;
                default:
                    state = "PHONE_LOCAL_SIMSTATE_UNDEFINED";
                    break;
                }
                if (sPhone_SendGetLocalSIMStateResp(p, gcf, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetLocalSIMStateResp() failed.");
                    ret = 1;
                }
                break;
            case 3:
                switch (resp->u.v[1]) {
                case 2:
                    state = "PHONE_CRADLESTATE_CONNECTED";
                    break;
                case 1:
                    state = "PHONE_CRADLESTATE_NOT_CONNECTED";
                    break;
                case 3:
                    state = "PHONE_CRADLESTATE_ATTACHED";
                    break;
                default:
                    state = "PHONE_CRADLESTATE_UNDEFINED";
                    break;
                }
                if (sPhone_SendGetCradleStateResp(p, gcf, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetCradleStateResp() failed.");
                    ret = 1;
                }
                break;
            case 10:
                op = resp->u.op.info;
                switch (op->mode) {
                case 0:
                    state = "PHONE_OPERATORMODE_AUTO";
                    break;
                case 1:
                    state = "PHONE_OPERATORMODE_MANU";
                    break;
                case 2:
                    state = "PHONE_OPERATORMODE_DEREGISTER";
                    break;
                case 3:
                    state = "PHONE_OPERATORMODE_MANU_AUTO";
                    break;
                case 4:
                    state = "PHONE_OPERATORMODE_UNDEFINED";
                    break;
                default:
                    state = "PHONE_OPERATORMODE_AUTO";
                    break;
                }
                if (sPhone_SendGetNetworkOperatorResp(p, gcf, op->code, op->name, op->shortName, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendIdentifyModelResp() failed.");
                    ret = 1;
                }
                break;
            case 22:
                switch (resp->u.v[1]) {
                case 0:
                    state = "PHONE_TEMPSTATE_UNDEFINED";
                    break;
                case 1:
                    state = "PHONE_TEMPSTATE_NORMAL";
                    break;
                case 2:
                    state = "PHONE_TEMPSTATE_WARNING_LOW";
                    break;
                case 3:
                    state = "PHONE_TEMPSTATE_WARNING_HIGH";
                    break;
                case 4:
                    state = "PHONE_TEMPSTATE_ALERT_LOW";
                    break;
                case 5:
                    state = "PHONE_TEMPSTATE_ALERT_HIGH";
                    break;
                default:
                    state = "PHONE_TEMPSTATE_UNDEFINED";
                    break;
                }
                if (sPhone_SendGetTempStateResp(p, gcf, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetTempStateResp() failed.");
                    ret = 1;
                }
                break;
            case 23:
                if (GCFStruct_InitListFV(&featureList, "feature_list") != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): GCFStruct_InitListFV() failed.");
                    ret = 1;
                } else {
                    features = resp->u.v[1];
                    for (i = 0; i < 9; i++) {
                        feature = 0;
                        if (features & (1 << i)) {
                            switch (i) {
                            case 0:
                                feature = "PHONE_FEATURE_REJECT";
                                break;
                            case 1:
                                feature = "PHONE_FEATURE_REPLACE";
                                break;
                            case 2:
                                feature = "PHONE_FEATURE_SWAP";
                                break;
                            case 3:
                                feature = "PHONE_FEATURE_HANGUP_ENH";
                                break;
                            case 4:
                                feature = "PHONE_FEATURE_SELECT";
                                break;
                            case 5:
                                feature = "PHONE_FEATURE_CONFERENCE";
                                break;
                            case 6:
                                feature = "PHONE_FEATURE_CALLTRANSFER";
                                break;
                            case 7:
                                feature = "PHONE_FEATURE_CALLSTATUS_ENH";
                                break;
                            case 8:
                                feature = "PHONE_FEATURE_RESP_AND_HOLD";
                                break;
                            }
                        }
                        if (feature != 0 && GCFStruct_AppendIdentListFV(featureList, feature) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseOK(): GCFStruct_AppendIdentListFV() failed.");
                            GCFStruct_FreeFV(featureList);
                            ret = 1;
                        }
                    }
                    if (ret == 0 && sPhone_SendGetSupportedFeaturesResp(p, gcf, featureList, result) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseOK(): sPhone_SendGetSupportedFeaturesResp() failed.");
                        GCFStruct_FreeFV(featureList);
                        ret = 1;
                    }
                }
                break;
            case 4:
                if (sPhone_SendGetDebugEERResp(p, gcf, resp->u.v[1], resp->u.v[2], resp->u.v[3], result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetDebugEERResp() failed.");
                    ret = 1;
                }
                break;
            case 5:
                switch (resp->u.v[1]) {
                case 0:
                    state = "PHONE_RELCS_EXT_UNKNOWN";
                    break;
                case 1:
                    state = "PHONE_RELCS_EXT_NORMAL";
                    break;
                case 2:
                    state = "PHONE_RELCS_EXT_NO_LINE";
                    break;
                case 3:
                    state = "PHONE_RELCS_EXT_SYSTEM_BUSY";
                    break;
                case 4:
                    state = "PHONE_RELCS_EXT_NUMBER_BUSY";
                    break;
                case 5:
                    state = "PHONE_RELCS_EXT_NUMBER_NOT_ASSIGNED";
                    break;
                case 6:
                    state = "PHONE_RELCS_EXT_NUMBER_NOT_REACHABLE";
                    break;
                case 7:
                    state = "PHONE_RELCS_EXT_NETWORK_FAILURE";
                    break;
                case 8:
                    state = "PHONE_RELCS_EXT_CALL_BARRING_ACTIVE";
                    break;
                case 9:
                    state = "PHONE_RELCS_EXT_USER_NOT_RESPONDING";
                    break;
                case 10:
                    state = "PHONE_RELCS_EXT_CALL_REJECTED";
                    break;
                case 11:
                    state = "PHONE_RELCS_EXT_NUMBER_CHANGED";
                    break;
                case 12:
                    state = "PHONE_RELCS_EXT_NUMBER_INVALID_INCOMPLETE";
                    break;
                case 13:
                    state = "PHONE_RELCS_EXT_SERVICE_NOT_AVAILABLE";
                    break;
                default:
                    state = "PHONE_RELCS_EXT_UNKNOWN";
                    break;
                }
                if (sPhone_SendGetExtendedReleaseCauseResp(p, gcf, state, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetExtendedReleaseCauseResp() failed.");
                    ret = 1;
                }
                break;
            case 27:
                switch (resp->u.v[1]) {
                case 0:
                    mobileStandard = "PHONE_MOBILESTANDARD_UNDEFINED";
                    break;
                case 1:
                    mobileStandard = "PHONE_MOBILESTANDARD_GSM";
                    break;
                case 2:
                    mobileStandard = "PHONE_MOBILESTANDARD_CDMA";
                    break;
                }
                if (sPhone_SendGetMobileStandardResp(p, gcf, mobileStandard, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendGetMobileStandardResp() failed.");
                    GCFStruct_FreeFV(featureList);
                    ret = 1;
                }
                break;
            default:
                if (sPhone_SendGCFResp(p, gcf, "result", "PHONE_RESULT_OK") != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                    ret = 1;
                }
                break;
            }
            break;
        case 9:
            internStarRec_PAL_free(resp->d.data[0]);
            if (sPhone_SendGCFResp(p, gcf, "result", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                ret = 1;
            }
            break;
        case 66:
            internStarRec_PAL_free(resp->d.data[3]);
            if (sPhone_SendGCFResp(p, gcf, "result", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                ret = 1;
            }
            break;
        case 24:
            internStarRec_PAL_free(resp->d.data[0]);
            if (resp->async != 0) {
                if (p->dtmfActive != 0) {
                    cmd.type = PHONE_CMD_DTMF;
                    cmd.id = 0;
                    cmd.u.number = 0;
                    cmd.flags = PHONE_CMD_ASYNC;
                    p->dtmfPos++;
                    if (p->dtmfPos < StarRec_PAL_strlen(p->dtmfSeq)) {
                        cmd.u.number = internStarRec_PAL_calloc(2, 1);
                        if (cmd.u.number == 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseOK(): StarRec_PAL_calloc() failed.");
                            ret = 1;
                        } else if (StarRec_PAL_strncpy(cmd.u.number, p->dtmfSeq + p->dtmfPos, 1) == 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseOK(): StarRec_PAL_strcpy() failed.");
                            ret = 1;
                        } else if (GPhone_Execute(p->phone, &cmd, 0) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseOK(): GPhone_Execute() failed.");
                            ret = 1;
                        }
                        if (ret != 0) {
                            if (cmd.u.number != 0)
                                internStarRec_PAL_free(cmd.u.number);
                            p->dtmfActive = 0;
                            internStarRec_PAL_free(p->dtmfSeq);
                            p->dtmfSeq = 0;
                        }
                    } else {
                        p->dtmfActive = 0;
                        internStarRec_PAL_free(p->dtmfSeq);
                        p->dtmfSeq = 0;
                    }
                }
            } else if (sPhone_SendGCFResp(p, gcf, "result", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                ret = 1;
            }
            break;
        case 37:
            internStarRec_PAL_free(resp->d.data[1]);
            if (sPhone_SendCallHandlingResp(p, gcf, "PHONE_REASON_UNKNOWN", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendCallHandlingResp() failed.");
                ret = 1;
            }
            break;
        case 40:
            internStarRec_PAL_free(resp->d.data[0]);
            if (sPhone_SendGCFResp(p, gcf, "result", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                ret = 1;
            }
            break;
        case 100:
            result = "READ_ERROR_NONE";
            if (StarRec_StrCodecMgrEncode(p->codecMgr, p->codec, resp->d.data[2], resp->d.list.size, 0, &len) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): StarRec_StrCodecMgrEncode() failed.");
                ret = 1;
            } else {
                data = internStarRec_PAL_calloc(len + 1, 1);
                if (data == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): StarRec_PAL_calloc() failed.");
                    ret = 1;
                } else if (StarRec_StrCodecMgrEncode(p->codecMgr, p->codec, resp->d.data[2], resp->d.list.size, data, &len) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): StarRec_StrCodecMgrEncode() failed.");
                    ret = 1;
                } else if (sPhone_SendReadStringResp(p, gcf, "data", data, "error", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
                    ret = 1;
                }
            }
            if (data != 0)
                internStarRec_PAL_free(data);
            internStarRec_PAL_free(resp->d.data[2]);
            break;
        case 67:
            if (resp->d.data[3] != 0)
                internStarRec_PAL_free(resp->d.data[3]);
            if (sPhone_SendGCFResp(p, gcf, "result", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                ret = 1;
            }
            break;
        case 99:
            if (sPhone_SendGCFResp(p, gcf, "result", "WRITE_ERROR_NONE") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[2]);
            break;
        case 76:
            if (sPhone_SendReadProductionDataResp(p, gcf, resp->d.data[0], "WRITE_ERROR_NONE") != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadProductionDataResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 75:
            if (sPhone_SendGCFResp(p, gcf, "result", "WRITE_ERROR_NONE") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->d.data[0]);
            break;
        case 6:
            if (p->nadPresent == 1 && sPhone_ProcessNADModemState(p, p->nadModemState) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_ProcessNADModemState() failed.");
            if (sPhone_SendGCFResp(p, gcf, "result", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                ret = 1;
            }
            break;
        case 44:
            if (p->savedResp != 0) {
                StarRec_PAL_TimerStart(p->offTimer, 30000, sPhone_SwitchOffTimerExpired, p, &p->offTimerId);
                internStarRec_PAL_free(gcf);
            } else if (sPhone_SendGCFResp(p, gcf, "result", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                ret = 1;
            }
            break;
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
            if (sPhone_SendCallHandlingResp(p, gcf, "PHONE_REASON_UNKNOWN", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendCallHandlingResp() failed.");
                ret = 1;
            }
            break;
        default:
            if (sPhone_SendGCFResp(p, gcf, "result", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseOK(): sPhone_SendGCFResp() failed.");
                ret = 1;
            }
            break;
        case 35:
        case 101:
            break;
        }
    }
    return ret;
}

int sPhone_ProcessResponse(struct sPhone *p, struct sPhoneResp *resp)
{
    int ret = 0;
    struct GcfMsg *gcf = 0;

    if (p == 0)
        ret = 1;
    else if (resp == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponse(): invalid parameter.");
        ret = 1;
    } else {
        if (resp->async == 0) {
            if (ResponseMgr_GetRespStruct(p->respMgr, resp->id, &gcf) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponse(): ResponseMgr_GetRespStruct() failed.");
                ret = 1;
            } else if (ResponseMgr_Remove(p->respMgr, gcf) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponse(): ResponseMgr_Remove() failed.");
                ret = 1;
            }
        }
        if (ret == 0) {
            if (resp->status == 0) {
                if (sPhone_ProcessResponseOK(p, resp, gcf) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponse(): sPhone_ProcessResponseOK() failed.");
                    ret = 1;
                }
            } else if (sPhone_ProcessResponseNOK(p, resp, gcf) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponse(): sPhone_ProcessResponseNOK() failed.");
                ret = 1;
            }
        }
        if (ret != 0) {
            if (gcf != 0) {
                internStarRec_PAL_free(gcf);
                gcf = 0;
            }
        }
    }
    return ret;
}
