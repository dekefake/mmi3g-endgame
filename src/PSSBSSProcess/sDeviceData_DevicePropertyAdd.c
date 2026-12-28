/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad04[0x28 - 0x04];
    void *oaCore;
    void *oaCoreSimuCS;
};

struct DevProp {
    int id;
    int deviceId;
    char name[64];
    char value[64];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncpy");
int ObjectAccessCore_Device_AddV2(void *core, struct DevProp *p) __asm__("FUN_0807514c");

int sDeviceData_DevicePropertyAdd(struct DeviceData *dd, int deviceId, const char *name, const char *value, const int simuCS) __asm__("FUN_0807cf84");

int sDeviceData_DevicePropertyAdd(struct DeviceData *dd, int deviceId, const char *name, const char *value, const int simuCS)
{
    int ret = 1;
    struct DevProp p;

    if (dd == 0)
        ret = 5;
    else if (name == 0) {
        ret = 5;
        CDispatcher_SendError2Router(dd->owner, "sDeviceData_DevicePropertyAdd(), invalid parameter \"pDevPropName\".");
    } else if (value == 0) {
        ret = 5;
        CDispatcher_SendError2Router(dd->owner, "sDeviceData_DevicePropertyAdd(), invalid parameter \"pDevPropName\".");
    } else {
        StarRec_PAL_memset(&p, 0, sizeof(p));
        p.deviceId = deviceId;
        StarRec_PAL_strncpy(p.name, name, 63);
        StarRec_PAL_strncpy(p.value, value, 63);
        if (ObjectAccessCore_Device_AddV2(simuCS == 1 ? dd->oaCoreSimuCS : dd->oaCore, &p) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(dd->owner,
                "sDeviceData_DevicePropertyAdd(), function call ObjectAccessCore_Device_AddV2() failed.");
        }
    }
    return ret;
}
