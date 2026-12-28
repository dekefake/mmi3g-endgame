/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad04[0x598 - 0x04];
    void *services;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStrArray_GetNumOfItems(void *arr, int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Contained(void *arr, const char *str) __asm__("GCFStrArray_Contained");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sDeviceData_InspectService(struct DD *m, const char *service) __asm__("FUN_0807fb58");

int sDeviceData_InspectService(struct DD *m, const char *service)
{
    int ret = 0;
    char buf[128];
    int n = 0;

    if (m != 0) {
        if (service == 0)
            CDispatcher_SendError2Router(m->owner, "sDeviceData_InspectService(), invalid parameter \"pService\".");
        else if (GCFStrArray_GetNumOfItems(m->services, &n) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_InspectService(), function call GCFStrArray_GetNumOfItems() failed.");
        else if (n == 0) {
            ret = 3;
            CDispatcher_SendError2Router(m->owner, "sDeviceData_InspectService(), empty service list");
        } else
            switch (GCFStrArray_Contained(m->services, service)) {
            case 5:
                ret = 2;
                StarRec_PAL_sprintf(buf, "sDeviceData_InspectService(), service [%s] NOT supported.", service);
                CDispatcher_SendInfo2Router(m->owner, buf);
                break;
            case 6:
                ret = 1;
                StarRec_PAL_sprintf(buf, "sDeviceData_InspectService(), service [%s] supported.", service);
                CDispatcher_SendInfo2Router(m->owner, buf);
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InspectService(), function call GCFStrArray_Contained() failed.");
            }
    }
    return ret;
}
