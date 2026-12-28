/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

void oppserver_gcfRejectResp(void *ctx, int result) __asm__("FUN_081c8584");

void oppserver_gcfRejectResp(void *ctx, int result)
{
    struct oppgcf_resp *resp = ctx;
    void *gcf;

    do {
        OPPGCF_CHECK_SELF(resp, 762, oppgcf_msgRespNull, oppgcf_msgRespFreed, oppgcf_msgRespBad, return)
    } while (oppgcf_busy);
    gcf = resp->gcf;
    if (gcf == 0) {
        CDispatcher_SendError2Router(resp->cdispatcher, "NO GCF response prepared!");
        return;
    }
    if (GCFStruct_AppendIdentFV(gcf, "result", oppserver_gcfResultString(result)) != 0)
        CDispatcher_SendError2Router(resp->cdispatcher, "GCFStruct_AppendIntFV() for parameter 'result' failed!");
    oppserver_gcfSend(resp->cdispatcher, &resp->gcf);
    oppserver_gcfHandleFree(resp->handle);
    resp->handle = 0;
    oppserver_gcfRespFree(resp);
}
