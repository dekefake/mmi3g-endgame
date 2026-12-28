/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DialUp {
    void *owner;
    void *msgMgr;
    void *procList;
};

int DialUp_ProcListDestroy(void **list) __asm__("FUN_08161ca8");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int DialUp_DeInit(struct DialUp **pp) __asm__("FUN_08161548");

int DialUp_DeInit(struct DialUp **pp)
{
    struct DialUp *d = *pp;

    DialUp_ProcListDestroy(&d->procList);
    GCFMsgMgr_DeInit(&d->msgMgr);
    internStarRec_PAL_free(d);
    return 0;
}
