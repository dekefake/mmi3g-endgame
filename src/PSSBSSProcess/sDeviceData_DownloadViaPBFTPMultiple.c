/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DdPbftpSupport {
    int storage[12];
    int unrestricted;
};

struct DD {
    void *owner;
    char pad004[0x8c - 0x004];
    unsigned int flags;
    char address[0xa4 - 0x90];
    char phoneModelData[0xec - 0xa4];
    void *msgQueue;
    char pad0f0[0x4c8 - 0x0f0];
    struct DdPbftpSupport pbftp;
    char pad4fc[0x6c4 - 0x4fc];
    unsigned int pbftpRetries;
    unsigned int pbftpWaits;
    char pad6cc[0x73c - 0x6cc];
    unsigned int pbftpTimeout;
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
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int StarRec_PAL_MsgQueueReceive(void *q, struct DdMsg **msg) __asm__("MsgQueue_ReceiveMsg");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");
int sDeviceData_DeleteMsgQueueData(struct DD *m, struct DdMsg **pp) __asm__("FUN_0807b8e4");
int sDeviceData_ClearMsgQueue(struct DD *m) __asm__("FUN_0807b964");
int sDeviceData_DataAccessGetPhonebooks(struct DD *m, int service) __asm__("FUN_0807bbc4");
int DeviceData_GetBreakDownload(struct DD *m) __asm__("FUN_0807be2c");
int sDeviceData_FlowControl(struct DD *m, unsigned int level) __asm__("FUN_0807f160");
int sDD_RemoveFirstEntryMayBe(struct DD *m, int phone) __asm__("FUN_080804d0");
int DD_DAOpen_Call(struct DD *m, const char *pCommInstName, int handle, const char *pService,
    const char *pVcardFormat) __asm__("FUN_080852ec");
int DD_DAClose_Call(struct DD *m) __asm__("FUN_080855c0");
int DD_DAConnect_Call(struct DD *m) __asm__("FUN_08085754");
int DD_DASetEventDestination_Call(struct DD *m) __asm__("FUN_080858e8");
int DD_DASelectModel_Call(struct DD *m, void *pPhoneModelData) __asm__("FUN_08085d5c");
int DD_DADisconnect_Call(struct DD *m) __asm__("FUN_08086004");
int DD_DAPhoneBookCancel_Call(struct DD *m) __asm__("FUN_080868c0");
int DD_BssPBFTPOpen_Call(struct DD *p, int *pSvcHandle) __asm__("FUN_08088c70");
int DD_BssPBFTPClose_Call(struct DD *p, int handle) __asm__("FUN_08088dd0");
int DD_BssPBFTPConnect_Call(struct DD *p, int handle, const char *address) __asm__("FUN_08088f30");
int DD_BssPBFTPDisconnect_Call(struct DD *p, int handle, const char *address) __asm__("FUN_080890bc");
int DeviceData_FromPhoneResult(int r) __asm__("FUN_08089c34");
int DeviceData_DAReadPhoneBook_AsyncCall(struct DD *m, int type) __asm__("FUN_0808bb08");
int DeviceData_InsertExtendedData(struct DD *m, void *entry, int type, int phone, int *inserted)
    __asm__("FUN_0808fe34");

int sDeviceData_DownloadViaPBFTPMultiple(struct DD *m, int type, int phone) __asm__("FUN_080807f8");

static int sDeviceData_DownloadViaPBFTP(struct DD *const m, const int type, const int phone)
{
    struct MsgQueueStatus st;
    char text[64];
    int handle;
    struct DdMsg *msg;
    int inserted;
    void *values;
    unsigned int timeout;
    int pbftpOpened;
    int connected;
    int daConnected;
    int reading;
    int ret;
    int state;

    ret = 5;
    state = 1;
    memset(&st, 0, sizeof(st));
    timeout = 0;
    msg = 0;
    handle = -1;
    pbftpOpened = 0;
    connected = 0;
    daConnected = 0;
    reading = 0;
    values = 0;
    inserted = 0;
    if (m != 0) {
        do {
            switch (DeviceData_GetControlMode(m)) {
            case 0:
                state = 18;
                break;
            case 1:
                state = 18;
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
            if (DeviceData_GetBreakDownload(m) == 1) {
                ret = 6;
                state = 18;
                CDispatcher_SendError2Router(m->owner, "sDeviceData_DownloadViaPBFTP(), break download signaled.");
            }
            switch (state) {
            case 1:
                CDispatcher_SendInfo2Router(m->owner, "Device Data Download: try to download via PBFTP...");
                state = 2;
                break;
            case 2:
                state = 3;
                if (m->pbftp.unrestricted == 0 && sDeviceData_DataAccessGetPhonebooks(m, 9) != 1) {
                    ret = 2;
                    state = 0;
                }
                break;
            case 3:
                state = 4;
                if (m->pbftp.storage[type] == 0) {
                    CDispatcher_SendInfo2Router(m->owner,
                        "sDeviceData_DownloadViaPBFTP(), PBFTP download of current storage is unsupported/blacklisted");
                    state = 0;
                    ret = 2;
                }
                break;
            case 4:
                if (DD_BssPBFTPOpen_Call(m, &handle) != 0) {
                    state = 0;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaPBFTP(), function call DD_BssPBFTPOpen_Call() failed.");
                } else {
                    pbftpOpened = -1;
                    state = 5;
                }
                break;
            case 5:
                if (DD_BssPBFTPConnect_Call(m, handle, m->address) != 0) {
                    ret = 3;
                    state = 18;
                    CDispatcher_SendInfo2Router(m->owner,
                        "sDeviceData_DownloadViaPBFTP(), function call DD_BssPBFTPConnect_Call() failed.");
                } else {
                    m->flags |= 1;
                    state = 6;
                    connected = -1;
                }
                break;
            case 6:
                state = 7;
                if (DD_DASetEventDestination_Call(m) != 0) {
                    state = 18;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaPBFTP(), function call DD_DASetEventDestination_Call() failed.");
                }
                break;
            case 7:
                state = 8;
                if (DD_DAOpen_Call(m, "BSS_PBFTP", handle, "DA_BTSERVICE_PBFTP", "PBAP_FORMAT_NONE") != 0) {
                    state = 18;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaPBFTP(), function call DD_DataAccessOpen_Call() failed.");
                }
                break;
            case 8:
                state = 9;
                if (DD_DASelectModel_Call(m, m->phoneModelData) != 0) {
                    ret = 3;
                    state = 18;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaPBFTP(), function call DD_DASelectModel_Call() failed.");
                }
                break;
            case 9:
                if (DD_DAConnect_Call(m) != 0) {
                    state = 18;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaPBFTP(), function call DD_DataAccessConnect_Call() failed.");
                } else {
                    daConnected = -1;
                    state = 10;
                }
                break;
            case 10:
                if (DeviceData_DAReadPhoneBook_AsyncCall(m, type) != 0) {
                    state = 18;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaPBFTP(), function call DeviceData_DAReadPhoneBook_Call() failed.");
                } else {
                    state = 11;
                    reading = -1;
                }
                break;
            case 11:
                timeout = m->pbftpTimeout * 1000 / 200;
                state = 13;
                break;
            case 13:
                if (MsgQueue_GetStatus(m->msgQueue, &st) != 0) {
                    state = 18;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaPBFTP(), function call MsgQueue_GetStatus() failed.");
                } else {
                    state = 14;
                    if (st.count > 0) {
                        state = 18;
                        if (sDeviceData_FlowControl(m, st.count) == 1)
                            state = 15;
                    }
                }
                break;
            case 14:
                StarRec_PAL_msleep(200);
                if (--timeout != 0) {
                    if (timeout * 200 % 1000 == 0) {
                        StarRec_PAL_sprintf(text, "PBFTP download timeout in %u sec.", timeout * 200 / 1000);
                        CDispatcher_SendInfo2Router(m->owner, text);
                    }
                    state = 13;
                } else {
                    CDispatcher_SendError2Router(m->owner, "sDeviceData_DownloadViaPBFTP(), PBFTP download timeout.");
                    state = 18;
                    ret = 11;
                }
                break;
            case 15:
                sDeviceData_DeleteMsgQueueData(m, &msg);
                if (StarRec_PAL_MsgQueueReceive(m->msgQueue, &msg) != 0) {
                    ret = 5;
                    state = 18;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaPBFTP(), function call MsgQueue_ReceiveMsg() failed.");
                } else if (msg == 0) {
                    ret = 5;
                    state = 18;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadViaPBFTP(), invalid message queue entry.");
                } else {
                    switch (msg->type) {
                    case 1:
                        m->flags &= ~1;
                        ret = 1;
                        reading = 0;
                        state = 17;
                        if (msg->result != 1) {
                            ret = DeviceData_FromPhoneResult(msg->result);
                            state = 18;
                        }
                        break;
                    case 2:
                        connected = 0;
                        ret = 6;
                        state = 18;
                        break;
                    case 3:
                        state = 16;
                        break;
                    default:
                        state = 18;
                        break;
                    }
                }
                break;
            case 16:
                if (msg == 0)
                    state = 18;
                else {
                    switch ((unsigned int)DeviceData_InsertExtendedData(m, &msg->result, type, phone, &inserted)) {
                    case 1:
                        state = 11;
                        break;
                    case 7:
                        state = 18;
                        ret = 7;
                        break;
                    case 10:
                        state = 18;
                        ret = 10;
                        break;
                    default:
                        state = 18;
                        break;
                    }
                }
                break;
            case 17:
                if ((unsigned int)type <= 1)
                    ret = sDD_RemoveFirstEntryMayBe(m, phone);
                state = 18;
                break;
            case 18:
                if (reading != 0)
                    DD_DAPhoneBookCancel_Call(m);
                if (daConnected != 0)
                    DD_DADisconnect_Call(m);
                DD_DAClose_Call(m);
                if (connected != 0)
                    DD_BssPBFTPDisconnect_Call(m, handle, m->address);
                if (pbftpOpened != 0)
                    DD_BssPBFTPClose_Call(m, handle);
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

int sDeviceData_DownloadViaPBFTPMultiple(struct DD *const m, const int type, const int phone)
{
    unsigned int retries;
    unsigned int waits;
    unsigned int state;
    int ret;

    ret = 1;
    retries = 0;
    waits = 0;
    state = 0;
    if (m == 0)
        ret = 5;
    else {
        do {
            if (DeviceData_GetControlMode(m) != 2) {
                state = 3;
                ret = 6;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadViaPBFTPMultiple(), Device Data is not in OPEN mode.");
            } else if (DeviceData_GetBreakDownload(m) == 1) {
                ret = 6;
                state = 3;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadViaPBFTPMultiple(), break download signaled.");
            } else {
                switch (state) {
                case 0:
                    ret = sDeviceData_DownloadViaPBFTP(m, type, phone);
                    if (ret == 1 || ret == 2)
                        state = 3;
                    else
                        state = 1;
                    break;
                case 1:
                    state = 3;
                    if (retries++ < m->pbftpRetries) {
                        state = 2;
                        waits = 0;
                        CDispatcher_SendInfo2Router(m->owner,
                            "sDeviceData_DownloadViaPBFTPMultiple(), retry PBFTP download.");
                    }
                    break;
                case 2:
                    if (waits++ < m->pbftpWaits)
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
