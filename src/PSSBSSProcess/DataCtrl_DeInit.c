/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataCtrl {
    void *owner;
    char pad04[0x48 - 0x04];
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *list;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int StarRec_LL_getFirst(void *list, void **e) __asm__("StarRec_LL_getFirst");
int StarRec_LL_getNext(void *list, void **e) __asm__("StarRec_LL_getNext");
int StarRec_LL_deInit(void **list) __asm__("StarRec_LL_deInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int DataCtrl_DeInit(struct DataCtrl **pp) __asm__("FUN_0805fe6c");

int DataCtrl_DeInit(struct DataCtrl **pp)
{
    int err = 0;
    struct DataCtrl *c;

    if (pp == 0)
        err = 1;
    else if ((c = *pp) == 0)
        err = 1;
    else {
        if (c->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "DataCtrl_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "DataCtrl_DeInit(), de-init system call manager failed");
            }
        }
        if (c->gcfMsgMgr != 0 && GCFMsgMgr_DeInit(&c->gcfMsgMgr) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner,
                "DataCtrl_DeInit(), function call StarRec_PAL_MutexSignal() failed.");
        }
        if (c->list != 0) {
            void *e = 0;

            if (StarRec_LL_getFirst(c->list, &e) == 0) {
                while (e != 0) {
                    internStarRec_PAL_free(e);
                    e = 0;
                    StarRec_LL_getNext(c->list, &e);
                }
            }
            if (StarRec_LL_deInit(&c->list) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "PhoneCtrl_Init(), StarRec_LL_deInit() failed.");
            }
        }
        internStarRec_PAL_free(*pp);
        *pp = 0;
    }
    return err;
}
