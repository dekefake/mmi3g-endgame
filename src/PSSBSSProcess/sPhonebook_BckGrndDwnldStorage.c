/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbData {
    char pad00[0x0c];
    int pluginHandle;
    int synced;
    char pad14[0x24 - 0x14];
};

struct PB {
    void *owner;
    char pad004[0xa0 - 0x004];
    int downloadTimeout;
    char pad0a4[0xb8 - 0x0a4];
    char address[0xd0 - 0x0b8];
    unsigned int flags;
    char pad0d4[0x2f8 - 0x0d4];
    char phoneModelData[0x33c - 0x2f8];
    char imsi[0x380 - 0x33c];
    void *msgQueue;
    int *services;
    unsigned int serviceCount;
    int dbHandle;
    char pad390[0x3f4 - 0x390];
    struct PbData simPbData[13];
    struct PbData phonePbData[13];
    char pad79c[0x7e4 - 0x79c];
    char pbapAddress[0x810 - 0x7e4];
    unsigned int irmcRetries;
    unsigned int irmcWaits;
    unsigned int fbusRetries;
    unsigned int fbusWaits;
    unsigned int evtRetries;
    unsigned int evtWaits;
};

struct MsgQueueStatus {
    int count;
    int pad4;
    int pad8;
};

struct PbMsg {
    unsigned int type;
    char entry[1];
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int StarRec_PAL_MsgQueueReceive(void *q, struct PbMsg **msg) __asm__("MsgQueue_ReceiveMsg");
int MsgQueue_GetStatus(void *queue, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Contained(void *arr, const char *str) __asm__("GCFStrArray_Contained");
int Phonebook_GetControlMode(struct PB *m) __asm__("FUN_08053858");
int sPhonebook_ClearMsgQueue(struct PB *m) __asm__("FUN_08053018");
int sPhonebook_Insert(struct PB *pb, void *entry, struct PbData *pbData) __asm__("FUN_08054a4c");
int PB_DAOpen_Call(struct PB *m, const char *pCommInstName, long handle, const char *pService)
    __asm__("FUN_08059c74");
int PB_DAClose_Call(struct PB *m) __asm__("FUN_08059ef4");
int PB_DAConnect_Call(struct PB *m) __asm__("FUN_0805a094");
int PB_DASetEventDestination_Call(struct PB *m) __asm__("FUN_0805a200");
int PB_DASelectModel_Call(struct PB *m, void *pPhoneModelData) __asm__("FUN_0805a60c");
int PB_DADisconnect_Call(struct PB *m) __asm__("FUN_0805a8b0");
int PB_DAPhoneBookCancel_Call(struct PB *m) __asm__("FUN_0805b158");
int PB_DAGetPhonebookInfo_Call(struct PB *m, void *pPhoneModelData, const char *pService, void *pPhonebookList,
                               int *pDataAccessResult) __asm__("FUN_0805b62c");
int PB_DAGetSystemStatus_Call(struct PB *m, int *pStatus) __asm__("FUN_0805b97c");
int PbType_toStr(int type, const char **str) __asm__("FUN_0805c570");
int Phonebook_FromPhoneResult(int r) __asm__("FUN_0805c5e0");
int Phonebook_DAReadPhoneBook_Call(struct PB *m, int type) __asm__("FUN_0805eb80");

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_GetNumOfItems(void *a, int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int sPhonebook_PhonebookDataReset(struct PB *pb, struct PbData *d) __asm__("FUN_0805350c");
int sPhonebook_EntryInsertTransaction(struct PB *m, int cmd) __asm__("FUN_080537a4");
int sPhonebook_DownloadViaFBUSMultiple(struct PB *pb, int mode, int type, int phone) __asm__("FUN_080551dc");
int sPhonebook_GetATPhonebookProperties(struct PB *pb, int type, struct PbData *pbData, unsigned int maxRetries)
    __asm__("FUN_08056250");
int sPhonebook_DownloadViaAT(struct PB *pb, int type, int phone) __asm__("FUN_08056404");
int sPhonebook_DownloadViaSyncML(struct PB *pb, int type, int phone) __asm__("FUN_080568c0");
int PB_BssIrmcOpen_Call(struct PB *p, int *pSvcHandle) __asm__("FUN_0805969c");
int PB_BssIrmcClose_Call(struct PB *p, int handle) __asm__("FUN_080597f8");
int PB_BssIrmcConnect_Call(struct PB *p, int handle, const char *address) __asm__("FUN_08059954");
int PB_BssIrmcDisconnect_Call(struct PB *p, int handle, const char *address) __asm__("FUN_08059adc");
int PB_BssPbapOpen_Call(struct PB *p, int *pSvcHandle) __asm__("FUN_0805bb4c");
int PB_BssPbapClose_Call(struct PB *p, int handle) __asm__("FUN_0805bca8");
int PB_BssPbapConnect_Call(struct PB *p, int handle, const char *address) __asm__("FUN_0805be04");
int PB_BssPbapDisconnect_Call(struct PB *p, int handle, const char *address) __asm__("FUN_0805bf8c");
int PB_DataBasePluginExec_Call(struct PB *m, int handle, int id, int cmd, void *params, void *results)
    __asm__("FUN_0805b2c4");
int PB_PhoneDownloadPhonebook_Call(struct PB *m, int type) __asm__("FUN_0805e824");

int sPhonebook_BckGrndDwnldStorage(struct PB *pb, int type, int phone) __asm__("FUN_08056cb4");

static int sPhonebook_DownloadViaEvtMode(struct PB *const pb, const int type, const int phone)
{
    struct MsgQueueStatus st;
    struct PbMsg *msg;
    int timeout;
    struct PbData *pbData;
    int ret;
    int state;

    pbData = 0;
    timeout = 0;
    memset(&st, 0, sizeof(st));
    ret = 5;
    state = 1;
    msg = 0;
    if (pb == 0)
        ret = 4;
    else {
        do {
            if (Phonebook_GetControlMode(pb) != 2) {
                ret = 6;
                state = 0;
                CDispatcher_SendInfo2Router(pb->owner,
                    "sPhonebook_DownloadViaEvtMode(), abort accelerated AT download.");
            } else {
                switch (state) {
                case 1:
                    if (phone == 0)
                        pbData = &pb->simPbData[type];
                    else
                        pbData = &pb->phonePbData[type];
                    state = 2;
                    break;
                case 2:
                    if (pbData == 0)
                        state = 0;
                    else {
                        ret = sPhonebook_GetATPhonebookProperties(pb, type, pbData, 1);
                        if (ret == 1)
                            state = 3;
                        else
                            state = 0;
                    }
                    break;
                case 3:
                    if (pbData == 0)
                        state = 0;
                    else {
                        pb->flags |= 1;
                        state = PB_PhoneDownloadPhonebook_Call(pb, type) == 1 ? 0 : 4;
                    }
                    break;
                case 4:
                    timeout = pb->downloadTimeout;
                    state = 5;
                    break;
                case 5:
                    if (MsgQueue_GetStatus(pb->msgQueue, &st) != 0) {
                        state = 9;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaEvtMode(), function call MsgQueue_GetStatus() failed.");
                    } else
                        state = st.count > 0 ? 7 : 6;
                    break;
                case 6:
                    StarRec_PAL_msleep(200);
                    state = 5;
                    if ((pb->flags & 4) == 0)
                        timeout--;
                    if (timeout == 0) {
                        state = 9;
                        CDispatcher_SendError2Router(pb->owner, "sPhonebook_DownloadViaEvtMode(), download timeout.");
                    }
                    break;
                case 7:
                    if (StarRec_PAL_MsgQueueReceive(pb->msgQueue, &msg) != 0) {
                        state = 9;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaEvtMode(), function call MsgQueue_ReceiveMsg() failed.");
                    } else if (msg == 0) {
                        state = 9;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaEvtMode(), invalid message queue entry.");
                    } else {
                        if (msg->type == 0)
                            state = 8;
                        else if (msg->type == 1) {
                            pb->flags &= ~1;
                            ret = 1;
                            if (*(int *)msg->entry == 1)
                                state = 0;
                            else {
                                state = 9;
                                ret = Phonebook_FromPhoneResult(*(int *)msg->entry);
                            }
                            StarRec_PAL_MemFree(msg);
                            msg = 0;
                        } else {
                            state = 9;
                            StarRec_PAL_MemFree(msg);
                            msg = 0;
                        }
                    }
                    break;
                case 8:
                    if (msg == 0)
                        state = 9;
                    else {
                        if (sPhonebook_Insert(pb, msg->entry, pbData) != 1) {
                            state = 9;
                            StarRec_PAL_MemFree(msg);
                            msg = 0;
                        } else {
                            StarRec_PAL_MemFree(msg);
                            msg = 0;
                            state = 4;
                        }
                    }
                    break;
                case 9:
                    state = 0;
                    break;
                default:
                    state = 0;
                    break;
                }
            }
        } while (state != 0);
        pb->flags &= ~1;
        sPhonebook_ClearMsgQueue(pb);
    }
    if (msg != 0)
        StarRec_PAL_MemFree(msg);
    return ret;
}

static int sPhonebook_DownloadViaEvtModeMultiple(struct PB *const pb, const int type, const int phone)
{
    unsigned int retries;
    unsigned int waits;
    unsigned int state;
    int ret;

    ret = 1;
    retries = 0;
    waits = 0;
    state = 0;
    if (pb == 0)
        ret = 5;
    else {
        do {
            if (Phonebook_GetControlMode(pb) != 2) {
                state = 3;
                ret = 6;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_DownloadViaEvtModeMultiple(), phonebook is not opened.");
            } else {
                switch (state) {
                case 0:
                    ret = sPhonebook_DownloadViaEvtMode(pb, type, phone);
                    if (ret == 1 || ret == 2)
                        state = 3;
                    else
                        state = 1;
                    break;
                case 1:
                    state = 3;
                    if (retries++ < pb->evtRetries) {
                        char buf[256] = "";

                        state = 2;
                        StarRec_PAL_sprintf(buf, "sPhonebook_DownloadViaEvtModeMultiple(), retry after %d ms.",
                            pb->evtWaits * 200);
                        waits = 0;
                        CDispatcher_SendInfo2Router(pb->owner, buf);
                    }
                    break;
                case 2:
                    if (waits++ < pb->evtWaits)
                        StarRec_PAL_msleep(200);
                    else
                        state = 0;
                    break;
                default:
                    state = 3;
                    ret = 5;
                    break;
                }
            }
        } while (state != 3);
    }
    return ret;
}

static int sPhonebook_DownloadViaIrMC(struct PB *const pb, const int type, const int phone)
{
    struct MsgQueueStatus st;
    void *list;
    int dataAccessResult;
    const char *typeStr;
    int handle;
    int sysStatus;
    struct PbMsg *msg;
    int timeout;
    int opened;
    int connected;
    int daOpened;
    int daConnected;
    int reading;
    struct PbData *pbData;
    int ret;
    int state;

    ret = 5;
    pbData = 0;
    memset(&st, 0, sizeof(st));
    timeout = 0;
    msg = 0;
    handle = -1;
    opened = 0;
    connected = 0;
    daOpened = 0;
    daConnected = 0;
    reading = 0;
    list = 0;
    dataAccessResult = 1;
    typeStr = 0;
    state = 1;
    if (pb != 0) {
        do {
            switch (Phonebook_GetControlMode(pb)) {
            case 0:
                state = 17;
                break;
            case 1:
                state = 17;
                ret = 6;
                break;
            case 2:
                break;
            case 3:
                state = 0;
                break;
            case 4:
                state = 0;
                break;
            case 5:
                state = 0;
                break;
            default:
                state = 0;
                break;
            }
            switch (state) {
            case 1:
                if (phone == 0)
                    pbData = &pb->simPbData[type];
                else
                    pbData = &pb->phonePbData[type];
                state = 2;
                if (GCFStrArray_Init(&list) != 0) {
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), function call GCFStrArray_Init() failed.");
                }
                break;
            case 2:
                if (PB_DAGetPhonebookInfo_Call(pb, pb->phoneModelData, "DA_BTSERVICE_IRMC", list,
                    &dataAccessResult) != 0) {
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), function call PB_DAGetPhonebookInfo_Call() failed.");
                } else if (dataAccessResult == 1) {
                    if (PbType_toStr(type, &typeStr) == 1) {
                        ret = 2;
                        state = 0;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaIrMC(), function call PB_PhoneBookTypeString() failed.");
                    } else {
                        if (GCFStrArray_Contained(list, typeStr) == 6)
                            state = 9;
                        else {
                            ret = 2;
                            state = 0;
                        }
                    }
                } else {
                    ret = 2;
                    state = 0;
                }
                break;
            case 9:
                state = 17;
                if (pbData != 0) {
                    state = 3;
                    pbData->synced = 0;
                }
                break;
            case 3:
                if (PB_BssIrmcOpen_Call(pb, &handle) != 0) {
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), function call PB_BssIrmcOpen_Call() failed.");
                } else {
                    opened = -1;
                    state = 4;
                }
                break;
            case 4:
                if (PB_BssIrmcConnect_Call(pb, handle, pb->address) != 0) {
                    ret = 3;
                    state = 17;
                    CDispatcher_SendInfo2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), function call PB_BssIrmcConnect_Call() failed.");
                } else {
                    connected = -1;
                    state = 5;
                }
                break;
            case 5:
                state = 6;
                if (PB_DASetEventDestination_Call(pb) != 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), function call PB_DASetEventDestination_Call() failed.");
                }
                break;
            case 6:
                if (PB_DAOpen_Call(pb, "BSS_IRMC", handle, "DA_BTSERVICE_IRMC") != 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), function call PB_DataAccessOpen_Call() failed.");
                } else {
                    daOpened = -1;
                    state = 7;
                }
                break;
            case 7:
                state = 8;
                if (PB_DASelectModel_Call(pb, pb->phoneModelData) != 0) {
                    ret = 3;
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), function call PB_DASelectModel_Call() failed.");
                }
                break;
            case 8:
                if (PB_DAConnect_Call(pb) != 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), function call PB_DataAccessConnect_Call() failed.");
                } else {
                    daConnected = -1;
                    state = 10;
                }
                break;
            case 10:
                pb->flags |= 1;
                if (Phonebook_DAReadPhoneBook_Call(pb, type) != 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), function call PB_DAReadPhoneBook_Call() failed.");
                } else {
                    reading = -1;
                    state = 11;
                }
                break;
            case 11:
                timeout = pb->downloadTimeout;
                state = 13;
                break;
            case 13:
                if (MsgQueue_GetStatus(pb->msgQueue, &st) != 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), function call MsgQueue_GetStatus() failed.");
                } else
                    state = st.count > 0 ? 15 : 14;
                break;
            case 14:
                StarRec_PAL_msleep(200);
                state = 13;
                if (--timeout == 0) {
                    sysStatus = 0;
                    if (PB_DAGetSystemStatus_Call(pb, &sysStatus) != 1 && sysStatus == 2) {
                        state = 11;
                        CDispatcher_SendInfo2Router(pb->owner,
                            "sPhonebook_DownloadViaIrMC(), retry and start timer again.");
                    } else {
                        state = 17;
                        CDispatcher_SendError2Router(pb->owner, "sPhonebook_DownloadViaIrMC(), download timeout.");
                        ret = 6;
                    }
                }
                break;
            case 15:
                if (msg != 0) {
                    StarRec_PAL_MemFree(msg);
                    msg = 0;
                }
                if (StarRec_PAL_MsgQueueReceive(pb->msgQueue, &msg) != 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), function call MsgQueue_ReceiveMsg() failed.");
                } else if (msg == 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), invalid message queue entry.");
                } else {
                    switch (msg->type) {
                    case 0:
                        state = 16;
                        break;
                    case 1:
                        pb->flags &= ~1;
                        ret = 1;
                        reading = 0;
                        state = 17;
                        if (*(int *)msg->entry != 1)
                            ret = Phonebook_FromPhoneResult(*(int *)msg->entry);
                        break;
                    case 2:
                        connected = 0;
                        ret = 6;
                        state = 17;
                        break;
                    default:
                        state = 17;
                        break;
                    }
                }
                break;
            case 16:
                if (msg == 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaIrMC(), invalid message queue entry.");
                } else {
                    switch (sPhonebook_Insert(pb, msg->entry, pbData)) {
                    case 1:
                        state = 11;
                        break;
                    case 7:
                        state = 17;
                        ret = 1;
                        break;
                    default:
                        state = 17;
                        break;
                    }
                }
                break;
            case 17:
                if (reading != 0)
                    PB_DAPhoneBookCancel_Call(pb);
                if (daConnected != 0)
                    PB_DADisconnect_Call(pb);
                if (daOpened != 0)
                    PB_DAClose_Call(pb);
                if (connected != 0)
                    PB_BssIrmcDisconnect_Call(pb, handle, pb->address);
                if (opened != 0)
                    PB_BssIrmcClose_Call(pb, handle);
                state = 0;
                break;
            default:
                state = 0;
                break;
            }
        } while (state != 0);
        pb->flags &= ~1;
        if (msg != 0)
            StarRec_PAL_MemFree(msg);
        if (list != 0)
            GCFStrArray_DeInit(&list);
        sPhonebook_ClearMsgQueue(pb);
    }
    return ret;
}

