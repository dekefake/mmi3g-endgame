/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "callback.h"

int StarRec_PAL_MutexInit(void **mutex);
int StarRec_PAL_SemaInit(void **sema, int count);
int StarRec_PAL_ThreadInit(void **thread, const char *name, int priority);
int StarRec_PAL_ThreadCreate(void *thread, int (*run)(void *arg), void *arg);
int MsgQueue_Init(void **queue, int size);
int dynstring_init(char ***str);
int Spellm_Init(void **spellm) __asm__("FUN_080d4994");
int Spellm_SetParam(void *spellm, int param, int index, int value) __asm__("FUN_080d45d0");

struct SPMConverter *SPMConvertInit(int queueSize, void *lists, void *cdispatcher, struct Tracer *tracer,
                                     void *traceMutex, int compression, int maxSuffix, int stopOnError, int stopOnEntryError)
{
    struct SPMConverter *conv = 0;

    if (queueSize <= 0)
        return 0;
    else if (lists == 0)
        return 0;
    if ((conv = internStarRec_PAL_calloc(1, sizeof(struct SPMConverter))) == 0)
        return 0;
    if (cdispatcher == 0) {
        internStarRec_PAL_free(conv);
        conv = 0;
        return 0;
    }
    if (tracer == 0 && traceMutex == 0) {
        conv->tracing = 0;
    } else if (tracer != 0 && traceMutex != 0) {
        conv->tracing = 1;
    } else {
        internStarRec_PAL_free(conv);
        conv = 0;
        return conv;
    }
    conv->compression = compression;
    conv->lists = lists;
    conv->abort = 0;
    conv->queue = 0;
    conv->spellm = 0;
    conv->thread = 0;
    conv->state = 0;
    conv->doneSema = 0;
    conv->abortSema = 0;
    conv->abortMutex = 0;
    conv->cdispatcher = cdispatcher;
    conv->tracer = tracer;
    conv->traceMutex = traceMutex;
    conv->confMatrix = 0;
    conv->f60 = 0;
    conv->hasDbid = 0;
    conv->dbid = 0;
    conv->store = 0;
    conv->convertColumn = 0;
    conv->smlSize = 0;
    conv->sml = 0;
    conv->io = 0;
    conv->p2p = 0;
    conv->error = 1;
    conv->maxSuffix = maxSuffix;
    conv->stopOnError = stopOnError;
    conv->stopOnEntryError = stopOnEntryError;
    conv->text = 0;
    if (MsgQueue_Init(&conv->queue, queueSize) != 0) {
        SPMConvertDeInit(&conv);
        return 0;
    } else if (Spellm_Init(&conv->spellm) != 0) {
        SPMConvertDeInit(&conv);
        return 0;
    } else if (Spellm_SetParam(conv->spellm, 5, 0, 106) != 0) {
        SPMConvertDeInit(&conv);
        return 0;
    } else if (StarRec_PAL_SemaInit(&conv->doneSema, 0) != 0) {
        SPMConvertDeInit(&conv);
        return 0;
    } else if (StarRec_PAL_SemaInit(&conv->abortSema, 0) != 0) {
        SPMConvertDeInit(&conv);
        return 0;
    } else if (dynstring_init(&conv->text) != 0) {
        SPMConvertDeInit(&conv);
        return 0;
    } else if (StarRec_PAL_MutexInit(&conv->abortMutex) != 0) {
        SPMConvertDeInit(&conv);
        return 0;
    } else if (StarRec_PAL_ThreadInit(&conv->thread, "SPMConvertThread", 3) != 0) {
        SPMConvertDeInit(&conv);
        return 0;
    } else if (StarRec_PAL_ThreadCreate(conv->thread, SPMConvertThread, conv) != 0) {
        SPMConvertDeInit(&conv);
        return 0;
    }
    return conv;
}
