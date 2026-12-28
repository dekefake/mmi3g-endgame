/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DdSyncmlSupport {
    int storage[12];
    int unrestricted;
};

struct DD_CallIndicator {
    int active;
    int changed;
};

struct DD {
    void *owner;
    char pad004[0x24 - 0x004];
    void *shm;
    char pad028[0x8c - 0x028];
    unsigned int flags;
    char address[0xa4 - 0x90];
    char phoneVendor[0xc4 - 0xa4];
    char phoneModel[0xec - 0xc4];
    void *msgQueue;
    char pad0f0[0x460 - 0x0f0];
    struct DdSyncmlSupport syncml;
    char pad494[0x638 - 0x494];
    int downloadTimeout;
    char pad63c[0x6b4 - 0x63c];
    unsigned int syncmlRetries;
    unsigned int syncmlWaits;
    char pad6bc[0x730 - 0x6bc];
    unsigned int syncmlTimeout;
};

struct MsgQueueStatus {
    int count;
    int pad4;
    int pad8;
};

struct DdMsg {
    unsigned int type;
    int result;
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int StarRec_PAL_MsgQueueReceive(void *q, struct DdMsg **msg) __asm__("MsgQueue_ReceiveMsg");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int SharedMemAccess_Set(void *shm, struct DD_CallIndicator *value) __asm__("FUN_0805c884");
int SharedMemAccess_Get(void *shm, struct DD_CallIndicator *value) __asm__("FUN_0805c8e8");
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");
int sDeviceData_DeleteMsgQueueData(struct DD *m, struct DdMsg **pp) __asm__("FUN_0807b8e4");
int sDeviceData_ClearMsgQueue(struct DD *m) __asm__("FUN_0807b964");
int sDeviceData_DataAccessGetPhonebooks(struct DD *m, int service) __asm__("FUN_0807bbc4");
int DeviceData_GetBreakDownload(struct DD *m) __asm__("FUN_0807be2c");
int sDeviceData_FlowControl(struct DD *m, unsigned int level) __asm__("FUN_0807f160");
int sDeviceData_InspectService(struct DD *m, const char *service) __asm__("FUN_0807fb58");
int DD_DAOpen_Call(struct DD *m, const char *pCommInstName, int handle, const char *pService,
    const char *pVcardFormat) __asm__("FUN_080852ec");
int DD_DAClose_Call(struct DD *m) __asm__("FUN_080855c0");
int DD_DASetEventDestination_Call(struct DD *m) __asm__("FUN_080858e8");
int DD_DASelectModel_Call(struct DD *m, void *pPhoneModelData) __asm__("FUN_08085d5c");
int DD_DAGetSystemStatus_Call(struct DD *m, int *pStatus) __asm__("FUN_08086de0");
int DeviceData_DASynchronize_AsyncCall(struct DD *m, int type, int *pCallId) __asm__("FUN_0808c6a4");
int DeviceData_DASynchronize_Abort(struct DD *m, int callId) __asm__("FUN_0808c850");
int DeviceData_InsertExtendedData(struct DD *m, void *entry, int type, int phone, int *inserted)
    __asm__("FUN_0808fe34");

int sDeviceData_DownloadViaSyncMLMultiple(struct DD *m, int type, int phone) __asm__("FUN_0807fc30");

static void sDeviceData_CallIndicator_Init(struct DD *const m)
{
    struct DD_CallIndicator ci;

    if (m != 0 && m->shm != 0) {
        if (SharedMemAccess_Get(m->shm, &ci) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_CallIndicator_Init(), function call SharedMemAccess_Get() failed.");
        ci.changed = ci.active;
        if (SharedMemAccess_Set(m->shm, &ci) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_CallIndicator_Init(), function call SharedMemAccess_Set() failed.");
    }
}

static int sDeviceData_DownloadViaSyncML(struct DD *const m, const int type, const int phone)
{
    struct MsgQueueStatus st;
    int callId;
    int sysStatus;
    struct DdMsg *msg;
    int inserted;
    void *values;
    int cancelled;
    int timeout;
    int first;
    int syncing;
    int ret;
    int state;

    syncing = 0;
    cancelled = 0;
    ret = 5;
    memset(&st, 0, sizeof(st));
    msg = 0;
    values = 0;
    timeout = 0;
    callId = 0;
    inserted = 0;
    first = 1;
    state = 1;
    if (m != 0) {
        do {
            switch (DeviceData_GetControlMode(m)) {
            case 0:
                if (cancelled == 0) {
                    cancelled = -1;
                    state = 15;
                }
                break;
            case 1:
                if (cancelled == 0) {
                    cancelled = -1;
                    state = 15;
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
            if (cancelled == 0 && DeviceData_GetBreakDownload(m) == 1) {
                cancelled = -1;
                ret = 6;
                state = 15;
                CDispatcher_SendInfo2Router(m->owner, "sDeviceData_DownloadViaSyncML(), break download signaled.");
            }
            switch (state) {
            case 1:
                CDispatcher_SendInfo2Router(m->owner, "Device Data Download: try to download via SYNCML...");
                state = 3;
                break;
            case 3:
                switch (sDeviceData_InspectService(m, "SyncMLClient")) {
                case 1:
                    state = 2;
                    if (sDeviceData_InspectService(m, "FBUS_RFCOMM") == 1) {
                        state = 0;
                        ret = 2;
                        CDispatcher_SendInfo2Router(m->owner,
                            "sDeviceData_DownloadViaSyncML(), ignore service \"SyncMLClient\", because device supports \"FBUS_RFCOMM\".");
                    }
                    break;
                case 2:
                    CDispatcher_SendInfo2Router(m->owner,
                        "sDeviceData_DownloadViaSyncML(), service \"SyncMLClient\" not supported.");
                    state = 0;
                    ret = 2;
                    break;
                case 0:
                case 3:
                    state = 2;
                    break;
                }
                break;
            case 2:
                state = 5;
                if (m->syncml.unrestricted == 0 && sDeviceData_DataAccessGetPhonebooks(m, 8) != 1) {
                    ret = 2;
                    state = 0;
                }
                break;
            case 5:
                state = 4;
                if (m->syncml.storage[type] == 0) {
                    CDispatcher_SendInfo2Router(m->owner,
                        "sDeviceData_DownloadViaSyncML(), SYNCML download of current storage is unsupported/blacklisted");
                    state = 0;
                    ret = 2;
                }
                break;
            case 4:
                state = 6;
                if (DD_DASetEventDestination_Call(m) != 0) {
                    state = 16;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaSyncML(), function call DD_DASetEventDestination_Call() failed.");
                }
                break;
            case 6:
                state = 7;
                if (DD_DAOpen_Call(m, "BSS_SYNCML", -1, "DA_BTSERVICE_SYNCML", "PBAP_FORMAT_NONE") != 0) {
                    state = 16;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaSyncML(), function call DD_DataAccessOpen_Call() failed.");
                }
                break;
            case 7:
                state = 8;
                if (DD_DASelectModel_Call(m, m->phoneVendor) != 0) {
                    ret = 3;
                    state = 16;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaSyncML(), function call DD_DASelectModel_Call() failed.");
                }
                break;
            case 8:
                m->flags |= 1;
                if (DeviceData_DASynchronize_AsyncCall(m, type, &callId) != 0) {
                    state = 16;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaSyncML(), function call DeviceData_DASynchronize_AsyncCall() failed.");
                } else {
                    syncing = -1;
                    state = 9;
                }
                break;
            case 9:
                if (first != 0)
                    timeout = m->syncmlTimeout * 1000 / 200;
                else
                    timeout = m->downloadTimeout;
                state = 11;
                break;
            case 11:
                if (MsgQueue_GetStatus(m->msgQueue, &st) != 0) {
                    state = 16;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaSyncML(), function call MsgQueue_GetStatus() failed.");
                } else {
                    state = 12;
                    if (st.count > 0) {
                        state = 16;
                        if (sDeviceData_FlowControl(m, st.count) == 1)
                            state = 13;
                    }
                }
                break;
            case 12:
                StarRec_PAL_msleep(200);
                state = 11;
                if (--timeout == 0) {
                    if (first != 0) {
                        ret = 11;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_DownloadViaSyncML(), no response of system call <DataAccess>_Synchronize received.");
                        state = 15;
                    } else {
                        sysStatus = first;
                        if (DD_DAGetSystemStatus_Call(m, &sysStatus) != 1 && sysStatus == 2) {
                            state = 9;
                            CDispatcher_SendInfo2Router(m->owner,
                                "sDeviceData_DownloadViaSyncML(), retry and start timer again.");
                        } else {
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_DownloadViaSyncML(), download timeout.");
                            state = 16;
                            ret = 11;
                        }
                    }
                }
                break;
            case 13:
                sDeviceData_DeleteMsgQueueData(m, &msg);
                if (StarRec_PAL_MsgQueueReceive(m->msgQueue, &msg) != 0) {
                    state = 16;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaSyncML(), function call MsgQueue_ReceiveMsg() failed.");
                } else if (msg == 0)
                    goto invalidEntry;
                else {
                    switch (msg->type) {
                    case 5:
                        if (msg->result == 6) {
                            if (syncing == 0) {
                                if (ret != 7 && ret != 10)
                                    ret = 2;
                            }
                        } else if (syncing == -1) {
                            if (ret != 7 && ret != 10)
                                ret = msg->result;
                        }
                        m->flags &= ~1;
                        syncing = 0;
                        state = 16;
                        break;
                    case 3:
                        first = 0;
                        if (syncing == 0)
                            state = 9;
                        else
                            state = 14;
                        break;
                    default:
                        state = 16;
                        break;
                    }
                }
                break;
            case 14:
                if (msg == 0) {
invalidEntry:
                    state = 16;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaSyncML(), invalid message queue entry.");
                } else {
                    switch ((unsigned int)DeviceData_InsertExtendedData(m, &msg->result, type, phone, &inserted)) {
                    case 1:
                        state = 9;
                        break;
                    case 7:
                        state = 9;
                        if (syncing == -1) {
                            ret = 7;
                            state = 15;
                        }
                        break;
                    case 10:
                        state = 9;
                        if (syncing == -1) {
                            ret = 10;
                            state = 15;
                        }
                        break;
                    default:
                        state = 16;
                        break;
                    }
                }
                break;
            case 15:
                state = 16;
                if (syncing == -1 && DeviceData_DASynchronize_Abort(m, callId) == 0)
                    syncing = 0;
                break;
            case 16:
                DD_DAClose_Call(m);
                state = 0;
                break;
            default:
                state = 0;
                break;
            }
        } while (state != 0);
        m->flags &= ~1;
        sDeviceData_DeleteMsgQueueData(m, &msg);
        if (values != 0)
            GCFStrArray_DeInit(&values);
        sDeviceData_ClearMsgQueue(m);
    }
    return ret;
}

int sDeviceData_DownloadViaSyncMLMultiple(struct DD *const m, const int type, const int phone)
{
    struct DD_CallIndicator ci;
    unsigned int retries;
    unsigned int waits;
    int k750Count;
    int k750;
    unsigned int state;
    int ret;

    ret = 1;
    retries = 0;
    waits = 0;
    k750Count = 0;
    k750 = 0;
    state = 0;
    if (m == 0)
        ret = 5;
    else {
        ci.changed = 0;
        ci.active = 0;
        if (StarRec_PAL_strcmp(m->phoneVendor, "PHONE_VENDOR_SONYERICSSON") == 0
            && StarRec_PAL_strcmp(m->phoneModel, "PHONE_MODEL_SONYERICSSON_K750I") == 0) {
            k750 = 1;
            k750Count = 1500;
        }
        while (state != 3) {
            if (DeviceData_GetControlMode(m) != 2) {
                state = 3;
                ret = 6;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadViaSyncMLMultiple(), Device Data is not in OPEN mode.");
            } else if (DeviceData_GetBreakDownload(m) == 1) {
                ret = 6;
                state = 3;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadViaSyncMLMultiple(), break download signaled.");
            } else {
                switch (state) {
                case 0:
                    sDeviceData_CallIndicator_Init(m);
                    ret = sDeviceData_DownloadViaSyncML(m, type, phone);
                    switch (ret) {
                    case 1:
                        state = 3;
                        break;
                    case 2:
                        if (SharedMemAccess_Get(m->shm, &ci) != 0) {
                            state = 3;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_DownloadViaSyncMLMultiple(), SharedMemAccess_Get() returns ERROR.");
                        } else if (k750 == 1)
                            state = 1;
                        else
                            state = 3;
                        break;
                    case 4:
                        state = 3;
                        break;
                    case 5:
                        state = 3;
                        break;
                    case 6:
                        state = 3;
                        break;
                    case 3:
                    default:
                        state = 3;
                        break;
                    }
                    break;
                case 1:
                    state = 3;
                    if (retries++ < m->syncmlRetries) {
                        waits = 0;
                        state = 2;
                    }
                    break;
                case 2:
                    if (SharedMemAccess_Get(m->shm, &ci) != 0) {
                        state = 3;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_DownloadViaSyncMLMultiple(), _CallIndicator_Status() returns ERROR.");
                    } else {
                        state = 3;
                        if (ci.changed == 1) {
                            if (ci.active == 1) {
                                StarRec_PAL_msleep(200);
                                state = 2;
                                waits = 0;
                                if (--k750Count == -1)
                                    state = 3;
                            } else {
                                if (waits++ < m->syncmlWaits) {
                                    StarRec_PAL_msleep(200);
                                    state = 2;
                                } else
                                    state = 0;
                            }
                        } else if (waits++ < m->syncmlWaits) {
                            StarRec_PAL_msleep(200);
                            state = 2;
                        }
                    }
                    break;
                case 3:
                    break;
                default:
                    state = 3;
                    ret = 5;
                    break;
                }
            }
        }
    }
    return ret;
}
