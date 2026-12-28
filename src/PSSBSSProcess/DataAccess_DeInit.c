/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad004[0x014 - 0x004];
    void **arr;
    unsigned int count;
    void *thread;
    void *processSema;
    int wakeup;
    int quit;
    void *buf2c;
    char pad030[0x038 - 0x030];
    void *buf38;
    void *mutex3c;
    void *mutex40;
    void *respMgr;
    void *codecMgr;
    char pad04c[0x090 - 0x04c];
    void *sysCallMgr;
    void *timer;
    void *buf98;
    void *gcfMsgMgr;
    void *eventMgr;
    char pad0a4[0x0a8 - 0x0a4];
    void *gcfa8;
    char pad0ac[0x0b4 - 0x0ac];
    void *gcfb4;
    char pad0b8[0x0e4 - 0x0b8];
    void *bufe4;
    int fe8;
    int fec;
    char pad0f0[0x108 - 0x0f0];
    void *buf108;
    void *buf10c;
    void *buf110;
    void *buf114;
    void *buf118;
    void *buf11c;
    void *buf120;
    void *buf124;
    void *buf128;
    void *buf12c;
    void *buf130;
    void *buf134;
    void *buf138;
    void *buf13c;
    void *buf140;
    char pad144[0x148 - 0x144];
    void *buf148;
    void *buf14c;
    void *buf150;
    void *buf154;
    void *buf158;
    void *buf15c;
    char pad160[0x1b4 - 0x160];
    void *pdiParser;
    char pad1b8[0x2b4 - 0x1b8];
    void *buf2b4;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
int StarRec_PAL_ThreadWait(void *thread, void **ret) __asm__("StarRec_PAL_ThreadWait");
int StarRec_PAL_ThreadDeInit(void **t) __asm__("StarRec_PAL_ThreadDeInit");
int ResponseMgr_DeInit(void **t) __asm__("FUN_0813ecf0");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int StarRec_PAL_MutexDeInit(void **mutex) __asm__("StarRec_PAL_MutexDeInit");
int StarRec_StrCodecMgrDeInit(void **mgr) __asm__("StarRec_StrCodecMgrDeInit");
int Timer_DeInit(void **timer) __asm__("StarRecUniConv_Deinit");
int StarRec_PAL_SemaDeInit(void **s) __asm__("StarRec_PAL_SemaDeInit");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sDataAccess_ProtocolDeinit(struct DataAccess *self) __asm__("FUN_08062a18");
int DataAccess_PDIParser_DeInit(struct DataAccess *m) __asm__("FUN_08069fd4");

int DataAccess_DeInit(struct DataAccess **pp) __asm__("FUN_08061a5c");

