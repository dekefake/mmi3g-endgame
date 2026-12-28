/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ResponseMgr {
    void *list;
    void *mutex;
};

struct RespEntry {
    void *resp;
    int id;
};

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_LL_append(void *list, void *item) __asm__("StarRec_LL_addFirst");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int ResponseMgr_Add(struct ResponseMgr *m, void *resp, int *id) __asm__("FUN_0813ee0c");

int ResponseMgr_Add(struct ResponseMgr *m, void *resp, int *id)
{
    int err = 0;
    struct RespEntry *e;

    if (m == 0 || resp == 0 || id == 0)
        err = 2;
    else if ((e = internStarRec_PAL_calloc(1, 8)) == 0)
        err = 1;
    else {
        e->resp = resp;
        e->id = 0;
        if (StarRec_PAL_MutexWait(m->mutex) != 0)
            err = 1;
        else if (StarRec_LL_append(m->list, e) != 0)
            err = 1;
        else if (StarRec_PAL_MutexSignal(m->mutex) != 0)
            err = 1;
        else
            *id = (int)&e->id;
        if (err != 0)
            internStarRec_PAL_free(e);
    }
    return err;
}
