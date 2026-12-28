/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

static inline void oppserver_gcfHandleRemove(struct oppgcf_handle *handle)
{
    do {
        OPPGCF_CHECK_SELF(handle, 1306, oppgcf_msgHandleNull, oppgcf_msgHandleFreed, oppgcf_msgHandleBad, return)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_SELF(handle->server, 1308,
            "SCP_CHECK_SELF(): invalid pointer - \"StarRec_NULL == handle->instance\".\n",
            "SCP_CHECK_SELF(): invalid self pointer - \"StarRec_NULL == handle->instance->pSelf\" - data structure already signed as freed.\n",
            "SCP_CHECK_SELF(): invalid self pointer - \"handle->instance->pSelf != handle->instance\" - data structure pointer unequal data structure self pointer.\n",
            return)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(handle->server->instances, 1309,
            "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == handle->instance->handleArray\".\n", return)
    } while (oppgcf_busy);
    if (StarRec_DynArray_Set(handle->server->instances, handle->id, 0) == 0)
        handle->id = -1;
}

void oppserver_gcfHandleFree(struct oppgcf_handle *handle)
{
    do {
        OPPGCF_CHECK_SELF(handle, 1229, oppgcf_msgHandleNull, oppgcf_msgHandleFreed, oppgcf_msgHandleBad, return)
    } while (oppgcf_busy);
    oppserver_gcfHandleRemove(handle);
    internStarRec_PAL_free(handle->dest);
    handle->dest = 0;
    StarRec_PAL_memset(handle, 0, 20);
    internStarRec_PAL_free(handle);
}
