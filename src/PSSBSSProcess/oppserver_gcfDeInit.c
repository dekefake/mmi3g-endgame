/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

int oppserver_gcfDeInit(struct oppgcf_server **pInstance) __asm__("FUN_081c81a8");

int oppserver_gcfDeInit(struct oppgcf_server **pInstance)
{
    struct oppgcf_server *instance = 0;
    unsigned count = 0;
    unsigned i;

    do {
        OPPGCF_CHECK_PTR(pInstance, 296, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == compHandle\".\n",
            return 1)
    } while (oppgcf_busy);
    instance = *pInstance;
    do {
        OPPGCF_CHECK_SELF(instance, 300, oppgcf_msgInstNull, oppgcf_msgInstFreed, oppgcf_msgInstBad, return 1)
    } while (oppgcf_busy);
    i = 0;
    if (StarRec_DynArray_GetSize(instance->instances, &count) != 0)
        CDispatcher_SendError2Router(instance->cdispatcher, "StarRec_DynArray_GetSize() failed!");
    else
        for (; i < count; i++) {
            struct oppgcf_handle *handle = 0;

            if (StarRec_DynArray_Get(instance->instances, i, &handle) != 0)
                CDispatcher_SendError2Router(instance->cdispatcher, "StarRec_DynArray_Get() failed!");
            else if (handle != 0)
                oppserver_gcfHandleFree(handle);
        }
    StarRec_DynArray_DeInit(&instance->instances);
    instance->pSelf = 0;
    internStarRec_PAL_free(*pInstance);
    *pInstance = 0;
    return 0;
}
