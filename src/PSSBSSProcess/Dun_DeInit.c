/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Dun {
    void *owner;
    void *info;
    char name[64];
    void *strArray;
    const char *codecName;
    void *codecMgr;
    char pad54[0x140];
};

int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int Dun_DeInit(struct Dun **pp) __asm__("FUN_0815ef2c");

int Dun_DeInit(struct Dun **pp)
{
    int ret = 0;
    struct Dun *m;

    if (pp == 0 || (m = *pp) == 0)
        ret = 1;
    else {
        if (m->strArray != 0 && GCFStrArray_DeInit(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "Phonebook_DeInit(), function call GCFStrArray_DeInit() failed.");
        }
        internStarRec_PAL_free(m);
    }
    return ret;
}
