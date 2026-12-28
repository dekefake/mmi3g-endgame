/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-cse-follow-jumps -fno-cse-skip-blocks */
struct RemoteCtrl_ctx {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *RemoteCtrl_GetGcfStruct(struct RemoteCtrl_ctx **rc, const char *name) __asm__("FUN_080fd19c");
int RemoteCtrl_SendGcfStruct(struct RemoteCtrl_ctx **rc, void *gcf) __asm__("FUN_080fd3e0");
int RemoteCtrl_EvntTestDeviceListReq(void *handle, void *msg) __asm__("FUN_080fffd0");

int RemoteCtrl_EvntTestDeviceListReq(void *handle, void *msg)
{
    int failed = 0;
    struct RemoteCtrl_ctx **rc;
    void *gcf;

    if (handle == 0) {
        failed = 1;
    } else {
        rc = handle;
        if (msg == 0) {
        CDispatcher_SendError2Router(*rc, "RemoteCtrl_EvntTestDeviceListReq(): invalid message.");
        failed = 1;
    } else {
        gcf = RemoteCtrl_GetGcfStruct(rc, "BSS_GAP_DeviceListGet");
        if (gcf == 0) {
            CDispatcher_SendError2Router(*rc, "RemoteCtrl_EvntTestDeviceListReq: Got no GCFStruct!");
            failed = 1;
        } else if (RemoteCtrl_SendGcfStruct(rc, gcf) == 0) {
            CDispatcher_SendError2Router(*rc, "RemoteCtrl_EvntTestDeviceListReq: Unable to send message!");
            failed = 1;
        }
    }
    }
    return failed;
}
