/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

void oppserver_gcfContinueResp(void *ctx, int result) __asm__("FUN_081c7f78");

void oppserver_gcfContinueResp(void *ctx, int result)
{
    struct oppgcf_resp *resp = ctx;
    void *gcf;

    do {
        OPPGCF_CHECK_SELF(resp, 841, oppgcf_msgRespNull, oppgcf_msgRespFreed, oppgcf_msgRespBad, return)
    } while (oppgcf_busy);
    gcf = resp->gcf;
    if (gcf == 0) {
        CDispatcher_SendError2Router(resp->cdispatcher, "NO GCF response prepared!");
        return;
    }
    if (GCFStruct_AppendIdentFV(gcf, "result", oppserver_gcfResultString(result)) != 0)
        CDispatcher_SendError2Router(resp->cdispatcher, "GCFStruct_AppendIntFV() failed!");
    oppserver_gcfSend(resp->cdispatcher, &resp->gcf);
    oppserver_gcfRespFree(resp);
}
