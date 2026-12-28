/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

void oppserver_gcfDisconnected(struct oppgcf_handle *handle) __asm__("FUN_081c8670");

void oppserver_gcfDisconnected(struct oppgcf_handle *handle)
{
    void *evt = 0;

    do {
        OPPGCF_CHECK_SELF(handle, 1030, oppgcf_msgHandleNull, oppgcf_msgHandleFreed, oppgcf_msgHandleBad, return)
    } while (oppgcf_busy);
    if (handle->server != 0 && handle->server->pSelf != 0 && handle->server == handle->server->pSelf
        && GCFStruct_CreateEvnt(handle->dest, "BSS_OPPSERVER_DISCONNECTED", &evt) == 0) {
        if (GCFStruct_AppendIntFV(evt, "handle", handle->id + 1) != 0)
            CDispatcher_SendError2Router(handle->server->cdispatcher, "GCFStruct_AppendIntFV() failed!");
        oppserver_gcfSend(handle->server->cdispatcher, &evt);
        oppserver_gcfHandleFree(handle);
    }
}
