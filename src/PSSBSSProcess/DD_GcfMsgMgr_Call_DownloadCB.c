/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
enum StorageInfo { STORAGE_INFO_0 };

struct DD {
    void *owner;
    char pad004[0x020 - 0x004];
    void *shm;
    char pad024[0x028 - 0x024];
    void *db;
    char pad02c[0x030 - 0x02c];
    int devGroup;
    char pad034[0x07c - 0x034];
    int simState;
    char pad080[0x090 - 0x080];
    char address[0x0a4 - 0x090];
    char vendor[0x0e8 - 0x0a4];
    int numServices;
    char pad0ec[0x0f0 - 0x0ec];
    char imei[64];
    char simId[64];
    char imsi[64];
    char pad1b0[0x418 - 0x1b0];
    int contactsRead;
    int contactsSkipped;
    int limited;
    int contactsAvailable;
    char pad428[0x598 - 0x428];
    void *serviceList;
    char pad59c[0x688 - 0x59c];
    int *services;
    char pad68c[0x6ec - 0x68c];
    int fallback;
};

struct DD_downloadCall {
    struct DD *m;
    void *resp;
    int *storages;
    int count;
};

struct OA_Device {
    int id;
    int f4;
    char name[64];
    char timestamp[20];
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStrArray_RemoveAll(void *a) __asm__("GCFStrArray_RemoveAll");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int SharedMemAccess_Set(void *shm, int *value) __asm__("FUN_0805c884");
int ObjectAccessCore_Device_Add(void *db, int group, struct OA_Device *dev) __asm__("FUN_08074674");
int ObjectAccessCore_Device_Delete(void *db, int id) __asm__("FUN_08074b0c");
int ObjectAccessCore_DevProp_Set(void *db, int device, const char *name, const char *value) __asm__("FUN_08074df4");
int ObjectAccessCore_Begin(void *db, const char *name) __asm__("FUN_08079ec4");
int ObjectAccessCore_Commit(void *db, const char *name) __asm__("FUN_08079f1c");
int ObjectAccessCore_Rollback(void *db, const char *name) __asm__("FUN_08079f9c");
int ObjectAccessCore_GetError(void *db, const char **out) __asm__("FUN_0807a01c");
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");
int DeviceData_GetBreakDownload(struct DD *m) __asm__("FUN_0807be2c");
int sDeviceData_GetDeviceID(struct DD *m, int storage, unsigned int switched, int *id) __asm__("FUN_0807c3dc");
int sDeviceData_DevicePropertyAdd(struct DD *m, int deviceId, const char *name, const char *value, int simuCS)
    __asm__("FUN_0807cf84");
int sDeviceData_SetDeviceName(struct DD *m, unsigned int len, char *name) __asm__("FUN_0807e0d0");
int sDeviceData_CalculataContactsAvailable(struct DD *m, int storage, int *pAvailable) __asm__("FUN_0807f818");
int sDeviceData_CalcStorageInfoAndServiceType(struct DD *m, int *results, enum StorageInfo *storageInfo,
                                              int *serviceType) __asm__("FUN_08080310");
int sDeviceData_ProcessDownload(struct DD *m, int storage, int phone, int *pResults) __asm__("FUN_08081380");
int DD_BssGapServiceListGet_Call(struct DD *m, const char *address, void *serviceList) __asm__("FUN_080897f8");
int DdResult_toStr(int result, const char **out) __asm__("FUN_08089b00");
int DdStorage_toStr(int v, const char **out) __asm__("FUN_08089b70");
int Protocol_toStr(int v, const char **out) __asm__("FUN_08089d14");
int DeviceData_Common_SysCallResp(struct DD *m, void *resp, const char *ident, const char *value) __asm__("FUN_0808a3b8");
int DeviceData_Download_SysCallResp(struct DD *m, void *resp, int result, enum StorageInfo *storageInfo,
                                    int *serviceType, int count) __asm__("FUN_0808aecc");

extern const char str_empty[] __asm__("d_08288af4");

static __inline__ int sDeviceData_DownloadSM(struct DD *const m, enum StorageInfo *const pStorageInfo, int *const pServiceType,
                                            int *const pResults)
{
    struct OA_Device device;
    int id;
    const char *service;
    void *names = 0;
    void *values = 0;
    void *ids = 0;
    int ret = 1;

    id = 0;
    if (m == 0)
        ret = 5;
    else if (pStorageInfo == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_DownloadSM(), invalid parameter \"pDowloadStorageInfo\".");
    } else if (pServiceType == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_DownloadSM(), invalid parameter \"pDownloadServiceType\".");
    } else {
        *pStorageInfo = 2;
        *pServiceType = 0;
        StarRec_PAL_memset(&device, 0, sizeof(device));
        ret = sDeviceData_GetDeviceID(m, 0, 0, &id);
        if (ret == 1 && id != 0) {
            if (ObjectAccessCore_Device_Delete(m->db, id) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadSM(), function call ObjectAccessCore_Device_Delete() failed.");
            }
        }
        if (ret == 1) {
            sDeviceData_SetDeviceName(m, sizeof(device.name), device.name);
            if (ObjectAccessCore_Device_Add(m->db, m->devGroup, &device) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadSM(), function call ObjectAccessCore_Device_AddV2() failed.");
            } else if ((ret = sDeviceData_DevicePropertyAdd(m, device.id, "SIMID", m->simId, 0)) == 1
                 && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "IMSI", m->imsi, 0)) == 1
                 && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "SWITCHED", "0", 0)) == 1
                 && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "STORAGE", "DD_STORAGE_SM", 0)) == 1)
            ret = sDeviceData_DevicePropertyAdd(m, device.id, "HASHCODE", "0", 0);
        }
        if (ret == 1) {
            if (sDeviceData_CalculataContactsAvailable(m, 0, &m->contactsAvailable) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadSM(), function call sDeviceData_CalculataContactsAvailable() failed.");
            }
        }
        if (ret == 1) {
            service = 0;
            ret = sDeviceData_ProcessDownload(m, 0, device.id, pResults);
            sDeviceData_CalcStorageInfoAndServiceType(m, pResults, pStorageInfo, pServiceType);
            if (Protocol_toStr(*pServiceType, &service) == 0)
                sDeviceData_DevicePropertyAdd(m, device.id, "DOWNLOAD_SERVICE", service, 0);
            ret = 1;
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

static __inline__ int sDeviceData_DownloadME(struct DD *const m, enum StorageInfo *const pStorageInfo, int *const pServiceType,
                                            int *const pResults)
{
    struct OA_Device device;
    int id = 0;
    const char *service;
    void *names = 0;
    void *values = 0;
    void *ids = 0;
    int ret = 1;

    if (m == 0)
        ret = 5;
    else if (pStorageInfo == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_DownloadME(), invalid parameter \"pDowloadStorageInfo\".");
    } else if (pServiceType == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_DownloadSM(), invalid parameter \"pDownloadServiceType\".");
    } else {
        *pStorageInfo = 2;
        *pServiceType = 0;
        StarRec_PAL_memset(&device, 0, sizeof(device));
        ret = sDeviceData_GetDeviceID(m, 1, 0, &id);
        if (ret == 1 && id != 0) {
            if (ObjectAccessCore_Device_Delete(m->db, id) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadME(), function call ObjectAccessCore_Device_Delete() failed.");
            }
        }
        if (ret == 1) {
            sDeviceData_SetDeviceName(m, sizeof(device.name), device.name);
            if (ObjectAccessCore_Device_Add(m->db, m->devGroup, &device) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadME(), function call ObjectAccessCore_Device_AddV2() failed.");
            } else if ((ret = sDeviceData_DevicePropertyAdd(m, device.id, "BTADDR", m->address, 0)) == 1
                 && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "IMEI", m->imei, 0)) == 1
                 && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "SWITCHED", "0", 0)) == 1
                 && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "STORAGE", "DD_STORAGE_ME", 0)) == 1)
            ret = sDeviceData_DevicePropertyAdd(m, device.id, "HASHCODE", "0", 0);
        }
        if (ret == 1) {
            if (sDeviceData_CalculataContactsAvailable(m, 1, &m->contactsAvailable) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadME(), function call sDeviceData_CalculataContactsAvailable() failed.");
            }
        }
        if (ret == 1) {
            service = 0;
            ret = sDeviceData_ProcessDownload(m, 1, device.id, pResults);
            sDeviceData_CalcStorageInfoAndServiceType(m, pResults, pStorageInfo, pServiceType);
            if (Protocol_toStr(*pServiceType, &service) == 0)
                sDeviceData_DevicePropertyAdd(m, device.id, "DOWNLOAD_SERVICE", service, 0);
            ret = 1;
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

static __inline__ int sDeviceData_DownloadCallstack(struct DD *const m, const int storage, enum StorageInfo *const pStorageInfo,
                                                    int *const pServiceType, int *const pResults)
{
    struct OA_Device device;
    const char *storageStr = 0;
    int id;
    const char *service;
    void *names = 0;
    void *values = 0;
    void *ids = 0;
    int ret = 1;
    int type = 0;

    id = 0;
    if (m == 0)
        ret = 5;
    else if (pStorageInfo == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DownloadCallstack(), invalid parameter \"pDowloadStorageInfo\".");
    } else if (pServiceType == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_DownloadSM(), invalid parameter \"pDownloadServiceType\".");
    } else if (DdStorage_toStr(storage, &storageStr) == 1) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DownloadCallstack(), function call DD_StorageTypeString() failed.");
    } else {
        *pStorageInfo = 2;
        *pServiceType = 0;
        StarRec_PAL_memset(&device, 0, sizeof(device));
        ret = sDeviceData_GetDeviceID(m, storage, 0, &id);
        if (ret == 1 && id != 0) {
            if (ObjectAccessCore_Device_Delete(m->db, id) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadCallstack(), function call ObjectAccessCore_Device_Delete() failed.");
            }
        }
        if (ret == 1) {
            sDeviceData_SetDeviceName(m, sizeof(device.name), device.name);
            if (ObjectAccessCore_Device_Add(m->db, m->devGroup, &device) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadCallstack(), function call ObjectAccessCore_Device_AddV2() failed.");
            } else if ((ret = sDeviceData_DevicePropertyAdd(m, device.id, "BTADDR", m->address, 0)) == 1
                       && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "IMEI", m->imei, 0)) == 1
                       && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "SWITCHED", "0", 0)) == 1
                       && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "STORAGE", storageStr, 0)) == 1
                       && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "HASHCODE", "0", 0)) == 1) {
                const char *order = StarRec_PAL_strcmp(m->vendor, "PHONE_VENDOR_MOTOROLA") == 0 ? "1" : "0";

                ret = sDeviceData_DevicePropertyAdd(m, device.id, "CALLSTACK_ORDER", order, 0);
            }
        }
        if (ret == 1) {
            switch (storage) {
            case 2:
                type = 2;
                break;
            case 3:
                type = 4;
                break;
            case 4:
                type = 5;
                break;
            case 14:
                type = 3;
                break;
            default:
                ret = 5;
                break;
            }
        }
        if (ret == 1) {
            service = 0;
            ret = sDeviceData_ProcessDownload(m, type, device.id, pResults);
            sDeviceData_CalcStorageInfoAndServiceType(m, pResults, pStorageInfo, pServiceType);
            if (Protocol_toStr(*pServiceType, &service) == 0)
                sDeviceData_DevicePropertyAdd(m, device.id, "DOWNLOAD_SERVICE", service, 0);
            if (StarRec_PAL_strcmp(service, "PBAP") == 0 || StarRec_PAL_strcmp(service, "PBAP_21") == 0)
                ObjectAccessCore_DevProp_Set(m->db, device.id, "CALLSTACK_ORDER", "2");
            ret = 1;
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

static __inline__ int sDeviceData_DownloadEnhancedStorages(struct DD *const m, const int storage,
                                                           enum StorageInfo *const pStorageInfo, int *const pServiceType,
                                                           int *const pResults)
{
    struct OA_Device device;
    int id;
    const char *storageStr;
    const char *service;
    void *names = 0;
    void *values = 0;
    void *ids = 0;
    int type;
    int ret = 1;

    id = 0;
    if (m == 0)
        ret = 5;
    else if (pStorageInfo == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DownloadEnhancedStorages(), invalid parameter \"pDowloadStorageInfo\".");
    } else if (pServiceType == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_DownloadSM(), invalid parameter \"pDownloadServiceType\".");
    } else {
        *pStorageInfo = 2;
        *pServiceType = 0;
        StarRec_PAL_memset(&device, 0, sizeof(device));
        ret = sDeviceData_GetDeviceID(m, storage, 0, &id);
        if (ret == 1 && id != 0) {
            if (ObjectAccessCore_Device_Delete(m->db, id) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadEnhancedStorages(), function call ObjectAccessCore_Device_Delete() failed.");
            }
        }
        if (ret == 1) {
            sDeviceData_SetDeviceName(m, sizeof(device.name), device.name);
            if (ObjectAccessCore_Device_Add(m->db, m->devGroup, &device) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadEnhancedStorages(), function call ObjectAccessCore_Device_AddV2() failed.");
            } else if ((ret = sDeviceData_DevicePropertyAdd(m, device.id, "BTADDR", m->address, 0)) == 1
                       && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "IMEI", m->imei, 0)) == 1
                       && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "SWITCHED", "0", 0)) == 1
                       && (ret = sDeviceData_DevicePropertyAdd(m, device.id, "HASHCODE", "0", 0)) == 1) {
                storageStr = 0;
                if (DdStorage_toStr(storage, &storageStr) == 1) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DownloadEnhancedStorages(), function call DD_StorageTypeString() failed.");
                } else
                    ret = sDeviceData_DevicePropertyAdd(m, device.id, "STORAGE", storageStr, 0);
            }
        }
        if (ret == 1) {
            if (sDeviceData_CalculataContactsAvailable(m, storage, &m->contactsAvailable) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DownloadEnhancedStorages(), function call sDeviceData_CalculataContactsAvailable() failed.");
            }
        }
        if (ret == 1) {
            type = 0;
            service = 0;
            switch (storage) {
            case 9:
                type = 7;
                break;
            case 10:
                type = 8;
                break;
            case 11:
                type = 9;
                break;
            case 12:
                type = 10;
                break;
            case 13:
                type = 11;
                break;
            default:
                ret = 5;
                CDispatcher_SendError2Router(m->owner, "sDeviceData_DownloadEnhancedStorages(), invalid storage type.");
                break;
            }
            if (ret == 1) {
                ret = sDeviceData_ProcessDownload(m, type, device.id, pResults);
                sDeviceData_CalcStorageInfoAndServiceType(m, pResults, pStorageInfo, pServiceType);
                if (Protocol_toStr(*pServiceType, &service) == 0)
                    sDeviceData_DevicePropertyAdd(m, device.id, "DOWNLOAD_SERVICE", service, 0);
                ret = 1;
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

static __inline__ void sDeviceData_DumpDownloadResults(struct DD *const m, const int storage, const int *const pResults,
                                                       char *const pDumpMsg, unsigned int size)
{
    char body[512];
    char resultName[32];
    char serviceName[32];
    const char *storageStr = 0;
    const char *service;
    const char *resultStr;
    char *name;
    unsigned int len;
    unsigned int i;
    unsigned int k;

    if (m == 0)
        return;
    if (pResults == 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DumpDownloadResults(), invalid parameter \"pDownloadResults\".");
    else if (pDumpMsg == 0)
        CDispatcher_SendError2Router(m->owner, "sDeviceData_DumpDownloadResults(), invalid parameter \"pDumpMsg\".");
    else if (DdStorage_toStr(storage, &storageStr) == 0) {
        memset(body, 0, sizeof(body));
        resultName[31] = 0;
        serviceName[31] = 0;
        for (i = 0; i < m->numServices; i++) {
            if (Protocol_toStr(m->services[i], &service) == 0) {
                len = StarRec_PAL_strlen(service);
                StarRec_PAL_strncpy(serviceName, service, len > 31 ? 31 : len + 1);
                name = serviceName;
                for (k = 0; k < StarRec_PAL_strlen(name); k++)
                    if (name[k] >= 'A' && name[k] <= 'Z')
                        name[k] += 'a' - 'A';
                StarRec_PAL_strcat(body, "(");
                StarRec_PAL_strcat(body, name);
                StarRec_PAL_strcat(body, ":) ");
            } else
                StarRec_PAL_strcat(body, "<!conversion-error!>:");
            if (pResults[i] == -1)
                StarRec_PAL_strcat(body, "<not-run>, ");
            else if (DdResult_toStr(pResults[i], &resultStr) == 0) {
                len = StarRec_PAL_strlen(resultStr);
                StarRec_PAL_strncpy(resultName, resultStr, len > 31 ? 31 : len + 1);
                name = resultName;
                if (StarRec_PAL_strncmp(name, "DD_RESULT_", StarRec_PAL_strlen("DD_RESULT_")) == 0)
                    name += StarRec_PAL_strlen("DD_RESULT_");
                if (pResults[i] != 1) {
                    for (k = 0; k < StarRec_PAL_strlen(name); k++)
                        if (name[k] >= 'A' && name[k] <= 'Z')
                            name[k] += 'a' - 'A';
                    StarRec_PAL_strcat(body, name);
                    StarRec_PAL_strcat(body, ", ");
                } else
                    StarRec_PAL_strcat(body, "***OK***, ");
            } else
                StarRec_PAL_strcat(body, "<!conversion-error!>, ");
        }
        if (StarRec_PAL_strncmp(storageStr, "DD_STORAGE_", StarRec_PAL_strlen("DD_STORAGE_")) == 0)
            storageStr += StarRec_PAL_strlen("DD_STORAGE_");
        StarRec_PAL_strcpy(pDumpMsg, storageStr);
        StarRec_PAL_strcat(pDumpMsg, ": ");
        if (StarRec_PAL_strlen(pDumpMsg) + StarRec_PAL_strlen(body) < size)
            StarRec_PAL_strcat(pDumpMsg, body);
        else
            StarRec_PAL_strcat(pDumpMsg, "<BUFFER-OVERFLOW>");
    } else
        CDispatcher_SendError2Router(m->owner, "sDeviceData_DumpDownloadResults(), unknown eStorageType");
}

static __inline__ int sDeviceData_Download(struct DD *const m, const int count, const int *const pStorageTypeList,
                                           enum StorageInfo **const ppStorageInfo, int **const ppServiceType)
{
    int ret;
    int stop;
    const char *storageStr;
    int i;
    int *pDownloadResults;
    int k;

    ret = 1;
    k = 0;
    storageStr = 0;
    stop = 0;
    pDownloadResults = 0;

    if (pStorageTypeList == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_Download(), invalid parameter \"pStorageTypeList\".");
    } else if (m->simState != 2) {
        ret = 3;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_Download(), downloading data isn't currently available because SIM state ready isn't signaled.");
    } else if (DeviceData_GetControlMode(m) != 2) {
        ret = 3;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_Download(), Device Data not in OPEN mode, downloading not allowed.");
    } else if (GCFStrArray_RemoveAll(m->serviceList) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_Download(), function call GCFStrArray_RemoveAll() failed.");
    } else {
        if (StarRec_PAL_strlen(m->address) != 0 && StarRec_PAL_strcmp(m->address, "00:00:00:00:00:00") != 0
            && DD_BssGapServiceListGet_Call(m, m->address, m->serviceList) == 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_Download(), function call DD_BssGapServiceListGet_Call() failed.");
        }
        if (ret == 1) {
            m->contactsRead = 0;
            if ((*ppStorageInfo = internStarRec_PAL_calloc(count, sizeof(**ppStorageInfo))) == 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_Download(), function call StarRec_PAL_calloc(1) failed.");
            } else
                for (i = 0; i < count; i++)
                    (*ppStorageInfo)[i] = 2;
            if ((*ppServiceType = internStarRec_PAL_calloc(count, sizeof(**ppServiceType))) == 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_Download(), function call StarRec_PAL_calloc(2) failed.");
            } else
                for (i = 0; i < count; i++)
                    (*ppServiceType)[i] = 0;
            if ((pDownloadResults = internStarRec_PAL_calloc(m->numServices, sizeof(*pDownloadResults))) == 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_Download(), function call StarRec_PAL_calloc(pDownloadResults) failed.");
            } else
                for (i = 0; i < count && ret == 1; i++) {
                    for (k = 0; k < m->numServices; k++)
                        pDownloadResults[k] = -1;
                    if (DeviceData_GetControlMode(m) != 2) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner, "sDeviceData_Download(), Device Data not in OPEN mode.");
                    } else if (DeviceData_GetBreakDownload(m) == 1) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner, "sDeviceData_Download(), break download signaled.");
                    } else if (SharedMemAccess_Set(m->shm, &stop) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_Download(), function call SharedMemAccess_Set(2) failed.");
                    } else {
                        if (DdStorage_toStr(pStorageTypeList[i], &storageStr) == 0) {
                            char buf[128];

                            *buf = str_empty[0];
                            memset(buf + 1, 0, sizeof(buf) - 1);
                            if (m->fallback)
                                StarRec_PAL_sprintf(buf,
                                    "sDeviceData_Download(), start to download %s... (Fallback ENABLED)", storageStr);
                            else
                                StarRec_PAL_sprintf(buf,
                                    "sDeviceData_Download(), start to download %s... (Fallback DISABLED)", storageStr);
                            CDispatcher_SendInfo2Router(m->owner, buf);
                        }
                        if (ObjectAccessCore_Begin(m->db, "_DEVICE_DATA_DOWNLOAD_TRANSACTION_") != 1) {
                            const char *error = 0;

                            ret = 5;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_Download(), function call ObjectAccessCore_BeginTransaction() failed.");
                            ObjectAccessCore_GetError(m->db, &error);
                            CDispatcher_SendError2Router(m->owner, error);
                        } else {
                            m->contactsSkipped = 0;
                            m->limited = 0;
                            switch (pStorageTypeList[i]) {
                            case 0:
                                m->limited = 1;
                                ret = sDeviceData_DownloadSM(m, &(*ppStorageInfo)[i], &(*ppServiceType)[i], pDownloadResults);
                                break;
                            case 1:
                                m->limited = 1;
                                ret = sDeviceData_DownloadME(m, &(*ppStorageInfo)[i], &(*ppServiceType)[i], pDownloadResults);
                                break;
                            case 2:
                            case 3:
                            case 4:
                            case 14:
                                ret = sDeviceData_DownloadCallstack(m, pStorageTypeList[i], &(*ppStorageInfo)[i],
                                                                    &(*ppServiceType)[i], pDownloadResults);
                                break;
                            case 5:
                            case 6:
                            case 7:
                            case 8:
                                (*ppStorageInfo)[i] = 0;
                                (*ppServiceType)[i] = 0;
                                ret = 1;
                                break;
                            case 9:
                            case 10:
                            case 11:
                            case 12:
                            case 13:
                                m->limited = 1;
                                ret = sDeviceData_DownloadEnhancedStorages(m, pStorageTypeList[i], &(*ppStorageInfo)[i],
                                                                           &(*ppServiceType)[i], pDownloadResults);
                                break;
                            default:
                                ret = 3;
                                break;
                            }
                            {
                                char dump[512];
                                char msg[700];
                                char *d = dump;

                                *d = str_empty[0];
                                memset(d + 1, 0, sizeof(dump) - 1);
                                memset(msg, 0, sizeof(msg));
                                sDeviceData_DumpDownloadResults(m, pStorageTypeList[i], pDownloadResults, dump, sizeof(dump));
                                StarRec_PAL_sprintf(msg, "sDeviceData_Download(): download-results - %s", dump);
                                CDispatcher_SendInfo2Router(m->owner, msg);
                            }
                            switch ((*ppStorageInfo)[i]) {
                            case 0:
                            case 1:
                            case 4:
                                if (ObjectAccessCore_Commit(m->db, "_DEVICE_DATA_DOWNLOAD_TRANSACTION_") != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(m->owner,
                                        "sDeviceData_Download(), function call ObjectAccessCore_CommitTransaction() failed.");
                                }
                                break;
                            default:
                                if (ObjectAccessCore_Rollback(m->db, "_DEVICE_DATA_DOWNLOAD_TRANSACTION_") != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(m->owner,
                                        "sDeviceData_Download(), function call ObjectAccessCore_RollbackTransaction() failed.");
                                }
                                break;
                            }
                        }
                    }
                }
        }
    }
    if (pDownloadResults != 0)
        internStarRec_PAL_free(pDownloadResults);
    return ret;
}

