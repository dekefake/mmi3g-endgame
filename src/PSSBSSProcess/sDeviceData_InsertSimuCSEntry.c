/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad004[0x2c - 0x04];
    void *db;
    int group;
    char pad034[0x90 - 0x34];
    char address[0xf0 - 0x90];
    char imei[0x170 - 0xf0];
    char imsi[0x1b0 - 0x170];
    char pad1b0[0x6e4 - 0x1b0];
    unsigned int simuCallstackLimit;
};

struct OA_object {
    int id;
    int deviceId;
    int type;
    int parent;
    char timestamp[20];
};

struct OA_device {
    int id;
    int pad04;
    char name[64];
    char pad48[20];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int ObjectAccessCore_Device_Add(void *db, int group, struct OA_device *dev) __asm__("FUN_08074674");
int ObjectAccessCore_Object_GetCount(void *core, int device, int type, int *count) __asm__("FUN_080757e4");
int ObjectAccessCore_Object_AddV2(void *db, struct OA_object *obj) __asm__("FUN_08075924");
int ObjectAccessCore_Object_SetHashcode(void *core, int object, int hashcode, const char *timestamp)
    __asm__("FUN_08075c50");
int ObjectAccessCore_Object_GetMinTimestamp(void *core, int device, int type, int *object) __asm__("FUN_08075f10");
int ObjectAccessCore_Object_Delete(void *db, int id) __asm__("FUN_080760c4");
int ObjectAccessCore_Object_CalculateHashcode(void *db, int id, int *hashcode) __asm__("FUN_08076308");
int ObjectAccessCore_OICmplx_Add(void *db, int id, int type, void *values, int *objectId) __asm__("FUN_08077254");
int ObjectAccessCore_OICmplx_GetObjects(void *core, int device, int type, const char *filter, int **objs, int **items,
    int *count) __asm__("FUN_0807821c");
int ObjectAccessCore_OICmplx_NormalizeNumber(const char *in, char *out, int n) __asm__("FUN_08079264");
int ObjectAccessCore_Begin(void *db, const char *name) __asm__("FUN_08079ec4");
int ObjectAccessCore_Commit(void *db, const char *name) __asm__("FUN_08079f1c");
int ObjectAccessCore_GetError(void *db, const char **out) __asm__("FUN_0807a01c");
int sDeviceData_GetDeviceID(struct DD *m, int storage, unsigned int switched, unsigned int *id) __asm__("FUN_0807c3dc");
int sDeviceData_DevicePropertyAdd(struct DD *m, int deviceId, const char *name, const char *value, const int simuCS)
    __asm__("FUN_0807cf84");
int sDeviceData_SetDeviceName(struct DD *m, unsigned int len, char *name) __asm__("FUN_0807e0d0");
int DD_SimuCallstackChanged_Event(struct DD *p, int a, int b) __asm__("FUN_08087ed0");
int DdStorage_toStr(int v, const char **out) __asm__("FUN_08089b70");

int sDeviceData_InsertSimuCSEntry(struct DD *m, char *number, int info, int storage) __asm__("FUN_0807e19c");

int sDeviceData_InsertSimuCSEntry(struct DD *m, char *number, int info, int storage)
{
    struct OA_object obj;
    struct OA_device dev;
    char filter[128];
    const char *storageStr;
    const char *err;
    unsigned int deviceId;
    int count;
    int *objs;
    int *items;
    int n;
    int minObj;
    void *values;
    int cmplxId;
    int ret;
    int callType;
    int zero;
    int insert;
    char *normNumber;
    int changed;
    int i;

    deviceId = 0;
    values = 0;
    cmplxId = 0;
    storageStr = 0;
    minObj = 0;
    callType = 0;
    zero = 0;
    count = 0;
    insert = 0;
    normNumber = 0;
    changed = 0;
    if (m == 0)
        ret = 5;
    else if (number == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_InsertSimuCSEntry(), invalid parameter \"pDowloadStorageInfo\".");
    } else if (DdStorage_toStr(storage, &storageStr) == 1) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_InsertSimuCSEntry(), function call DD_StorageTypeString() failed.");
    } else {
        StarRec_PAL_memset(&dev, 0, sizeof(dev));
        CDispatcher_SendInfo2Router(m->owner,
            "sDeviceData_InsertSimuCSEntry(), call begin-transaction (for simuCS)...");
        if (ObjectAccessCore_Begin(m->db, "_DEVICE_DATA_SIMUCS_TRANSACTION_") != 1) {
            err = 0;
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_InsertSimuCSEntry(), function call ObjectAccessCore_BeginTransaction() failed.");
            ObjectAccessCore_GetError(m->db, &err);
            CDispatcher_SendError2Router(m->owner, err);
        } else {
            ret = sDeviceData_GetDeviceID(m, storage, 1, &deviceId);
            if (ret != 1)
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertSimuCSEntry(), function call sDeviceData_GetDeviceID() failed.");
            else {
                if (deviceId == 0) {
                    sDeviceData_SetDeviceName(m, 64, dev.name);
                    if (ObjectAccessCore_Device_Add(m->db, m->group, &dev) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function call ObjectAccessCore_Device_AddV2() failed.");
                    } else {
                        ret = sDeviceData_DevicePropertyAdd(m, dev.id, "BTADDR", m->address, 1);
                        if (ret == 1)
                            ret = sDeviceData_DevicePropertyAdd(m, dev.id, "IMEI", m->imei, 1);
                        if (ret == 1)
                            ret = sDeviceData_DevicePropertyAdd(m, dev.id, "IMSI", m->imsi, 1);
                        if (ret == 1)
                            ret = sDeviceData_DevicePropertyAdd(m, dev.id, "SWITCHED", "1", 1);
                        if (ret == 1)
                            ret = sDeviceData_DevicePropertyAdd(m, dev.id, "STORAGE", storageStr, 1);
                        if (ret == 1)
                            ret = sDeviceData_DevicePropertyAdd(m, dev.id, "HASHCODE", "0", 1);
                        if (ret == 1)
                            ret = sDeviceData_DevicePropertyAdd(m, dev.id, "CALLSTACK_ORDER", "2", 1);
                    }
                    deviceId = dev.id;
                } else if (ObjectAccessCore_Object_GetCount(m->db, deviceId, 2, &count) != 1) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_InsertSimuCSEntry(), function call ObjectAccessCore_Object_GetCount() failed.");
                }
                if (ret == 1) {
                    if (count > 0) {
                        objs = 0;
                        items = 0;
                        n = 0;
                        StarRec_PAL_sprintf(filter, "(NUMBER='%s')", number);
                        if (ObjectAccessCore_OICmplx_GetObjects(m->db, deviceId, 2, filter, &objs, &items, &n)
                            != 1) {
                            ret = 5;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_InsertSimuCSEntry(), function call ObjectAccessCore_OICmplx_GetDevFilteredIDs() failed.");
                        } else if (n > 0) {
                            for (i = 0; n > i && ret == 1; i++) {
                                if (ObjectAccessCore_Object_SetHashcode(m->db, objs[i], 0, 0) != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(m->owner,
                                        "sDeviceData_InsertSimuCSEntry(), function call ObjectAccessCore_Object_Set() failed.");
                                } else if (ObjectAccessCore_Object_CalculateHashcode(m->db, objs[i], 0) != 1)
                                    CDispatcher_SendError2Router(m->owner,
                                        "sDeviceData_InsertSimuCSEntry(), function call ObjectAccessCore_Object_CalculateHashcode(1) failed.");
                            }
                            changed = 1;
                        } else {
                            insert = 1;
                            if (m->simuCallstackLimit <= count) {
                                if (ObjectAccessCore_Object_GetMinTimestamp(m->db, deviceId, 2, &minObj) != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(m->owner,
                                        "sDeviceData_InsertSimuCSEntry(), function call ObjectAccessCore_Object_GetMinTimestamp() failed.");
                                } else if (ObjectAccessCore_Object_Delete(m->db, minObj) != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(m->owner,
                                        "sDeviceData_InsertSimuCSEntry(), function call ObjectAccessCore_Object_Delete() failed.");
                                }
                            }
                        }
                        if (objs != 0)
                            internStarRec_PAL_free(objs);
                        if (items != 0)
                            internStarRec_PAL_free(items);
                    } else
                        insert = 1;
                }
                if (ret == 1 && insert) {
                    StarRec_PAL_memset(&obj, 0, sizeof(obj));
                    obj.deviceId = deviceId;
                    obj.parent = 0;
                    obj.type = 2;
                    zero = 0;
                    switch (storage) {
                    case 5:
                        callType = 4;
                        break;
                    case 7:
                        callType = 6;
                        break;
                    case 6:
                        callType = 5;
                        break;
                    case 8:
                        callType = 7;
                        break;
                    }
                    if (ObjectAccessCore_Object_AddV2(m->db, &obj) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function call ObjectAccessCore_Object_AddV2() failed.");
                    } else if (GCFStrArray_Init(&values) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function call GCFStrArray_Init(pValueList) failed.");
                    } else if (GCFStrArray_Add(values, number) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function call GCFStrArray_Add(pValueList) failed.");
                    } else if (GCFStrArray_AddByInteger(values, callType) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function call GCFStrArray_AddByInteger(pValueList) failed.");
                    } else if (GCFStrArray_AddByInteger(values, zero) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function call GCFStrArray_AddByInteger(pValueList) failed.");
                    } else if (GCFStrArray_AddByInteger(values, info) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function call GCFStrArray_AddByInteger(pValueList) failed.");
                    } else if (GCFStrArray_AddByInteger(values, 0) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function call GCFStrArray_AddByInteger(pValueList) failed.");
                    } else if ((normNumber = internStarRec_PAL_calloc(1, 64)) == 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function StarRec_PAL_calloc() failed.");
                    } else if (ObjectAccessCore_OICmplx_NormalizeNumber(number, normNumber, 64) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function ObjectAccessCore_OICmplx_NormalizeNumber() failed.");
                    } else if (GCFStrArray_Add(values, normNumber) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function call GCFStrArray_Add(pNormNumber) failed.");
                    } else if (ObjectAccessCore_OICmplx_Add(m->db, obj.id, 2, values, &cmplxId) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_InsertSimuCSEntry(), function call ObjectAccessCore_OICmplx_Add() failed.");
                    } else {
                        if (ObjectAccessCore_Object_CalculateHashcode(m->db, obj.id, 0) != 1)
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_InsertSimuCSEntry(), function call ObjectAccessCore_Object_CalculateHashcode(2) failed.");
                        changed = 1;
                    }
                }
            }
            CDispatcher_SendInfo2Router(m->owner,
                "sDeviceData_InsertSimuCSEntry(), call commit-transaction (for simuCS)...");
            if (ObjectAccessCore_Commit(m->db, "_DEVICE_DATA_SIMUCS_TRANSACTION_") != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_Download(), function call ObjectAccessCore_CommitTransaction() failed.");
            } else if (changed != 0 && DD_SimuCallstackChanged_Event(m, storage, deviceId) == 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertSimuCSEntry(), function call DD_SimuCallstackChanged_Event failed.");
            }
        }
        if (normNumber != 0)
            internStarRec_PAL_free(normNumber);
        if (values != 0)
            GCFStrArray_DeInit(&values);
    }
    return ret;
}
