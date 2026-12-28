/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

struct DeviceData {
    void *owner;
};

int sDeviceData_DeviceData_SysCallCB(struct DeviceData *self, int *pCallGCFStruct) __asm__("FUN_0808a8d4");

int sDeviceData_DeviceData_SysCallCB(struct DeviceData *self, int *pCallGCFStruct)
{
    int ret = 0;

    if (self == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner,
            "sDeviceData_DeviceData_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*pCallGCFStruct != 1) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sDeviceData_DeviceData_SysCallCB(), invalid message type.");
    }
    return ret;
}
