/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbData {
    char pad00[0x0c];
    int handle;
    char pad10[0x24 - 0x10];
};

struct PbStorageDataV2 {
    int f[2];
};

struct PbDeviceProperties {
    char data[68];
};

struct Phonebook {
    void *owner;
    char pad004[0xb0 - 0x004];
    int storageDeleted;
    int simReady;
    char address[0xd0 - 0xb8];
    unsigned int flags;
    char pad0d4[0x2b8 - 0x0d4];
    char assignedPhone[0x2f8 - 0x2b8];
    struct PbDeviceProperties deviceProperties;
    char pad33c[0x37c - 0x33c];
    int simState;
    char pad380[0x38c - 0x380];
    int dbHandle;
    char pad390[0x3f4 - 0x390];
    struct PbData simPbData[13];
    struct PbData phonePbData[13];
    struct PbStorageDataV2 storages[7];
};

struct PB_openCtx {
    struct Phonebook *m;
    void *req;
    char assignedPhone[64];
    char service[64];
    char address[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_GetAsInteger(void *a, unsigned int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int Phonebook_GetControlMode(struct Phonebook *m) __asm__("FUN_08053858");
int Phonebook_SetControlMode(struct Phonebook *m, int mode) __asm__("FUN_080540fc");
int sPhonebook_StorageDataV2Reset(struct Phonebook *pb, struct PbStorageDataV2 *sd) __asm__("FUN_080530f0");
int sPhonebook_PhonebookDataReset(struct Phonebook *pb, struct PbData *d) __asm__("FUN_0805350c");
int sPhonebook_DeleteStorageAndPhonebooks(struct Phonebook *m, const char *address, const char *name)
    __asm__("FUN_0805326c");
int PB_PhoneGetSimStateV2_Call(struct Phonebook *m, const char *device, int *pSimState) __asm__("FUN_08059334");
int PB_Entries_Availability_Event(struct Phonebook *p, int value) __asm__("FUN_080594e8");
int PB_Availability_EventV2(struct Phonebook *m, int value) __asm__("FUN_080595a4");
int PB_DmlMgrGetDeviceProperties_Call(struct Phonebook *p, const char *address, const char *service,
    struct PbDeviceProperties *props) __asm__("FUN_0805a3b0");
int PB_DataBasePluginExec_Call(struct Phonebook *m, int handle, int id, int cmd, void *params, void *results)
    __asm__("FUN_0805b2c4");
int PB_PhoneRegisterEvents_Call(struct Phonebook *m, const char *device, void *events) __asm__("FUN_0805c124");
int PbResult_toStr(int result, const char **out) __asm__("FUN_0805c490");
enum PbType { PB_TYPE_NONE };
int PbType_fromStr(const char *s, enum PbType *out) __asm__("FUN_0805c554");
int Phonebook_Common_SysCallResp(struct Phonebook *m, void *req, const char *ident, const char *value)
    __asm__("FUN_0805cb18");

void PB_GcfMsgMgr_Call_OpenCB(void *arg, int status) __asm__("FUN_08054278");

static int sPhonebook_LoadCachedPhonebooks(struct Phonebook *const pb, const char *pDevId)
{
    void *pResultList = 0;
    unsigned int count = 0;
    void *pParamList = 0;
    int ret = 1;
    int handle = -1;
    unsigned int i = 0;
    char *type = 0;
    int background = 0;
    enum PbType pbType = 0;

    if (pb == 0)
        ret = 5;
    else if (pDevId == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_LoadCachedPhonebooks(), invalid parameter \"pDevId\".");
    } else if (GCFStrArray_Init(&pResultList) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_LoadCachedPhonebooks(), function call GCFStrArray_Init() failed.");
    } else if (GCFStrArray_Init(&pParamList) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_LoadCachedPhonebooks(), function call GCFStrArray_Init(pParamList) failed.");
    } else if (GCFStrArray_Add(pParamList, pDevId) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_LoadCachedPhonebooks(), function call GCFStrArray_Add(0) failed.");
    } else if (GCFStrArray_Add(pParamList, "default") != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_LoadCachedPhonebooks(), function call GCFStrArray_Add(1) failed.");
    } else if (PB_DataBasePluginExec_Call(pb, pb->dbHandle, -1, 10, pParamList, pResultList) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_LoadCachedPhonebooks(), function call PB_DataBasePluginExec_Call(DB_BASE_PLUGIN_GET_SYSTEM_PB_INFO) failed.");
    } else if (GCFStrArray_GetNumOfItems(pResultList, &count) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_LoadCachedPhonebooks(), function call GCFStrArray_GetNumOfItems() failed.");
    } else {
        for (i = 0; i < 13; i++)
            pb->phonePbData[pbType].handle = -1;
        for (i = 0; count > i && ret == 1; i += 3) {
            if (GCFStrArray_GetAsInteger(pResultList, i, &handle) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_LoadCachedPhonebooks(), function call GCFStrArray_GetAsInteger(handle) failed.");
            } else if (GCFStrArray_Get(pResultList, i + 1, &type) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_LoadCachedPhonebooks(), function call GCFStrArray_Get(phonebook tpye) failed.");
            } else if (GCFStrArray_GetAsInteger(pResultList, i + 2, &background) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_LoadCachedPhonebooks(), function call GCFStrArray_GetAsInteger(background download) failed.");
            } else if (PbType_fromStr(type, &pbType) == 1) {
                ret = 5;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_LoadCachedPhonebooks(), function call PB_PhonebookResultID() failed.");
            } else if (background == 0)
                pb->phonePbData[pbType].handle = handle;
        }
    }
    if (pParamList != 0)
        GCFStrArray_DeInit(&pParamList);
    if (pResultList != 0)
        GCFStrArray_DeInit(&pResultList);
    return ret;
}

static int sPhonebook_Open(struct Phonebook *const pb, const char *pAssignedPhone, const char *pAddress,
    const char *pService)
{
    struct PbDeviceProperties props;
    unsigned int i = 0;
    void *pEvents = 0;
    int availEntries = 0;
    void *pParamList = 0;
    void *pResultList = 0;
    unsigned int count = 0;
    int ret = 1;
    int state = 1;

    if (pb == 0)
        ret = 5;
    else if (pAssignedPhone == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Open(), invalid parameter \"pAssignedPhone\".");
    } else if (pAddress == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Open(), invalid parameter \"pAddress\".");
    } else if (pService == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Open(), invalid parameter \"pService\".");
    } else {
        StarRec_PAL_memset(&props, 0, sizeof(props));
        do {
            if (Phonebook_GetControlMode(pb) != 0) {
                state = 0;
                ret = 3;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_Open(), phonebook is not in IDLE mode, can't open phonebook.");
            }
            switch (state) {
            case 1:
                StarRec_PAL_memset(&props, 0, sizeof(props));
                pb->flags &= ~4;
                for (i = 0; i < 13 && ret == 1; i++) {
                    ret = sPhonebook_PhonebookDataReset(pb, &pb->simPbData[i]);
                    ret = sPhonebook_PhonebookDataReset(pb, &pb->phonePbData[i]);
                }
                for (i = 0; i < 7 && ret == 1; i++)
                    ret = sPhonebook_StorageDataV2Reset(pb, &pb->storages[i]);
                state = (ret == 1) * 2;
                break;
            case 2:
                if (GCFStrArray_Init(&pEvents) != 0) {
                    state = 0;
                    ret = 5;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), function call GCFStrArray_Init() failed.");
                } else if (GCFStrArray_Add(pEvents, "PHONE_EV_PHONEBOOK_ENTRY") != 0) {
                    state = 0;
                    ret = 5;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), function call GCFStrArray_Add(PHONE_EV_PHONEBOOK_ENTRY) failed.");
                } else if (GCFStrArray_Add(pEvents, "PHONE_EV_SIMSTATE") != 0) {
                    state = 0;
                    ret = 5;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), function call GCFStrArray_Add( PHONE_EV_SIMSTATE) failed.");
                } else if (GCFStrArray_Add(pEvents, "PHONE_EV_CALLLIST") != 0) {
                    state = 0;
                    ret = 5;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), function call GCFStrArray_Add( PHONE_EV_CALLLIST) failed.");
                } else {
                    if (PB_PhoneRegisterEvents_Call(pb, pAssignedPhone, pEvents) != 0) {
                        ret = 5;
                        state = 0;
                    } else
                        state = 4;
                }
                break;
            case 4:
                state = 3;
                if (PB_DmlMgrGetDeviceProperties_Call(pb, pAddress, pService, &props) != 0) {
                    ret = 5;
                    state = 0;
                }
                break;
            case 3:
                if (PB_PhoneGetSimStateV2_Call(pb, pAssignedPhone, &pb->simState) == 0) {
                    if (pb->simState == 3)
                        pb->simReady = 1;
                    else
                        pb->simReady = 0;
                    state = 5;
                } else {
                    ret = 5;
                    state = 0;
                }
                break;
            case 5:
                if (pb->storageDeleted == 1)
                    state = 9;
                else
                    state = 6;
                break;
            case 6:
                state = 7;
                ret = sPhonebook_DeleteStorageAndPhonebooks(pb, pAddress, "default");
                if (ret != 1)
                    state = 0;
                break;
            case 7:
                if (PB_Availability_EventV2(pb, pb->simReady) == 1) {
                    state = 0;
                    ret = 5;
                } else
                    state = 8;

                break;
            case 8:
                if (GCFStrArray_Init(&pParamList) != 0) {
                    ret = 5;
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), function call GCFStrArray_Init(&pParamList) failed.");
                } else if (GCFStrArray_Init(&pResultList) != 0) {
                    ret = 5;
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), function call GCFStrArray_Init(&pResultList) failed.");
                } else if (GCFStrArray_Add(pParamList, pAddress) != 0) {
                    ret = 5;
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), function call GCFStrArray_Add(pParamList, pAddress) failed.");
                } else if (PB_DataBasePluginExec_Call(pb, pb->dbHandle, -1, 18, pParamList, pResultList) != 0) {
                    ret = 5;
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), function call PB_DataBasePluginExec_Call(DB_BASE_PLUGIN_GET_NUMB_ENTRIES_FOR_BTADDR) failed.");
                } else if (GCFStrArray_GetNumOfItems(pResultList, &count) != 0) {
                    ret = 5;
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), function call GCFStrArray_GetNumOfItems() failed.");
                } else if (count != 1) {
                    ret = 5;
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner, "sPhonebook_Open(), invalid size of pResultList (!=1)");
                } else if (GCFStrArray_GetAsInteger(pResultList, 0, &availEntries) != 0) {
                    ret = 5;
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), function call GCFStrArray_GetAsInteger(..., alreadyAvailEntries) failed.");
                } else {
                    state = 10;
                    if (PB_Entries_Availability_Event(pb, availEntries) == 1) {
                        state = 0;
                        ret = 5;
                    }
                }
                break;
            case 9:
                if (sPhonebook_LoadCachedPhonebooks(pb, pAddress) == 1)
                    state = 8;
                else {
                    state = 0;
                    ret = 5;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), sPhonebook_LoadCachedPhonebooks() failed.");
                }
                break;
            case 10:
                if (Phonebook_SetControlMode(pb, 2) != 1) {
                    ret = 5;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_Open(), can't set phonebook control mode to OPEN.");
                } else {
                    StarRec_PAL_strcpy(pb->assignedPhone, pAssignedPhone);
                    StarRec_PAL_strcpy(pb->address, pAddress);
                    StarRec_PAL_memcpy(&pb->deviceProperties, &props, sizeof(props));
                }
                state = 0;
                break;
            default:
                state = 0;
                break;
            }
        } while (state != 0);
    }
    if (pEvents != 0)
        GCFStrArray_DeInit(&pEvents);
    if (pParamList != 0)
        GCFStrArray_DeInit(&pParamList);
    if (pResultList != 0)
        GCFStrArray_DeInit(&pResultList);
    return ret;
}

void PB_GcfMsgMgr_Call_OpenCB(void *arg, int status)
{
    struct PB_openCtx *ctx = arg;
    const char *result = "PB_RESULT_SYSTEM_ERROR";

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "Phonebook service component, //dss/development, revision=63, date=2008-02-27");
            if (PbResult_toStr(sPhonebook_Open(ctx->m, ctx->assignedPhone, ctx->address, ctx->service),
                    &result) == 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_OpenCB(), function call PB_PhonebookResultString() failed.");
            if (Phonebook_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_OpenCB(), function call Phonebook_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (Phonebook_Common_SysCallResp(ctx->m, ctx->req, "result", "PB_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_OpenCB(), function call Phonebook_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_OpenCB(), system call <phonebook>_Open aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_OpenCB(), system call <phonebook>_Open discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
