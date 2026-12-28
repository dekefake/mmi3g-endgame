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
    char pad0a4[0xd0 - 0x0a4];
    unsigned int flags;
    char pad0d4[0x2f8 - 0x0d4];
    char phoneModelData[0x380 - 0x2f8];
    void *msgQueue;
    char pad384[0x3f4 - 0x384];
    struct PbData simPbData[13];
    struct PbData phonePbData[13];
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
int PB_DASetEventDestination_Call(struct PB *m) __asm__("FUN_0805a200");
int PB_DASelectModel_Call(struct PB *m, void *pPhoneModelData) __asm__("FUN_0805a60c");
int PB_DAGetPhonebookInfo_Call(struct PB *m, void *pPhoneModelData, const char *pService, void *pPhonebookList,
                               int *pDataAccessResult) __asm__("FUN_0805b62c");
int PB_DAGetSystemStatus_Call(struct PB *m, int *pStatus) __asm__("FUN_0805b97c");
int PbType_toStr(int type, const char **str) __asm__("FUN_0805c570");
int Phonebook_FromPhoneResult(int r) __asm__("FUN_0805c5e0");
int Phonebook_DASynchronize_Call(struct PB *m, int type, int *pCallId) __asm__("FUN_0805f8f4");
int Phonebook_DASynchronize_Abort(struct PB *m, int callId) __asm__("FUN_0805fa9c");

int sPhonebook_DownloadViaSyncML(struct PB *pb, int type, int phone) __asm__("FUN_080568c0");

int sPhonebook_DownloadViaSyncML(struct PB *pb, int type, int phone)
{
    struct MsgQueueStatus st;
    void *list;
    int dataAccessResult;
    const char *typeStr;
    int callId;
    int sysStatus;
    struct PbMsg *msg;
    int timeout;
    int syncing;
    int aborted;
    struct PbData *pbData;
    int opened;
    int ret;
    int state;

    memset(&st, 0, sizeof(st));
    timeout = 0;
    pbData = 0;
    msg = 0;
    opened = 0;
    syncing = 0;
    list = 0;
    dataAccessResult = 1;
    typeStr = 0;
    callId = 0;
    aborted = 0;
    ret = 5;
    state = 1;
    if (pb != 0) {
        do {
            switch (Phonebook_GetControlMode(pb)) {
            case 0:
                if (aborted == 0) {
                    aborted = -1;
                    state = 14;
                }
                break;
            case 1:
                if (aborted == 0) {
                    aborted = -1;
                    state = 14;
                }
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
                        "sPhonebook_DownloadViaSyncML(), function call GCFStrArray_Init() failed.");
                }
                break;
            case 2:
                if (PB_DAGetPhonebookInfo_Call(pb, pb->phoneModelData, "DA_BTSERVICE_SYNCML", list,
                    &dataAccessResult) != 0) {
                    state = 0;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaSyncML(), function call PB_DAGetPhonebookInfo_Call() failed.");
                } else if (dataAccessResult == 1) {
                    if (PbType_toStr(type, &typeStr) == 1) {
                        ret = 3;
                        state = 0;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DownloadViaSyncML(), function call PB_PhoneBookTypeString() failed.");
                    } else {
                        state = 6;
                        if (GCFStrArray_Contained(list, typeStr) != 6) {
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
            case 6:
                state = 15;
                if (pbData != 0) {
                    state = 3;
                    pbData->synced = 0;
                }
                break;
            case 3:
                state = 4;
                if (PB_DASetEventDestination_Call(pb) != 0) {
                    state = 15;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaSyncML(), function call PB_DASetEventDestination_Call() failed.");
                }
                break;
            case 4:
                if (PB_DAOpen_Call(pb, "BSS_SYNCML", -1, "DA_BTSERVICE_SYNCML") != 0) {
                    state = 15;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaSyncML(), function call PB_DataAccessOpen_Call() failed.");
                } else {
                    opened = -1;
                    state = 5;
                }
                break;
            case 5:
                state = 7;
                if (PB_DASelectModel_Call(pb, pb->phoneModelData) != 0) {
                    ret = 3;
                    state = 15;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaSyncML(), function call PB_DASelectModel_Call() failed.");
                }
                break;
            case 7:
                pb->flags |= 1;
                if (Phonebook_DASynchronize_Call(pb, type, &callId) != 0) {
                    state = 15;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaSyncML(), function call Phonebook_DASynchronize_Call() failed.");
                } else {
                    syncing = -1;
                    state = 8;
                }
                break;
            case 8:
                timeout = pb->downloadTimeout;
                state = 10;
                break;
            case 10:
                if (MsgQueue_GetStatus(pb->msgQueue, &st) != 0) {
                    state = 15;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaSyncML(), function call MsgQueue_GetStatus() failed.");
                } else
                    state = st.count > 0 ? 12 : 11;
                break;
            case 11:
                StarRec_PAL_msleep(200);
                state = 10;
                if (--timeout == 0) {
                    sysStatus = 0;
                    if (PB_DAGetSystemStatus_Call(pb, &sysStatus) != 1 && sysStatus == 2) {
                        state = 8;
                        CDispatcher_SendInfo2Router(pb->owner,
                            "sPhonebook_DownloadViaSyncML(), retry and start timer again.");
                    } else {
                        state = 15;
                        CDispatcher_SendError2Router(pb->owner, "sPhonebook_DownloadViaSyncML(), download timeout.");
                        ret = 6;
                    }
                }
                break;
            case 12:
                if (msg != 0) {
                    StarRec_PAL_MemFree(msg);
                    msg = 0;
                }
                if (StarRec_PAL_MsgQueueReceive(pb->msgQueue, &msg) != 0) {
                    state = 15;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaSyncML(), function call MsgQueue_ReceiveMsg() failed.");
                } else if (msg == 0) {
                    state = 15;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaSyncML(), invalid message queue entry.");
                } else if (msg->type == 0)
                    state = 13;
                else {
                    state = 15;
                    if (msg->type == 1) {
                        pb->flags &= ~1;
                        syncing = 0;
                        ret = 1;
                        if (*(int *)msg->entry != 1)
                            ret = Phonebook_FromPhoneResult(*(int *)msg->entry);
                    }
                }
                break;
            case 13:
                if (msg == 0) {
                    state = 15;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_DownloadViaSyncML(), invalid message queue entry.");
                } else {
                    switch (sPhonebook_Insert(pb, msg->entry, pbData)) {
                    case 1:
                        state = 8;
                        break;
                    case 7:
                        state = 15;
                        ret = 1;
                        break;
                    default:
                        state = 15;
                        break;
                    }
                }
                break;
            case 14:
                state = 15;
                if (syncing == -1) {
                    Phonebook_DASynchronize_Abort(pb, callId);
                    syncing = 0;
                    state = 8;
                }
                break;
            case 15:
                if (opened == -1)
                    PB_DAClose_Call(pb);
                state = 0;
                break;
            case 9:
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
