/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "audiopp.h"

void audioppBusyCommon(struct audiopp_module *m, void *req)
{
    void *resp = 0;

    if (GCFStruct_CreateRespHeader(req, &resp) != 0)
        CDispatcher_SendError2Router(m->owner, "audioppBusyCommon(): GCFStruct_CreateRespHeader() failed.");
    if (GCFStruct_AppendIdentFV(resp, "result", "AUDIOPP_ERROR_BUSY") != 0) {
        GCFStruct_FreeGCFStruct(resp);
        resp = 0;
        CDispatcher_SendError2Router(m->owner,
            "audioppBusyCommon(): GCFStruct_AppendIdentFV() for GCF parameter 'AUDIOPP_ERROR' failed.");
    } else if (CDispatcher_SendGCFStruct2Router(m->owner, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        resp = 0;
        CDispatcher_SendError2Router(m->owner, "audioppBusyCommon(): CDispatcher_SendGCFStruct2Router() failed.");
    } else {
        resp = 0;
    }
}
