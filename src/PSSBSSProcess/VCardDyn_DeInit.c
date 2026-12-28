/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad04[4];
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    void *strArray;
    char pad18[4];
    void *msgQueue;
    char pad20[4];
    void *strCodecMgr;
    char pad28[0x74 - 0x28];
    void *buffer;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int GCFMsgMgr_DiscardAll(void *m) __asm__("GCFMsgMgr_DiscardAll");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int StarRec_StrCodecMgrDeInit(void **mgr) __asm__("StarRec_StrCodecMgrDeInit");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int VCardDyn_DeInit(struct VCardDyn **pp) __asm__("FUN_0809adc4");

int VCardDyn_DeInit(struct VCardDyn **pp)
{
    int err = 0;
    struct VCardDyn *c;

    if (pp == 0)
        err = 1;
    else if ((c = *pp) == 0)
        err = 1;
    else {
        if (c->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "VCardDyn_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "VCardDyn_DeInit(), de-init system call manager failed");
            }
        }
        if (c->eventMgr != 0 && EventMgr_DeInit(&c->eventMgr) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "VCardDyn_DeInit(), function call EventMgr_DeInit() failed.");
        }
        if (c->gcfMsgMgr != 0) {
            GCFMsgMgr_DiscardAll(c->gcfMsgMgr);
            if (GCFMsgMgr_DeInit(&c->gcfMsgMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "VCardDyn_DeInit(), function call GCFMsgMgr_DeInit() failed.");
            }
        }
        if (c->strCodecMgr != 0)
            StarRec_StrCodecMgrDeInit(&c->strCodecMgr);
        if (c->msgQueue != 0 && MsgQueue_DeInit(&c->msgQueue) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "VCardDyn_DeInit(), function call MsgQueue_DeInit() failed.");
        }
        if (c->strArray != 0 && GCFStrArray_DeInit(&c->strArray) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "VCardDyn_DeInit(), function call GCFStrArray_DeInit() failed.");
        }
        if (c->buffer != 0)
            internStarRec_PAL_free(c->buffer);
        internStarRec_PAL_free(c);
    }
    return err;
}
