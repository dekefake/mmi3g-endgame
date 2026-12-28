/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[36];
    void *oacore;
    void *oacoreCallStack;
    int devGroup;
    char pad34[0x90 - 0x34];
    char btAddr[0xf0 - 0x90];
    char imei[0x130 - 0xf0];
    char simId[0x170 - 0x130];
    char imsi[64];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_GetAsInteger(void *a, unsigned int idx, unsigned int *v) __asm__("GCFStrArray_GetAsInteger");
int DdStorage_toStr(int v, const char **out) __asm__("FUN_08089b70");
int DD_IsCallState(int state) __asm__("FUN_0807c3c0");
int ObjectAccessCore_DevProp_GetDevices(void *db, int group, void *names, void *values, void *ids)
    __asm__("FUN_08075420");
int ObjectAccessCore_Device_Delete(void *db, int id) __asm__("FUN_08074b0c");

int sDeviceData_GetDeviceID(struct DD *m, int storage, unsigned int switched, unsigned int *id) __asm__("FUN_0807c3dc");

int sDeviceData_GetDeviceID(struct DD *m, int storage, unsigned int switched, unsigned int *id)
{
    int ret = 1;
    void *names = 0;
    void *values = 0;
    void *ids = 0;
    const char *switchedStr = 0;
    const char *storageStr = 0;
    unsigned int numItems = 0;
    unsigned int maxId = 0;
    unsigned int i = 0;

    if (m == 0)
        ret = 5;
    else if (id == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_GetDeviceID(), invalid parameter \"pDeviceID\".");
    } else if (GCFStrArray_Init(&names) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_GetDeviceID(), function call GCFStrArray_Init(pPropNameList) failed.");
    } else if (GCFStrArray_Init(&values) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_GetDeviceID(), function call GCFStrArray_Init(pDevPropValueList) failed.");
    } else if (GCFStrArray_Init(&ids) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_GetDeviceID(), function call GCFStrArray_Init(pDeviceIDList) failed.");
    } else if (DdStorage_toStr(storage, &storageStr) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_GetDeviceID(), function call DD_StorageTypeString(failed.");
    } else {
        switch (switched) {
        case 0:
            switchedStr = "0";
            break;
        case 1:
            switchedStr = "1";
            break;
        case 2:
            break;
        default:
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDeviceData_GetDeviceID(), unknown switch state.");
            break;
        }
        switch (storage) {
        case 0:
            if (GCFStrArray_Add(names, "SIMID") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(SIMID) failed.");
            } else if (GCFStrArray_Add(values, m->simId) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(SIMID value) failed.");
            } else if (GCFStrArray_Add(names, "IMSI") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(IMSI) failed.");
            } else if (GCFStrArray_Add(values, m->imsi) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(IMSI value) failed.");
            } else if (GCFStrArray_Add(names, "STORAGE") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(STORAGE) failed.");
            } else if (GCFStrArray_Add(values, storageStr) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(STORAGE value) failed.");
            }
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
            if (GCFStrArray_Add(names, "BTADDR") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(BTADDR) failed.");
            } else if (GCFStrArray_Add(values, m->btAddr) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "DD_GcfMsgMgr_Call_GetAvailableStoragesCB(), function call GCFStrArray_Add(BTADDR value) failed.");
            } else if (GCFStrArray_Add(names, "IMEI") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "DD_GcfMsgMgr_Call_GetAvailableStoragesCB(), function call GCFStrArray_Add(IMEI) failed.");
            } else if (GCFStrArray_Add(values, m->imei) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "DD_GcfMsgMgr_Call_GetAvailableStoragesCB(), function call GCFStrArray_Add(IMEI value) failed.");
            } else if (GCFStrArray_Add(names, "STORAGE") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(STORAGE) failed.");
            } else if (GCFStrArray_Add(values, storageStr) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(STORAGE value) failed.");
            }
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            if (GCFStrArray_Add(names, "BTADDR") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(BTADDR) failed.");
            } else if (GCFStrArray_Add(values, m->btAddr) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "DD_GcfMsgMgr_Call_GetAvailableStoragesCB(), function call GCFStrArray_Add(BTADDR value) failed.");
            } else if (GCFStrArray_Add(names, "IMEI") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "DD_GcfMsgMgr_Call_GetAvailableStoragesCB(), function call GCFStrArray_Add(IMEI) failed.");
            } else if (GCFStrArray_Add(values, m->imei) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "DD_GcfMsgMgr_Call_GetAvailableStoragesCB(), function call GCFStrArray_Add(IMEI value) failed.");
            } else if (GCFStrArray_Add(names, "IMSI") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "DD_GcfMsgMgr_Call_GetAvailableStoragesCB(), function call GCFStrArray_Add(IMSI) failed.");
            } else if (GCFStrArray_Add(values, m->imsi) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "DD_GcfMsgMgr_Call_GetAvailableStoragesCB(), function call GCFStrArray_Add(IMSI value) failed.");
            } else if (GCFStrArray_Add(names, "STORAGE") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(STORAGE) failed.");
            } else if (GCFStrArray_Add(values, storageStr) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(STORAGE value) failed.");
            }
            break;
        default:
            *id = 0;
            ret = 2;
            break;
        }
        if (ret == 1) {
            if (switched != 2) {
                if (GCFStrArray_Add(names, "SWITCHED") != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(SWITCHED) failed.");
                } else if (GCFStrArray_Add(values, switchedStr) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_GetDeviceID(), function call GCFStrArray_Add(SWITCHED value) failed.");
                }
            }
        }
        if (ret == 1) {
            if (ObjectAccessCore_DevProp_GetDevices(DD_IsCallState(storage) == 1 ? m->oacoreCallStack : m->oacore,
                                                    m->devGroup, names, values, ids) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call ObjectAccessCore_DevProp_GetDevices() failed.");
            } else if (GCFStrArray_GetNumOfItems(ids, &numItems) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetDeviceID(), function call GCFStrArray_GetNumOfItems() failed.");
            } else if (numItems == 1) {
                if (GCFStrArray_GetAsInteger(ids, 0, id) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_GetDeviceID(), function call GCFStrArray_GetAsInteger(0) failed.");
                }
            } else if (numItems == 0)
                *id = 0;
            else {
                for (; i < numItems; i++) {
                    if (GCFStrArray_GetAsInteger(ids, i, id) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_GetDeviceID(), function call GCFStrArray_GetAsInteger() failed.");
                    } else if (maxId < *id) {
                        if (maxId != 0) {
                            if (ObjectAccessCore_Device_Delete(DD_IsCallState(storage) == 1 ? m->oacoreCallStack
                                                                                           : m->oacore,
                                                               maxId) != 1) {
                                ret = 5;
                                CDispatcher_SendError2Router(m->owner,
                                    "sDeviceData_GetDeviceID(), function call ObjectAccessCore_Device_Delete() failed.");
                            }
                        }
                        maxId = *id;
                    }
                }
                *id = maxId;
            }
        }
    }
    if (names != 0)
        GCFStrArray_DeInit(&names);
    if (values != 0)
        GCFStrArray_DeInit(&values);
    if (ids != 0)
        GCFStrArray_DeInit(&ids);
    return ret;
}