static int sPhonebook_DownloadViaIRMCMultiple(struct PB *const pb, const int type, const int phone)
{
    unsigned int retries;
    unsigned int waits;
    unsigned int state;
    int ret;

    ret = 1;
    retries = 0;
    waits = 0;
    state = 0;
    if (pb == 0)
        ret = 5;
    else {
        do {
            if (Phonebook_GetControlMode(pb) != 2) {
                state = 3;
                ret = 6;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_DownloadViaIRMCMultiple(), phonebook is not opened.");
            } else {
                switch (state) {
                case 0:
                    ret = sPhonebook_DownloadViaIrMC(pb, type, phone);
                    if (ret == 1 || ret == 2)
                        state = 3;
                    else
                        state = 1;
                    break;
                case 1:
                    state = 3;
                    if (retries++ < pb->irmcRetries) {
                        state = 2;
                        waits = 0;
                        CDispatcher_SendInfo2Router(pb->owner,
                            "sPhonebook_DownloadViaIRMCMultiple(), retry IRMC download.");
                    }
                    break;
                case 2:
                    if (waits++ < pb->irmcWaits)
                        StarRec_PAL_msleep(200);
                    else
                        state = 0;
                    break;
                default:
                    state = 3;
                    ret = 5;
                    break;
                }
            }
        } while (state != 3);
    }
    return ret;
}

