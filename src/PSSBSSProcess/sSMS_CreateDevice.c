/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMSDb {
    char pad[44];
    int handle;
    void *db;
};

struct SMS {
    void *owner;
    char pad04[0x64];
    char btaddr[0x5c];
    char name[0x78];
    struct SMSDb db;
    char imei[0x20];
    char simid[0x20];
    char imsi[0x20];
};

struct SMSDev {
    int id;
    int f04;
    char name[64];
    char pad[20];
};

int SmsStorage_toStr(int v, const char **out) __asm__("FUN_08097a80");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
char *StarRec_PAL_strncat(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncat");
int ObjectAccessCore_Device_AddV2(void *db, int handle, struct SMSDev *dev) __asm__("FUN_08074674");
int sSMS_AddDeviceProperty(void *db, int id, const char *name, const char *value) __asm__("FUN_08091010");
int sSMS_GetSwitchStatePropertyString(unsigned int v, const char **out) __asm__("FUN_08090f94");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sSMS_CreateDevice(struct SMS *sms, unsigned int storage, unsigned int sw, int *id) __asm__("FUN_0809148c");

int sSMS_CreateDevice(struct SMS *sms, unsigned int storage, unsigned int sw, int *id)
{
    int ret = 1;
    const char *storageStr = 0;
    const char *swStr = 0;
    struct SMSDev dev;
    int e;

    e = SmsStorage_toStr(storage, &storageStr);
    if (e != 0) {
        ret = 5;
        CDispatcher_SendError2Router(sms->owner, "sSMS_CreateDevice(), function call SMS_StorageString() failed.");
    } else {
        StarRec_PAL_memset(&dev, 0, sizeof(dev));
        StarRec_PAL_strncpy(dev.name, sms->name, 63);
        StarRec_PAL_strncat(dev.name, "/", 63);
        StarRec_PAL_strncat(dev.name, storageStr, 63);
        dev.name[63] = 0;
        if (ObjectAccessCore_Device_AddV2(sms->db.db, sms->db.handle, &dev) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(sms->owner,
                "sSMS_CreateDevice(), function call ObjectAccessCore_Device_AddV2() failed.");
        } else {
            *id = dev.id;
            if (storage <= 3) {
                if (storage != 1) {
                    if (sSMS_AddDeviceProperty(sms->db.db, dev.id, "SIMID", sms->simid) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_CreateDevice(), function call sAddDeviceProperty(SIMID) failed.");
                    } else if (sSMS_AddDeviceProperty(sms->db.db, dev.id, "IMSI", sms->imsi) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_CreateDevice(), function call sAddDeviceProperty(IMSI) failed.");
                    }
                }
                if (ret == 1 && (storage == 1 || storage == 2)) {
                    if (sSMS_AddDeviceProperty(sms->db.db, dev.id, "BTADDR", sms->btaddr) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_CreateDevice(), function call sAddDeviceProperty(BTADDR) failed.");
                    } else if (sSMS_AddDeviceProperty(sms->db.db, dev.id, "IMEI", sms->imei) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_CreateDevice(), function call sAddDeviceProperty(IMEI) failed.");
                    }
                }
                if (ret == 1) {
                __asm__ ("" : : "X" (storage == 1));
                    if (sSMS_GetSwitchStatePropertyString(sw, &swStr) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_CreateDevice(), function call sSMS_GetSwitchStatePropertyString() failed.");
                    } else if (swStr == 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner, "sSMS_CreateDevice(), invalid switch state.");
                    } else if (sSMS_AddDeviceProperty(sms->db.db, dev.id, "SWITCHED", swStr) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_CreateDevice(), function call sAddDeviceProperty(SWITCHED) failed.");
                    } else if (sSMS_AddDeviceProperty(sms->db.db, dev.id, "STORAGE", storageStr) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(sms->owner,
                            "sSMS_CreateDevice(), function call sAddDeviceProperty(STORAGE) failed.");
                    }
                }
            } else {
                ret = 5;
                CDispatcher_SendError2Router(sms->owner, "sSMS_CreateDevice(), unknown storage type");
            }
        }
    }
    return ret;
}
