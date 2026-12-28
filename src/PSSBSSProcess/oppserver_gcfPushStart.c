/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

void oppserver_gcfPushStart(struct oppgcf_handle *handle, const char *name, const char *type, int length) __asm__("FUN_081c7b8c");

void oppserver_gcfPushStart(struct oppgcf_handle *handle, const char *name, const char *type, int length)
{
    void *evt = 0;

    do {
        OPPGCF_CHECK_SELF(handle, 508, oppgcf_msgHandleNull, oppgcf_msgHandleFreed, oppgcf_msgHandleBad, return)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(name, 509, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == name\".\n", return)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(type, 510, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == type\".\n", return)
    } while (oppgcf_busy);
    if (handle->server != 0 && handle->server->pSelf != 0 && handle->server == handle->server->pSelf
        && GCFStruct_CreateEvnt(handle->dest, "BSS_OPPSERVER_PUSH_START", &evt) == 0) {
        if (GCFStruct_AppendIntFV(evt, "handle", handle->id + 1) != 0)
            CDispatcher_SendError2Router(handle->server->cdispatcher, "GCFStruct_AppendIntFV() failed!");
        if (GCFStruct_AppendStringFV(evt, "name", name) != 0)
            CDispatcher_SendError2Router(handle->server->cdispatcher, "GCFStruct_AppendStringFV() for 'name' failed!");
        if (GCFStruct_AppendStringFV(evt, "type", type) != 0)
            CDispatcher_SendError2Router(handle->server->cdispatcher, "GCFStruct_AppendStringFV() for 'type' failed!");
        if (GCFStruct_AppendIntFV(evt, "length", length) != 0)
            CDispatcher_SendError2Router(handle->server->cdispatcher,
                "GCFStruct_AppendStringFV() for 'length' failed!");
        oppserver_gcfSend(handle->server->cdispatcher, &evt);
    }
}