static int sPhonebook_DownloadViaPBAP(struct PB *const pb, const int type, const int phone)
{
    struct MsgQueueStatus st;
    void *list;
    int dataAccessResult;
    const char *typeStr;
    int handle;
    int sysStatus;
    struct PbMsg *msg;
    int timeout;
    int opened;
    int connected;
    int daOpened;
    int reading;
    struct PbData *pbData;
    int ret;
    int state;

    memset(&st, 0, sizeof(st));
    pbData = 0;
    msg = 0;
    timeout = 0;
    handle = -1;
    opened = 0;
    connected = 0;
    daOpened = 0;
    reading = 0;
    list = 0;
    dataAccessResult = 1;
    typeStr = 0;
    {
        char address[18] = "";

        ret = 5;
        state = 1;
        if (pb != 0) {
            do {
                switch (Phonebook_GetControlMode(pb)) {
                case 0:
                    state = 16;
                    break;
                case 1:
                    state = 16;
                    ret = 6;
                    break;
                case 2:
                    break;
                case 3:
                    state = 0;
                    break;
                case 4:
                    state = 0;
                    break;
                case 5:
                    state = 0;
                    break;
                default:
                    state = 0;
                    break;
                }
                switch (state) {
                case 1:
                    if (phone == 0)
                        pbData = &pb->simPbData[type];
                    else
                        pbData = &pb->phonePbData[type];
                    state = 2;
                    if (GCFStrArray_Init(&list) != 0) {
                        state = 0;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), function call GCFStrArray_Init() failed.");
                    }
                    break;
                case 2:
                    if (PB_DAGetPhonebookInfo_Call(pb, pb->phoneModelData, "DA_BTSERVICE_PBAP", list,
                        &dataAccessResult) != 0) {
                        state = 0;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), function call PB_DAGetPhonebookInfo_Call() failed.");
                    } else if (dataAccessResult == 1) {
                        if (PbType_toStr(type, &typeStr) == 1) {
                            ret = 3;
                            state = 0;
                            CDispatcher_SendError2Router(pb->owner,
                                "sPhonebook_DownloadViaPBAP(), function call PB_PhoneBookTypeString() failed.");
                        } else {
                            if (GCFStrArray_Contained(list, typeStr) == 6)
                                state = 8;
                            else {
                                ret = 3;
                                state = 0;
                            }
                        }
                    } else {
                        state = 0;
                        if (dataAccessResult == 2)
                            ret = 3;
                    }
                    break;
                case 8:
                    state = 16;
                    if (pbData != 0) {
                        state = 3;
                        pbData->synced = 0;
                    }
                    break;
                case 3:
                    if (PB_BssPbapOpen_Call(pb, &handle) != 0) {
                        state = 0;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), function call PB_BssPbapOpen_Call() failed.");
                    } else {
                        opened = -1;
                        state = 4;
                    }
                    break;
                case 4:
                    if (StarRec_PAL_strlen(pb->pbapAddress) != 0)
                        StarRec_PAL_strcpy(address, pb->pbapAddress);
                    else
                        StarRec_PAL_strcpy(address, pb->address);
                    if (PB_BssPbapConnect_Call(pb, handle, address) != 0) {
                        ret = 3;
                        state = 16;
                        CDispatcher_SendInfo2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), function call PB_BssPbapConnect_Call() failed.");
                    } else {
                        connected = -1;
                        state = 5;
                    }
                    break;
                case 5:
                    state = 6;
                    if (PB_DASetEventDestination_Call(pb) != 0) {
                        state = 16;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), function call PB_DASetEventDestination_Call() failed.");
                    }
                    break;
                case 6:
                    if (PB_DAOpen_Call(pb, "BSS_PBAP", handle, "DA_BTSERVICE_PBAP") != 0) {
                        state = 16;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), function call PB_DataAccessOpen_Call() failed.");
                    } else {
                        daOpened = -1;
                        state = 7;
                    }
                    break;
                case 7:
                    state = 9;
                    if (PB_DASelectModel_Call(pb, pb->phoneModelData) != 0) {
                        ret = 3;
                        state = 16;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), function call PB_DASelectModel_Call() failed.");
                    }
                    break;
                case 9:
                    pb->flags |= 1;
                    if (Phonebook_DAReadPhoneBook_Call(pb, type) != 0) {
                        state = 16;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), function call PB_DAReadPhoneBook_Call() failed.");
                    } else {
                        reading = -1;
                        state = 10;
                    }
                    break;
                case 10:
                    timeout = pb->downloadTimeout;
                    state = 12;
                    break;
                case 12:
                    if (MsgQueue_GetStatus(pb->msgQueue, &st) != 0) {
                        state = 16;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), function call MsgQueue_GetStatus() failed.");
                    } else
                        state = st.count > 0 ? 14 : 13;
                    break;
                case 13:
                    StarRec_PAL_msleep(200);
                    state = 12;
                    if (--timeout == 0) {
                        sysStatus = 0;
                        if (PB_DAGetSystemStatus_Call(pb, &sysStatus) != 1 && sysStatus == 2) {
                            state = 10;
                            CDispatcher_SendInfo2Router(pb->owner,
                                "sPhonebook_DownloadViaPBAP(), retry and start timer again.");
                        } else {
                            state = 16;
                            CDispatcher_SendError2Router(pb->owner, "sPhonebook_DownloadViaPBAP(), download timeout.");
                            ret = 6;
                        }
                    }
                    break;
                case 14:
                    if (msg != 0) {
                        StarRec_PAL_MemFree(msg);
                        msg = 0;
                    }
                    if (StarRec_PAL_MsgQueueReceive(pb->msgQueue, &msg) != 0) {
                        state = 16;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), function call MsgQueue_ReceiveMsg() failed.");
                    } else if (msg == 0) {
                        state = 16;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), invalid message queue entry.");
                    } else {
                        switch (msg->type) {
                        case 0:
                            state = 15;
                            break;
                        case 1:
                            pb->flags &= ~1;
                            ret = 1;
                            reading = 0;
                            state = 16;
                            if (*(int *)msg->entry != 1)
                                ret = Phonebook_FromPhoneResult(*(int *)msg->entry);
                            break;
                        case 2:
                            connected = 0;
                            ret = 6;
                            state = 16;
                            break;
                        default:
                            state = 16;
                            break;
                        }
                    }
                    break;
                case 15:
                    if (msg == 0) {
                        state = 16;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaPBAP(), invalid message queue entry.");
                    } else {
                        switch (sPhonebook_Insert(pb, msg->entry, pbData)) {
                        case 1:
                            state = 10;
                            break;
                        case 7:
                            state = 16;
                            ret = 1;
                            break;
                        default:
                            state = 16;
                            break;
                        }
                    }
                    break;
                case 16:
                    if (reading != 0)
                        PB_DAPhoneBookCancel_Call(pb);
                    if (daOpened != 0)
                        PB_DAClose_Call(pb);
                    if (connected != 0)
                        PB_BssPbapDisconnect_Call(pb, handle, pb->address);
                    if (opened != 0)
                        PB_BssPbapClose_Call(pb, handle);
                    state = 0;
                    break;
                default:
                    state = 0;
                    break;
                }
            } while (state != 0);
            pb->flags &= ~1;
            if (msg != 0)
                StarRec_PAL_MemFree(msg);
            if (list != 0)
                GCFStrArray_DeInit(&list);
            sPhonebook_ClearMsgQueue(pb);
        }
    }
    return ret;
}