int DataAccess_DeInit(struct DataAccess **pp)
{
    int ret = 0;
    void *status = 0;
    struct DataAccess *m;
    unsigned int i;

    if (pp == 0)
        ret = 1;
    else if ((m = *pp) == 0)
        ret = 1;
    else {
        if (m->thread != 0) {
            m->wakeup = 1;
            m->quit = 1;
            StarRec_PAL_SemaSignal(m->processSema);
            StarRec_PAL_ThreadWait(m->thread, &status);
            StarRec_PAL_ThreadDeInit(&m->thread);
            m->thread = 0;
        }
        if (m->respMgr != 0)
            ResponseMgr_DeInit(&m->respMgr);
        if (m->eventMgr != 0 && EventMgr_DeInit(&m->eventMgr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "DataAccess_DeInit(), function call EventMgr_DeInit failed.");
        }
        if (m->sysCallMgr != 0) {
            SysCallMgr_AbortAll(m->sysCallMgr);
            SysCallMgr_DeInit(&m->sysCallMgr);
        }
        if (m->gcfMsgMgr != 0 && GCFMsgMgr_DeInit(&m->gcfMsgMgr) != 0)
            CDispatcher_SendError2Router(m->owner, "ERROR DataAccess_DeInit(): GCFMsgMgr_DeInit() failed.");
        if (m->mutex3c != 0)
            StarRec_PAL_MutexDeInit(&m->mutex3c);
        if (m->mutex40 != 0)
            StarRec_PAL_MutexDeInit(&m->mutex40);
        if (m->codecMgr != 0)
            StarRec_StrCodecMgrDeInit(&m->codecMgr);
        if (m->timer != 0)
            Timer_DeInit(&m->timer);
        if (sDataAccess_ProtocolDeinit(m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "DataAccess_Init(), function sDataAccess_ProtocolDeInit() failed.");
        }
        if (m->processSema != 0)
            StarRec_PAL_SemaDeInit(&m->processSema);
        if (m->buf2c != 0) {
            internStarRec_PAL_free(m->buf2c);
            m->buf2c = 0;
        }
        if (m->arr != 0) {
            for (i = 0; i < m->count; i++) {
                if (m->arr[i] != 0)
                    internStarRec_PAL_free(m->arr[i]);
            }
            internStarRec_PAL_free(m->arr);
        }
        if (m->bufe4 != 0) {
            internStarRec_PAL_free(m->bufe4);
            m->bufe4 = 0;
            m->fe8 = 0;
            m->fec = 0;
        }
        if (m->buf108 != 0) {
            internStarRec_PAL_free(m->buf108);
            m->buf108 = 0;
        }
        if (m->buf10c != 0) {
            internStarRec_PAL_free(m->buf10c);
            m->buf10c = 0;
        }
        if (m->buf110 != 0) {
            internStarRec_PAL_free(m->buf110);
            m->buf110 = 0;
        }
        if (m->buf114 != 0) {
            internStarRec_PAL_free(m->buf114);
            m->buf114 = 0;
        }
        if (m->buf118 != 0) {
            internStarRec_PAL_free(m->buf118);
            m->buf118 = 0;
        }
        if (m->buf11c != 0) {
            internStarRec_PAL_free(m->buf11c);
            m->buf11c = 0;
        }
        if (m->buf120 != 0) {
            internStarRec_PAL_free(m->buf120);
            m->buf120 = 0;
        }
        if (m->buf124 != 0) {
            internStarRec_PAL_free(m->buf124);
            m->buf124 = 0;
        }
        if (m->buf128 != 0) {
            internStarRec_PAL_free(m->buf128);
            m->buf128 = 0;
        }
        if (m->buf130 != 0) {
            internStarRec_PAL_free(m->buf130);
            m->buf130 = 0;
        }
        if (m->buf12c != 0) {
            internStarRec_PAL_free(m->buf12c);
            m->buf12c = 0;
        }
        if (m->buf134 != 0) {
            internStarRec_PAL_free(m->buf134);
            m->buf134 = 0;
        }
        if (m->buf138 != 0) {
            internStarRec_PAL_free(m->buf138);
            m->buf138 = 0;
        }
        if (m->buf13c != 0) {
            internStarRec_PAL_free(m->buf13c);
            m->buf13c = 0;
        }
        if (m->buf140 != 0) {
            internStarRec_PAL_free(m->buf140);
            m->buf140 = 0;
        }
        if (m->buf38 != 0) {
            internStarRec_PAL_free(m->buf38);
            m->buf38 = 0;
        }
        if (m->buf98 != 0) {
            internStarRec_PAL_free(m->buf98);
            m->buf98 = 0;
        }
        if (m->gcfa8 != 0)
            GCFStruct_FreeGCFStruct(m->gcfa8);
        if (m->gcfb4 != 0)
            GCFStruct_FreeGCFStruct(m->gcfb4);
        if (m->buf148 != 0) {
            internStarRec_PAL_free(m->buf148);
            m->buf148 = 0;
        }
        if (m->buf14c != 0) {
            internStarRec_PAL_free(m->buf14c);
            m->buf14c = 0;
        }
        if (m->buf150 != 0) {
            internStarRec_PAL_free(m->buf150);
            m->buf150 = 0;
        }
        if (m->buf154 != 0) {
            internStarRec_PAL_free(m->buf154);
            m->buf154 = 0;
        }
        if (m->buf158 != 0) {
            internStarRec_PAL_free(m->buf158);
            m->buf158 = 0;
        }
        if (m->buf15c != 0) {
            internStarRec_PAL_free(m->buf15c);
            m->buf15c = 0;
        }
        if (m->pdiParser != 0)
            DataAccess_PDIParser_DeInit(m);
        if (m->buf2b4 != 0) {
            internStarRec_PAL_free(m->buf2b4);
            m->buf2b4 = 0;
        }
        internStarRec_PAL_free(m);
        m = 0;
        *pp = m;
    }
    return ret;
}
