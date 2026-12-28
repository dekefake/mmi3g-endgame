/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sSMS_GetDeviceID(struct SMS *sms, const char *name, const char *addr, int *id) __asm__("FUN_08091120");
int sSMS_CreateDevice(struct SMS *sms, const char *name, const char *addr, int *id) __asm__("FUN_0809148c");

int sSMS_OpenDevice(struct SMS *sms, int *id, const char *name, const char *addr) __asm__("FUN_080916bc");

int sSMS_OpenDevice(struct SMS *sms, int *id, const char *name, const char *addr)
{
    int ret;

    ret = sSMS_GetDeviceID(sms, name, addr, id);
    if (ret != 1)
        CDispatcher_SendError2Router(sms->owner, "sSMS_OpenDevice(), sSMS_GetDeviceID failed");
    else if (*id == 0) {
        ret = sSMS_CreateDevice(sms, name, addr, id);
        if (ret != 1)
            CDispatcher_SendError2Router(sms->owner, "sSMS_OpenDevice(), sSMS_CreateDevice failed");
    }
    return ret;
}
