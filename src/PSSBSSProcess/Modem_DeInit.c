/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Modem {
    void *owner;
    void *info;
    char name[64];
    void *strArray;
    const char *codecName;
    void *codecMgr;
    char pad54[0x98];
    void *thread;
    char padf0[4];
    void *sema;
    char padf8[0x1c];
};

int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_ThreadDeInit(void **t) __asm__("StarRec_PAL_ThreadDeInit");
int StarRec_PAL_SemaDeInit(void **s) __asm__("StarRec_PAL_SemaDeInit");
int StarRec_StrCodecMgrDeInit(void **mgr) __asm__("StarRec_StrCodecMgrDeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int Modem_DeInit(struct Modem **pp) __asm__("FUN_0815ec70");

int Modem_DeInit(struct Modem **pp)
{
    int ret = 0;
    struct Modem *m;

    if (pp == 0 || (m = *pp) == 0)
        ret = 1;
    else {
        if (m->strArray != 0 && GCFStrArray_DeInit(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "Phonebook_DeInit(), function call GCFStrArray_DeInit() failed.");
        }
        if (m->thread != 0 && StarRec_PAL_ThreadDeInit(&m->thread) == 0)
            m->thread = 0;
        if (m->sema != 0 && StarRec_PAL_SemaDeInit(&m->sema) == 0)
            m->sema = 0;
        if (m->codecMgr != 0)
            StarRec_StrCodecMgrDeInit(&m->codecMgr);
        internStarRec_PAL_free(m);
    }
    return ret;
}
