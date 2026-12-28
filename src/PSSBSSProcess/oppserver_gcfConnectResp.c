/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

void oppserver_gcfConnectResp(struct oppgcf_resp *resp, unsigned result, void *ctx) __asm__("FUN_081c8750");

void oppserver_gcfConnectResp(struct oppgcf_resp *resp, unsigned result, void *ctx)
{
    void *gcf;
    struct oppgcf_handle *handle;

    do {
        OPPGCF_CHECK_SELF(resp, 454, oppgcf_msgRespNull, oppgcf_msgRespFreed, oppgcf_msgRespBad, return)
    } while (oppgcf_busy);
    gcf = resp->gcf;
    if (gcf == 0) {
        CDispatcher_SendError2Router(resp->cdispatcher, "NO GCF response prepared!");
        return;
    }
    if (GCFStruct_AppendIdentFV(gcf, "result", oppserver_gcfResultString(result)) != 0)
        CDispatcher_SendError2Router(resp->cdispatcher, "GCFStruct_AppendIntFV() failed!");
    if (GCFStruct_AppendIntFV(resp->gcf, "handle", resp->handle->id + 1) != 0)
        CDispatcher_SendError2Router(resp->cdispatcher, "GCFStruct_AppendIntFV() failed!");
    oppserver_gcfSend(resp->cdispatcher, &resp->gcf);
    handle = resp->handle;
    if (handle == 0 || handle->pSelf == 0 || handle != handle->pSelf)
        CDispatcher_SendError2Router(resp->cdispatcher, "Invalid handle!");
    else if (result == 0)
        handle->ctx = ctx;
    else {
        oppserver_gcfHandleFree(handle);
        resp->handle = 0;
    }
    oppserver_gcfRespFree(resp);
}
