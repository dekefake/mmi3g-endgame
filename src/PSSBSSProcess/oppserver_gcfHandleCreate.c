/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

int StarRec_DynArray_Grow(void *array, int n) __asm__("StarRec_DynArray_Inc");

static inline int oppserver_gcfHandleAdd(struct oppgcf_handle *handle, void *array)
{
    unsigned count = 0;
    unsigned i = -1;

    do {
        OPPGCF_CHECK_SELF(handle, 1248, oppgcf_msgHandleNull, oppgcf_msgHandleFreed, oppgcf_msgHandleBad, return 0)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(array, 1249, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == handleArray\".\n", return 0)
    } while (oppgcf_busy);
    if (StarRec_DynArray_GetSize(array, &count) == 0) {
        void *item = 0;

        i = 0;
        do {
            StarRec_DynArray_Get(array, i, &item);
            i++;
        } while (i < count && item != 0);
        if (item == 0)
            i--;
        else if (StarRec_DynArray_Grow(array, 1) != 0)
            i = -1;
        if (StarRec_DynArray_Set(array, i, handle) != 0)
            i = -1;
        else
            handle->id = i;
    }
    return i != -1;
}

struct oppgcf_handle *oppserver_gcfHandleCreate(struct oppgcf_server *instance, const char *dest)
{
    struct oppgcf_handle *handle;

    do {
        OPPGCF_CHECK_SELF(instance, 1187, oppgcf_msgInstNull, oppgcf_msgInstFreed, oppgcf_msgInstBad, return 0)
    } while (oppgcf_busy);
    handle = internStarRec_PAL_calloc(1, 20);
    if (handle != 0) {
        handle->pSelf = handle;
        handle->id = -1;
        handle->server = instance;
        handle->ctx = 0;
        handle->dest = internStarRec_PAL_calloc(StarRec_PAL_strlen(dest) + 1, 1);
        if (handle->dest == 0) {
            oppserver_gcfHandleFree(handle);
            handle = 0;
        } else {
            StarRec_PAL_strcpy(handle->dest, dest);
            if (!oppserver_gcfHandleAdd(handle, instance->instances)) {
                oppserver_gcfHandleFree(handle);
                handle = 0;
            }
        }
    }
    return handle;
}
