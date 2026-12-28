/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssopp.h"

void opp_handlePullcompleteEvent(struct bssopp_inst *inst, const char *status)
{
    struct bssopp *m = inst->module;
    void *ev = 0;
    int fail = 0;

    if (GCFStruct_CreateEvnt(inst->dest, "BSS_OPP_PULLCOMPLETE", &ev) != 0) {
        CDispatcher_SendError2Router(m->owner, "opp_handlePullcompleteEvent(): GCFStruct_CreateEvnt() failed.");
        return;
    }
    if (GCFStruct_AppendIntFV(ev, "handle", inst->id) != 0 || GCFStruct_AppendIdentFV(ev, "status", status) != 0) {
        CDispatcher_SendError2Router(m->owner, "opp_handlePullcompleteEvent(): GCFStruct_AppendIntFV() failed.");
        fail = 1;
    } else if (CDispatcher_SendGCFStruct2Router(m->owner, ev) != 0) {
        CDispatcher_SendError2Router(m->owner,
            "opp_handlePullcompleteEvent(): CDispatcher_SendGCFStruct2Router() failed.");
        fail = 1;
    }
    if (fail)
        GCFStruct_FreeGCFStruct(ev);
    ev = 0;
}
