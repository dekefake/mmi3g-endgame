/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbData {
    char pad00[0x10];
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
    char phoneModelData[0x380 - 0x2f8];
    void *msgQueue;
    char pad384[0x3f4 - 0x384];
    struct PbData simPbData[13];
    struct PbData phonePbData[13];
    char pad79c[0x818 - 0x79c];
    unsigned int fbusRetries;
    unsigned int fbusWaits;
};

struct MsgQueueStatus {
    int count;
    int pad4;
    int pad8;
};

struct PbMsg {
    int type;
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
int PB_BssFbusOpen_Call(struct PB *p, int mode, int *pSvcHandle) __asm__("FUN_0805aa50");
int PB_BssFbusClose_Call(struct PB *p, int handle) __asm__("FUN_0805ac88");
int PB_BssFbusConnect_Call(struct PB *p, int handle, const char *address) __asm__("FUN_0805ae38");
int PB_BssFbusDisconnect_Call(struct PB *p, int handle, const char *address) __asm__("FUN_0805afc0");
int PB_DAPhoneBookCancel_Call(struct PB *m) __asm__("FUN_0805b158");
int PB_DAGetPhonebookInfo_Call(struct PB *m, void *pPhoneModelData, const char *pService, void *pPhonebookList,
                               int *pDataAccessResult) __asm__("FUN_0805b62c");
int PB_DAGetSystemStatus_Call(struct PB *m, int *pStatus) __asm__("FUN_0805b97c");
int PbType_toStr(int type, const char **str) __asm__("FUN_0805c570");
int Phonebook_FromPhoneResult(int r) __asm__("FUN_0805c5e0");
int Phonebook_DAReadPhoneBook_Call(struct PB *m, int type) __asm__("FUN_0805eb80");

int sPhonebook_DownloadViaFBUSMultiple(struct PB *pb, int mode, int type, int phone) __asm__("FUN_080551dc");

static int sPhonebook_DownloadViaFBUS(struct PB *const pb, const int mode, const int type, const int phone)
{
    struct MsgQueueStatus st;
    void *list;
    int dataAccessResult;
    const char *typeStr;
    int handle;
    int sysStatus;
    struct PbMsg *msg;
    int timeout;
    int fbusOpened;
    int connected;
    int daOpened;
    int daConnected;
    int reading;
    int cancelled;
    int l2c;
    const char *service;
    struct PbData *pbData;
    int ret;
    int state;

    ret = 5;
    memset(&st, 0, sizeof(st));
    timeout = 0;
    msg = 0;
    handle = -1;
    fbusOpened = 0;
    connected = 0;
    daOpened = 0;
    daConnected = 0;
    reading = 0;
    cancelled = 0;
    list = 0;
    dataAccessResult = 1;
    typeStr = 0;
    service = "DA_BTSERVICE_FBUS";
    pbData = 0;
    l2c = 0;

    state = 1;
    if (pb != 0) {
__asm__ ("" : "+r" (service) : "r" (service), "r" (service), "r" (service), "r" (service));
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
                if (mode == 5) {
                    service = "DA_BTSERVICE_FBUSL2C";
                    l2c = 1;
                }
                state = 2;
                break;
            case 2:
                if (GCFStrArray_Init(&list) != 0) {
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaFBUS(), function call GCFStrArray_Init() failed.");
                } else if (PB_DAGetPhonebookInfo_Call(pb, pb->phoneModelData, service, list, &dataAccessResult) != 0) {
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaFBUS(), function call PB_DAGetPhonebookInfo_Call() failed.");
                } else if (dataAccessResult == 1) {
                    if (PbType_toStr(type, &typeStr) == 1) {
                        ret = 2;
                        state = 0;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaFBUS(), function call PB_PhoneBookTypeString() failed.");
                    } else {
                        state = 9;
                        if (GCFStrArray_Contained(list, typeStr) != 6) {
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
                if (PB_BssFbusOpen_Call(pb, l2c, &handle) != 0) {
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaFBUS(), function call PB_BssFbusOpen_Call() failed.");
                } else {
                    state = 4;
                    fbusOpened = -1;
                }
                break;
            case 4:
                if (PB_BssFbusConnect_Call(pb, handle, pb->address) != 0) {
                    state = 17;
                    ret = 3;
                    CDispatcher_SendInfo2Router(pb->owner,
                        "sPhonebook_DownloadViaFBUS(), function call PB_BssFbusConnect_Call() failed.");
                } else {
                    state = 5;
                    connected = -1;
                }
                break;
            case 5:
                state = 6;
                if (PB_DASetEventDestination_Call(pb) != 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaFBUS(), function call PB_DASetEventDestination_Call() failed.");
                }
                break;
            case 6:
                if (PB_DAOpen_Call(pb, "BSS_FBUS", handle, service) != 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaFBUS(), function call PB_DataAccessOpen_Call() failed.");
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
                        "sPhonebook_DownloadViaFBUS(), function call PB_DASelectModel_Call() failed.");
                }
                break;
            case 8:
                if (PB_DAConnect_Call(pb) != 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaFBUS(), function call PB_DataAccessConnect_Call() failed.");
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
                        "sPhonebook_DownloadViaFBUS(), function call PB_DAReadPhoneBook_Call() failed.");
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
                        "sPhonebook_DownloadViaFBUS(), function call MsgQueue_GetStatus() failed.");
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
                            "sPhonebook_DownloadViaFBUS(), retry and start timer again.");
                    } else {
                        state = 17;
                        CDispatcher_SendError2Router(pb->owner, "sPhonebook_DownloadViaFBUS(), download timeout.");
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
                        "sPhonebook_DownloadViaFBUS(), function call MsgQueue_ReceiveMsg() failed.");
                } else if (msg == 0) {
                    state = 17;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaFBUS(), invalid message queue entry.");
                } else {
                    switch ((unsigned int)msg->type) {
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
                        if (cancelled == 0) {
                            PB_DAPhoneBookCancel_Call(pb);
                            cancelled = 1;
                        }
                        ret = 6;
                        state = 13;
                        break;
                    default:
                        state = 17;
                        break;
                    }
                }
                break;
            case 16:
                if (msg == 0)
                    state = 17;
                else {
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
                if (connected != 0)
                    PB_BssFbusDisconnect_Call(pb, handle, pb->address);
                if (daOpened != 0)
                    PB_DAClose_Call(pb);
                if (fbusOpened != 0)
                    PB_BssFbusClose_Call(pb, handle);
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
        __asm__ volatile ("" : : "r" (ret), "r" (ret));
    }
    return ret;
}

int sPhonebook_DownloadViaFBUSMultiple(struct PB *const pb, const int mode, const int type, const int phone)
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
                    "sPhonebook_DownloadViaFBUSMultiple(), phonebook is not opened.");
            } else {
                switch (state) {
                case 0:
                    ret = sPhonebook_DownloadViaFBUS(pb, mode, type, phone);
                    if (ret == 1 || ret == 2)
                        state = 3;
                    else
                        state = 1;
                    break;
                case 1:
                    state = 3;
                    if (retries++ < pb->fbusRetries) {
                        state = 2;
                        waits = 0;
                        CDispatcher_SendInfo2Router(pb->owner,
                            "sPhonebook_DownloadViaFBUSMultiple(), retry FBUS download.");
                    }
                    break;
                case 2:
                    if (waits++ < pb->fbusWaits)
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
