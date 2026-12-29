/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "callback.h"

int StarRec_PAL_MutexInit(void **mutex);
int StarRec_PAL_MutexDeInit(void **mutex);
int StarRec_PAL_SemaInit(void **sema, int count);
int StarRec_PAL_SemaDeInit(void **sema);
int StarRec_PAL_ThreadInit(void **thread, const char *name, int priority);
int StarRec_PAL_ThreadCreate(void *thread, int (*run)(void *arg), void *arg);
int StarRec_PAL_ThreadWait(void *thread, int *result);
int StarRec_PAL_ThreadDeInit(void **thread);
int MsgQueue_Init(void **queue, int size);
int MsgQueue_DeInit(void **queue);
int dynstring_init(char ***str);
int dynstring_deInit(char ***str);
int Spellm_Init(void **spellm) __asm__("FUN_080d4994");
int Spellm_SetParam(void *spellm, int param, int index, int value) __asm__("FUN_080d45d0");
int Spellm_Deinit(void *spellm) __asm__("FUN_080d4924");

int SPMConvertDeInit(struct SPMConverter **conv)
{
    struct SPMMsg *msg = 0;
    struct SPMMsg *exitMsg;
    int failed = 0;
    int result;
    struct SPMConverter *p;

    if (conv == 0 || (p = *conv) == 0)
        return 0;
    if (SPMConvertGetState(p) == 2) {
        SPMConvertSetAbortFlag(p, 1);
        SPMConvertSetAbort(*conv);
    }
    if ((*conv)->thread != 0) {
        exitMsg = SPMMsg_Create(1);
        msg = exitMsg;
        if (MsgQueue_SendMsg(SPMConvertGetQueue(*conv), exitMsg, 0) != 0) {
            SPMMsg_Free(&msg);
            return 0;
        }
        StarRec_PAL_ThreadWait((*conv)->thread, &result);
        StarRec_PAL_ThreadDeInit(&(*conv)->thread);
    }
    if ((*conv)->doneSema != 0)
        StarRec_PAL_SemaDeInit(&(*conv)->doneSema);
    if ((*conv)->abortSema != 0)
        StarRec_PAL_SemaDeInit(&(*conv)->abortSema);
    if ((*conv)->abortMutex != 0)
        StarRec_PAL_MutexDeInit(&(*conv)->abortMutex);
    if ((*conv)->queue != 0 && MsgQueue_DeInit(&(*conv)->queue) != 0)
        failed = 1;
    if ((*conv)->spellm != 0 && Spellm_Deinit((*conv)->spellm) != 0)
        failed = 1;
    if ((*conv)->text != 0 && dynstring_deInit(&(*conv)->text) != 0)
        failed = 1;
    internStarRec_PAL_free(*conv);
    *conv = 0;
    if (failed == 1)
        return 0;
    return 1;
}
