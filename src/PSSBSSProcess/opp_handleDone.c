/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssopp.h"

void opp_handlePullcompleteEvent(struct bssopp_inst *inst, const char *status);

int opp_handleDone(struct bssopp_inst *inst) __asm__("FUN_081c5bac");

int opp_handleDone(struct bssopp_inst *inst)
{
    int ret = 0;
    struct bssopp *m;
    void *resp;

    resp = inst->calls[4];
    m = inst->module;
    if (GCFStruct_AppendStringFV(resp, "data", "") != 0
        || GCFStruct_AppendIntFV(resp, "order", inst->order) != 0) {
        CDispatcher_SendError2Router(m->owner, "opp_handleDone() : GCFStruct_AppendStringFV(data) failed.");
        ret = 1;
    } else if (opp_sendGCFResp(&m->owner, resp, "error", "READ_ERROR_NONE") != 0) {
        CDispatcher_SendError2Router(m->owner, "ERROR opp_handleDone(): BssIrmc__SendGCFResp() failed.");
        ret = 1;
    }
    if (ret)
        GCFStruct_FreeGCFStruct(resp);
    inst->calls[4] = 0;
    inst->pending = 0;
    if (inst->pullState != 8)
        opp_handlePullcompleteEvent(inst, "BSS_OPP_PULLCOMPLETE_STATUS_OK ");
    else
        opp_handlePullcompleteEvent(inst, "BSS_OPP_PULLCOMPLETE_STATUS_ABORTED");
    return ret;
}
