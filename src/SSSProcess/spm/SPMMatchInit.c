/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"

int MsgQueue_Init(void **queue, int size);
int MsgQueue_DeInit(void **queue);
int MsgQueue_SendMsg(void *queue, struct SPMMsg *msg, int flags);
int StarRec_PAL_MutexInit(void **mutex);
int StarRec_PAL_MutexDeInit(void **mutex);
int StarRec_PAL_SemaInit(void **sema, int count);
int StarRec_PAL_SemaDeInit(void **sema);
int StarRec_PAL_ThreadInit(void **thread, const char *name, int priority);
int StarRec_PAL_ThreadCreate(void *thread, int (*run)(void *arg), void *arg);
int StarRec_PAL_ThreadWait(void *thread, int *result);
int StarRec_PAL_ThreadDeInit(void **thread);
int dynstring_init(char ***str);
int dynstring_deInit(char ***str);
void *internStarRec_PAL_malloc(unsigned size);
int Spellm_Init(void **spellm) __asm__("FUN_080d4994");
int Spellm_SetParam(void *spellm, int param, int index, int value) __asm__("FUN_080d45d0");
int Spellm_GetParam(void *spellm, int param, unsigned *value) __asm__("FUN_080d4cfc");
int Spellm_Deinit(void *spellm) __asm__("FUN_080d4924");
int StarRecUniConv_Deinit(void **conv);

static inline int VersionInfo_Create(struct SPMMatcher *match, unsigned **info)
{
    unsigned *p = 0;
    int ret = 1;
    unsigned value = 0;

    if (match == 0) {
        ret = 0;
    } else {
        p = internStarRec_PAL_malloc(32);
        if (p == 0) {
            ret = 0;
            *info = 0;
        } else {
            p[4] = 0;
            p[2] = 0;
            p[0] = 0;
            p[1] = 0;
            p[5] = 0;
            p[6] = 0;
            p[3] = 0;
            p[7] = 0;
            if (match->handle == 0) {
                ret = 0;
            } else {
                if (Spellm_GetParam(match->handle, 14, &value) != 0)
                    ret = 0;
                else
                    p[4] = value;
                if (Spellm_GetParam(match->handle, 16, &value) != 0)
                    ret = 0;
                else
                    p[6] = value;
                if (Spellm_GetParam(match->handle, 15, &value) != 0)
                    ret = 0;
                else
                    p[5] = value;
            }
        }
        if (ret != 1) {
            if (p != 0) {
                internStarRec_PAL_free(p);
                p = 0;
            }
        }
        *info = p;
    }
    return ret;
}

struct SPMMatcher *SPMMatchInit(int queueSize, void *lists, void *cdispatcher, struct Tracer *tracer,
                                 void *traceMutex, int maxListAlloc)
{
    int res = 0;
    struct SPMMatcher *match = 0;
    unsigned *info = 0;
    int err = 0;

    if (queueSize <= 0)
        return 0;
    if (lists == 0)
        return 0;
    if (cdispatcher == 0)
        return 0;
    if ((match = internStarRec_PAL_malloc(sizeof(struct SPMMatcher))) == 0)
        return 0;
    if (tracer == 0 && traceMutex == 0) {
        match->tracing = 0;
    } else if (tracer != 0 && traceMutex != 0) {
        match->tracing = 1;
    } else {
        internStarRec_PAL_free(match);
        match = 0;
        return 0;
    }
    match->abort = 0;
    match->doneSema = 0;
    match->abortSema = 0;
    match->abortMutex = 0;
    match->error = 1;
    match->queue = 0;
    match->handle = 0;
    match->state = 0;
    match->lists = lists;
    match->thread = 0;
    match->sortResult = 0;
    match->encoding = 3;
    match->maxAlternatives = 0;
    match->cdispatcher = cdispatcher;
    match->result = 0;
    match->uniConv = 0;
    match->config = 0;
    match->multiList = 0;
    match->wide = 0;
    match->f60 = 0;
    match->wideSize = 0;
    match->tracer = tracer;
    match->traceMutex = traceMutex;
    match->info = 0;
    match->confMatrix = 0;
    match->compare = 0;
    match->f112[0] = 0;
    match->failed = 1;
    match->f112[1] = 0;
    match->text = 0;
    if (MsgQueue_Init(&match->queue,
                      queueSize) != 0 || Spellm_Init(&match->handle) != 0 || Spellm_SetParam(match->handle, 4, 0,
                                                                                             106) != 0 || Spellm_SetParam(match->handle, 6, 0, 106) != 0 || Spellm_SetParam(match->handle, 27, 0, maxListAlloc) != 0) {
        SPMMatchDeInit(&match);
        return 0;
    }
    if (VersionInfo_Create(match, &info) != 1) {
        SPMMatchDeInit(&match);
        return 0;
    }
    match->info = info;
    if (dynstring_init(&match->text) != 0 || StarRec_PAL_SemaInit(&match->doneSema, 0) != 0 ||
        StarRec_PAL_SemaInit(&match->abortSema, 0) != 0 || StarRec_PAL_MutexInit(&match->abortMutex) != 0 ||
        StarRec_PAL_ThreadInit(&match->thread, "SPMMatchThread", 3) != 0 ||
        StarRec_PAL_ThreadCreate(match->thread, SPMMatchThread, match) != 0) {
        SPMMatchDeInit(&match);
        return 0;
    }
    return match;
}
