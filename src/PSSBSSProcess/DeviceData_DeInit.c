/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad04[4];
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *gcfMsgMgr2;
    void *eventMgr;
    void *shm2;
    void *shm3;
    void *shm1;
    void *shm4;
    char pad28[0x88 - 0x28];
    void *strArray;
    char pad8c[0xec - 0x8c];
    void *msgQueue;
    char padf0[0x428 - 0xf0];
    void **list;
    char pad42c[0x598 - 0x42c];
    void *strArray2;
    char pad59c[0x630 - 0x59c];
    void *buf1;
    void *buf2;
    char pad638[0x688 - 0x638];
    void *buf0;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int SharedMemAccess_Destroy(void **pp) __asm__("FUN_0805c768");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int DeviceData_DeInit(struct DeviceData **pp) __asm__("FUN_0807a48c");

int DeviceData_DeInit(struct DeviceData **pp)
{
    int err = 0;
    struct DeviceData *c;

    if (pp == 0)
        err = 1;
    else if ((c = *pp) == 0)
        err = 1;
    else {
        if (c->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "DeviceData_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "DeviceData_DeInit(), de-init system call manager failed.");
            }
        }
        if (c->eventMgr != 0 && EventMgr_DeInit(&c->eventMgr) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "DeviceData_DeInit(), function call EventMgr_DeInit(1) failed.");
        }
        if (c->gcfMsgMgr2 != 0 && GCFMsgMgr_DeInit(&c->gcfMsgMgr2) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "DeviceData_DeInit(), function call GCFMsgMgr_DeInit(2) failed.");
        }
        if (c->gcfMsgMgr != 0 && GCFMsgMgr_DeInit(&c->gcfMsgMgr) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "DeviceData_DeInit(), function call GCFMsgMgr_DeInit() failed.");
        }
        if (c->shm1 != 0 && SharedMemAccess_Destroy(&c->shm1) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner,
                "DeviceData_DeInit(), function call SharedMemAccess_DeInit(1) failed.");
        }
        if (c->shm2 != 0 && SharedMemAccess_Destroy(&c->shm2) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner,
                "DeviceData_DeInit(), function call SharedMemAccess_DeInit(2) failed.");
        }
        if (c->shm3 != 0 && SharedMemAccess_Destroy(&c->shm3) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner,
                "DeviceData_DeInit(), function call SharedMemAccess_DeInit(3) failed.");
        }
        if (c->shm4 != 0 && SharedMemAccess_Destroy(&c->shm4) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner,
                "DeviceData_DeInit(), function call SharedMemAccess_DeInit(4) failed.");
        }
        if (c->msgQueue != 0 && MsgQueue_DeInit(&c->msgQueue) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "DeviceData_DeInit(), function call MsgQueue_DeInit() failed.");
        }
        if (c->strArray != 0 && GCFStrArray_DeInit(&c->strArray) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "DeviceData_DeInit(), function call GCFStrArray_DeInit() failed.");
        }
        if (c->strArray2 != 0 && GCFStrArray_DeInit(&c->strArray2) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "DeviceData_DeInit(), function call GCFStrArray_DeInit(2) failed.");
        }
        internStarRec_PAL_free(c->buf0);
        c->buf0 = 0;
        internStarRec_PAL_free(c->buf1);
        c->buf1 = 0;
        internStarRec_PAL_free(c->buf2);
        c->buf2 = 0;
        if (c->list != 0) {
            internStarRec_PAL_free(*c->list);
            *c->list = 0;
            internStarRec_PAL_free(c->list);
            c->list = 0;
        }
        internStarRec_PAL_free(c);
    }
    return err;
}