static int sPhonebook_InitPhonebook(struct PB *const pb, const int type, const int phone)
{
    void *params;
    void *results;
    const char *typeStr;
    int n;
    int handle;
    int handle2;
    struct PbData *pbData;
    int ret;

    ret = 1;
    pbData = 0;
    params = 0;
    results = 0;
    typeStr = 0;
    handle = -1;
    handle2 = -1;
    n = 0;
    if (pb == 0)
        ret = 5;
    else if (GCFStrArray_Init(&params) != 0 || GCFStrArray_Init(&results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_InitPhonebook(), function call GCFStrArray_Init() failed.");
    } else {
        if (phone == 1)
            pbData = &pb->phonePbData[type];
        else
            pbData = &pb->simPbData[type];
        pbData->pluginHandle = -1;
        if (GCFStrArray_Add(params, pb->address) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_InitPhonebook(), function call GCFStrArray_Add() failed.");
        } else if (GCFStrArray_Add(params, pb->imsi) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_InitPhonebook(), function call GCFStrArray_Add() failed.");
        } else if (PbType_toStr(type, &typeStr) == 1) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_InitPhonebook(), function call PB_StorageTypeString() failed.");
        } else if (GCFStrArray_Add(params, typeStr) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_InitPhonebook(), function call GCFStrArray_Add() failed.");
        } else if (GCFStrArray_AddByInteger(params, phone == 1) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_InitPhonebook(), function call GCFStrArray_Add() failed.");
        }
        if (PB_DataBasePluginExec_Call(pb, pb->dbHandle, -1, 6, params, results) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_InitPhonebook(), function call PB_DataBasePluginExec_Call(DB_BASE_PLUGIN_CREATE_PHONEBOOK) failed.");
        } else if (GCFStrArray_GetNumOfItems(results, &n) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_InitPhonebook(), function call GCFStrArray_GetNumOfItems() failed.");
        }
        if (GCFStrArray_GetAsInteger(results, 0, &handle) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_InitPhonebook(), function call GCFStrArray_GetAsInteger(0) failed.");
        } else if (n == 2 && GCFStrArray_GetAsInteger(results, 1, &handle2) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_InitPhonebook(), function call GCFStrArray_GetAsInteger(1) failed.");
        }
        pbData->pluginHandle = handle;
    }
    if (params != 0)
        GCFStrArray_DeInit(&params);
    if (results != 0)
        GCFStrArray_DeInit(&results);
    return ret;
}

