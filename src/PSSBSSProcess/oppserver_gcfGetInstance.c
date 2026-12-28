/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

void *oppserver_gcfGetInstance(struct oppgcf_server *instance, void *message)
{
    void *inst = 0;
    int *handle = 0;

    do {
        OPPGCF_CHECK_SELF(instance, 1156, "SCP_CHECK_SELF(): invalid pointer - \"StarRec_NULL == instance\".\n",
            "SCP_CHECK_SELF(): invalid self pointer - \"StarRec_NULL == instance->pSelf\" - data structure already signed as freed.\n",
            "SCP_CHECK_SELF(): invalid self pointer - \"instance->pSelf != instance\" - data structure pointer unequal data structure self pointer.\n",
            return 0)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(message, 1157, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == message\".\n", return 0)
    } while (oppgcf_busy);
    if (GCFStruct_GetInteger(message, "handle", &handle) != 0)
        CDispatcher_SendError2Router(instance->cdispatcher, "Missing parameter 'handle'!");
    else if (StarRec_DynArray_Get(instance->instances, *handle - 1, &inst) != 0)
        CDispatcher_SendError2Router(instance->cdispatcher, "Invalid parameter 'handle'!");
    else if (inst == 0)
        CDispatcher_SendError2Router(instance->cdispatcher, "Invalid parameter 'handle'!");
    return inst;
}
