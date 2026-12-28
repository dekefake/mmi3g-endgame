/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD_CallEntry {
    int type;
    char number[64];
    int storage;
    int status;
};

struct DD_CallList {
    struct DD_CallEntry entry[8];
};

struct DD {
    void *owner;
    char pad04[0x24 - 0x04];
    void *shmCallIndicator;
    char pad28[0x1b0 - 0x28];
    struct DD_CallEntry callList[8];
    int skipCallList;
    char pad414[0x6e8 - 0x414];
    int callListEnabled;
};

struct DD_CallListEvt {
    struct DD *dd;
    struct DD_CallList list;
};

struct DD_CallIndicator {
    int active;
    int changed;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");
int SharedMemAccess_Get(void *shm, struct DD_CallIndicator *value) __asm__("FUN_0805c8e8");
int SharedMemAccess_Set(void *shm, struct DD_CallIndicator *value) __asm__("FUN_0805c884");
int sDeviceData_InsertSimuCSEntry(struct DD *dd, char *number, int storage, int type) __asm__("FUN_0807e19c");

void DD_GcfMsgMgr_Event_CallListCB(struct DD_CallListEvt *evt, int status) __asm__("FUN_0807e8b4");

static int sDeviceData_CallIndicator_Check(struct DD *dd, struct DD_CallList *list)
{
    int ret = 1;
    int i = 0;
    struct DD_CallIndicator ind;

    if (dd == 0)
        ret = 4;
    else if (dd->shmCallIndicator == 0)
        ret = 4;
    else if (list == 0)
        ret = 4;
    else {
        if (SharedMemAccess_Get(dd->shmCallIndicator, &ind) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(dd->owner,
                "sDeviceData_CallIndicator_Check(), function call SharedMemAccess_Get() failed.");
        }
        ind.active = 0;
        for (i = 0; i < 8; i++) {
            if (ind.active != 0)
                break;
            if (list->entry[i].type != 0) {
                ind.active = 1;
                if (ind.changed == 0)
                    ind.changed = 1;
            }
        }
        if (SharedMemAccess_Set(dd->shmCallIndicator, &ind) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(dd->owner,
                "sDeviceData_CallIndicator_Check(), function call SharedMemAccess_Set() failed.");
        }
    }
    return ret;
}

static int sDeviceData_CallList(struct DD *dd, struct DD_CallList *list)
{
    int i = 0;
    int ret = 1;

    if (dd == 0)
        ret = 5;
    else if (list == 0) {
        ret = 5;
        CDispatcher_SendError2Router(dd->owner, "sDeviceData_CallList(), invalid parameter \"callListList\".");
    } else {
        if (dd->skipCallList == 0)
            for (i = 0; i < 8; i++) {
                if (dd->callList[i].type == 0 && (list->entry[i].type == 2 || list->entry[i].type == 3)) {
                    if (list->entry[i].number[0] != 0) {
                        CDispatcher_SendInfo2Router(dd->owner,
                            "sDeviceData_CallList(), event Add number to LD callstack.");
                        sDeviceData_InsertSimuCSEntry(dd, list->entry[i].number, list->entry[i].storage, 5);
                    } else
                        ret = 0;
                }
                if ((dd->callList[i].type == 1 || dd->callList[i].type == 6) && list->entry[i].type == 4) {
                    if (list->entry[i].number[0] != 0) {
                        CDispatcher_SendInfo2Router(dd->owner,
                            "sDeviceData_CallList(), event Add number to RC callstack.");
                        sDeviceData_InsertSimuCSEntry(dd, list->entry[i].number, list->entry[i].storage, 7);
                    } else
                        ret = 0;
                }
                if ((dd->callList[i].type == 1 || dd->callList[i].type == 6) && list->entry[i].type == 0) {
                    if (list->entry[i].status == 7) {
                        if (dd->callList[i].number[0] != 0) {
                            CDispatcher_SendInfo2Router(dd->owner,
                                "sDeviceData_CallList(), event Add number to RJ callstack.");
                            sDeviceData_InsertSimuCSEntry(dd, dd->callList[i].number, dd->callList[i].storage, 8);
                        } else
                            ret = 0;
                    } else {
                        if (dd->callList[i].number[0] != 0) {
                            CDispatcher_SendInfo2Router(dd->owner,
                                "sDeviceData_CallList(), event Add number to MC callstack.");
                            sDeviceData_InsertSimuCSEntry(dd, dd->callList[i].number, dd->callList[i].storage, 6);
                        } else
                            ret = 0;
                    }
                }
            }
        else
            dd->skipCallList = 0;
        if (ret == 1)
            StarRec_PAL_memcpy(dd->callList, list, sizeof(dd->callList));
    }
    return ret;
}

void DD_GcfMsgMgr_Event_CallListCB(struct DD_CallListEvt *evt, int status)
{
    if (evt == 0)
        return;
    if (evt->dd != 0) {
        if (status == 1) {
            if (DeviceData_GetControlMode(evt->dd) == 2) {
                if (sDeviceData_CallIndicator_Check(evt->dd, &evt->list) != 1)
                    CDispatcher_SendInfo2Router(evt->dd->owner,
                        "DD_GcfMsgMgr_Event_CallListCB(), sDeviceData_CallIndicator_Check returned error");
                if (evt->dd->callListEnabled != 0) {
                    CDispatcher_SendInfo2Router(evt->dd->owner,
                        "DD_GcfMsgMgr_Event_CallListCB(), event PHONE_EV_CALLLIST received.");
                    sDeviceData_CallList(evt->dd, &evt->list);
                } else
                    CDispatcher_SendInfo2Router(evt->dd->owner,
                        "DD_GcfMsgMgr_Event_CallListCB(), discard received event PHONE_EV_CALLLIST.");
            }
        } else if (status == 2)
            CDispatcher_SendInfo2Router(evt->dd->owner,
                "DD_GcfMsgMgr_Event_CallListCB(), event PHONE_EV_CALLLIST aborted.");
        else
            CDispatcher_SendInfo2Router(evt->dd->owner,
                "DD_GcfMsgMgr_Event_CallListCB(), event PHONE_EV_CALLLIST discarded.");
    }
    StarRec_PAL_MemFree(evt);
}