void DD_GcfMsgMgr_Call_DownloadCB(void *arg, int status) __asm__("FUN_08082858");

void DD_GcfMsgMgr_Call_DownloadCB(void *arg, int status)
{
    struct DD_downloadCall *ctx = arg;
    enum StorageInfo *pStorageInfo = 0;
    int *pServiceType = 0;
    int ret;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            ret = sDeviceData_Download(ctx->m, ctx->count, ctx->storages, &pStorageInfo, &pServiceType);
            if (DeviceData_Download_SysCallResp(ctx->m, ctx->resp, ret, pStorageInfo, pServiceType, ctx->count) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_DownloadCB(), function call DeviceData_Download_SysCallResp() failed.");
            else
                ctx->resp = 0;
        } else if (status == 2) {
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->resp, "result", "DD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_DownloadCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->resp = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_DownloadCB(), system call <DeviceData>_Download aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_DownloadCB(), system call <DeviceData>_Download discarded.");
    }
    if (pStorageInfo != 0)
        internStarRec_PAL_free(pStorageInfo);
    if (pServiceType != 0)
        internStarRec_PAL_free(pServiceType);
    if (ctx->resp != 0)
        GCFStruct_FreeGCFStruct(ctx->resp);
    if (ctx->storages != 0)
        internStarRec_PAL_free(ctx->storages);
    internStarRec_PAL_free(ctx);
}
