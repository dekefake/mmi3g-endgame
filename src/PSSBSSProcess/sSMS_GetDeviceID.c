/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad004[0x68 - 0x04];
    char btAddr[0x168 - 0x68];
    int devProp;
    void *oacore;
    char imei[0x190 - 0x170];
    char simId[0x1b0 - 0x190];
    char imsi[0x20];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_GetNumOfItems(void *a, int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int SmsStorage_toStr(int v, const char **out) __asm__("FUN_08097a80");
int sSMS_BoolToStr(unsigned int v, const char **out) __asm__("FUN_08090f94");
int ObjectAccessCore_DevProp_GetDevices(void *db, int prop, void *names, void *values, void *ids) __asm__("FUN_08075420");

extern const char empty_str[] __asm__("d_082a6560");
void *memset(void *s, int c, unsigned int n);

int sSMS_GetDeviceID(struct SMS *sms, unsigned int storage, int create, int *id) __asm__("FUN_08091120");

int sSMS_GetDeviceID(struct SMS *sms, unsigned int storage, int create, int *id)
{
    int ret = 1;
    void *names = 0;
    void *values = 0;
    void *ids = 0;
    char flag[8];
    int n;
    const char *stor;
    const char *sw;

    flag[0] = empty_str[0];
    memset(&flag[1], 0, 7);
    n = 0;
    stor = 0;

    if (sms == 0)
        ret = 5;
    else if (id == 0) {
        ret = 5;
        CDispatcher_SendError2Router(sms->owner, "sSMS_GetDeviceID(), invalid parameter \"pDeviceID\".");
    } else if (GCFStrArray_Init(&names) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(sms->owner,
            "sSMS_GetDeviceID(), function call GCFStrArray_Init(pPropNameList) failed.");
    } else if (GCFStrArray_Init(&values) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(sms->owner,
            "sSMS_GetDeviceID(), function call GCFStrArray_Init(pDevPropValueList) failed.");
    } else if (GCFStrArray_Init(&ids) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(sms->owner,
            "sSMS_GetDeviceID(), function call GCFStrArray_Init(pDeviceIDList) failed.");
    } else if (SmsStorage_toStr(storage, &stor) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(sms->owner, "sSMS_GetDeviceID(), function call SMS_StorageString(failed.");
    } else {
        if (sSMS_BoolToStr(create, &sw) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(sms->owner, "sSMS_GetSwitchStatePropertyString(), unknown switch state.");
        } else if (sw != 0)
            StarRec_PAL_strcpy(flag, sw);
        if (ret == 1) {
            if (storage < 4) {
                if (storage != 1) {
                    if (GCFStrArray_Add(names, "SIMID") != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_GetDeviceID(), function call GCFStrArray_Add(SIMID) failed.");
                    } else if (GCFStrArray_Add(values, sms->simId) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_GetDeviceID(), function call GCFStrArray_Add(SIMID value) failed.");
                    } else if (GCFStrArray_Add(names, "IMSI") != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_GetDeviceID(), function call GCFStrArray_Add(IMSI) failed.");
                    } else if (GCFStrArray_Add(values, sms->imsi) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_GetDeviceID(), function call GCFStrArray_Add(IMSI value) failed.");
                    }
                }
                if (ret == 1 && storage - 1 < 2) {
                    __asm__ volatile ("" : : "r" (storage));
                    if (GCFStrArray_Add(names, "BTADDR") != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_GetDeviceID(), function call GCFStrArray_Add(BTADDR) failed.");
                    } else if (GCFStrArray_Add(values, sms->btAddr) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_GetDeviceID(), function call GCFStrArray_Add(BTADDR value) failed.");
                    } else if (GCFStrArray_Add(names, "IMEI") != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_GetDeviceID(), function call GCFStrArray_Add(IMEI) failed.");
                    } else if (GCFStrArray_Add(values, sms->imei) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_GetDeviceID(), function call GCFStrArray_Add(IMEI value) failed.");
                    }
                }
            } else {
                *id = 0;
                ret = 2;
            }
        }
        if (ret == 1) {
            if (GCFStrArray_Add(names, "STORAGE") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(sms->owner,
                    "sSMS_GetDeviceID(), function call GCFStrArray_Add(STORAGE) failed.");
            } else if (GCFStrArray_Add(values, stor) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(sms->owner,
                    "sSMS_GetDeviceID(), function call GCFStrArray_Add(STORAGE value) failed.");
            } else if (create != 2) {
                if (GCFStrArray_Add(names, "SWITCHED") != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(sms->owner,
                        "sSMS_GetDeviceID(), function call GCFStrArray_Add(SWITCHED) failed.");
                } else if (GCFStrArray_Add(values, flag) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(sms->owner,
                        "sSMS_GetDeviceID(), function call GCFStrArray_Add(SWITCHED value) failed.");
                }
            }
        }
        if (ret == 1) {
            if (ObjectAccessCore_DevProp_GetDevices(sms->oacore, sms->devProp, names, values, ids) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(sms->owner,
                    "sSMS_GetDeviceID(), function call ObjectAccessCore_DevProp_GetDevices() failed.");
            } else if (GCFStrArray_GetNumOfItems(ids, &n) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(sms->owner,
                    "sSMS_GetDeviceID(), function call GCFStrArray_GetNumOfItems() failed.");
            } else if (n == 1) {
                if (GCFStrArray_GetAsInteger(ids, 0, id) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(sms->owner,
                        "sSMS_GetDeviceID(), function call GCFStrArray_GetAsInteger(0) failed.");
                }
            } else if (n == 0)
                *id = 0;
            else {
                ret = 5;
                CDispatcher_SendError2Router(sms->owner, "sSMS_GetDeviceID(), multiple devices found.");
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
