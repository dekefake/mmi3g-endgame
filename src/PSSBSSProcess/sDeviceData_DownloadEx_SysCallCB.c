/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");

int sDeviceData_DownloadEx_SysCallCB(struct DeviceData *self, int *pCallGCFStruct) __asm__("FUN_0808df48");

int sDeviceData_DownloadEx_SysCallCB(struct DeviceData *self, int *pCallGCFStruct)
{
    int ret = 0;
    void *resp = 0;

    if (self == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner,
            "sDeviceData_DownloadEx_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (pCallGCFStruct[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sDeviceData_DownloadEx_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(pCallGCFStruct, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner,
            "sDeviceData_DownloadEx_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    }
    return ret;
}