static void sPhonebook_RemovePhonebook(struct PB *const pb, struct PbData *const pbData)
{
    void *params;
    void *results;

    params = 0;
    results = 0;
    if (pb != 0) {
        if (pbData == 0)
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_RemovePhonebook(), invalid parameter \"pPhonebookData\".");
        else if (pbData->pluginHandle == -1)
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_RemovePhonebook(), invalid parameter \"pPhonebookData->pluginHandle\".");
        else if (GCFStrArray_Init(&params) != 0)
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_RemovePhonebook(), function call GCFStrArray_Init(pParamList) failed.");
        else if (GCFStrArray_Init(&results) != 0)
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_RemovePhonebook(), function call GCFStrArray_Init(pResultList) failed.");
        else if (PB_DataBasePluginExec_Call(pb, pb->dbHandle, pbData->pluginHandle, 17, params, results) != 0)
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_RemovePhonebook(), function call PB_DataBasePluginExec_Call(DB_BASE_PLUGIN_REMOVE_PB_BY_HANLDE) failed.");
    }
    if (params != 0)
        GCFStrArray_DeInit(&params);
    if (results != 0)
        GCFStrArray_DeInit(&results);
}

static int sPhonebook_ProcessDownload(struct PB *const pb, const int type, const int phone)
{
    int loop;
    unsigned int idx;
    int ret;

    ret = 1;
    loop = 1;
    idx = 0;
    if (pb != 0) {
        if (phone == 0)
            ret = sPhonebook_PhonebookDataReset(pb, &pb->simPbData[type]);
        else
            ret = sPhonebook_PhonebookDataReset(pb, &pb->phonePbData[type]);
        if (ret == 1) {
            ret = sPhonebook_InitPhonebook(pb, type, phone);
            if (ret == 1) {
                while (loop == 1) {
                    if (Phonebook_GetControlMode(pb) != 2) {
                        loop = 0;
                        ret = 6;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_ProcessDownload(), phonebook is not in OPEN mode.");
                    } else {
                        switch (pb->services[idx]) {
                        case 1:
                            ret = sPhonebook_DownloadViaAT(pb, type, phone);
                            break;
                        case 2:
                            ret = sPhonebook_DownloadViaEvtModeMultiple(pb, type, phone);
                            break;
                        case 3:
                            ret = sPhonebook_DownloadViaIRMCMultiple(pb, type, phone);
                            break;
                        case 4:
                        case 5:
                            ret = sPhonebook_DownloadViaFBUSMultiple(pb, pb->services[idx], type, phone);
                            break;
                        case 6:
                            ret = sPhonebook_DownloadViaPBAP(pb, type, phone);
                            break;
                        case 7:
                            ret = sPhonebook_DownloadViaSyncML(pb, type, phone);
                            break;
                        default:
                            loop = 0;
                            ret = 5;
                            CDispatcher_SendError2Router(pb->owner,
                                "sPhonebook_ProcessDownload(), invalid service type");
                            break;
                        }
                        idx++;
                        if (ret == 1 || ret == 6 || ret == 5 || ret == 4 || idx >= pb->serviceCount)
                            loop = 0;
                    }
                }
                if (ret != 1) {
                    if (phone == 0)
                        sPhonebook_PhonebookDataReset(pb, &pb->simPbData[type]);
                    else {
                        sPhonebook_RemovePhonebook(pb, &pb->phonePbData[type]);
                        sPhonebook_PhonebookDataReset(pb, &pb->phonePbData[type]);
                    }
                }
            }
        }
    }
    return ret;
}

int sPhonebook_BckGrndDwnldStorage(struct PB *const pb, const int type, const int phone)
{
    int inserted;
    unsigned int state;
    int ret;

    ret = 1;
    state = 1;
    inserted = 0;
    if (pb == 0)
        ret = 5;
    else {
        do {
            if (Phonebook_GetControlMode(pb) != 2) {
                ret = 6;
                if (inserted == 1)
                    state = 3;
                else
                    state = 0;
            }
            switch (state) {
            case 0:
                break;
            case 1:
                if (phone == 0)
                    ret = sPhonebook_EntryInsertTransaction(pb, 11);
                state = 0;
                if (ret == 1) {
                    state = 4;
                    inserted = 1;
                }
                break;
            case 4:
                ret = sPhonebook_ProcessDownload(pb, type, phone);
                state = ret == 1 ? 2 : 3;
                break;
            case 2:
                if (phone == 0)
                    ret = sPhonebook_EntryInsertTransaction(pb, 12);
                state = 0;
                break;
            case 3:
                if (phone == 0)
                    sPhonebook_EntryInsertTransaction(pb, 13);
                state = 0;
                break;
            default:
                state = 0;
                break;
            }
        } while (state != 0);
    }
    return ret;
}
