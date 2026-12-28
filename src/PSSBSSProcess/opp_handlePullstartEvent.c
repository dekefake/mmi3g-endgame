/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssopp.h"

void opp_handlePullstartEvent(struct bssopp_inst *inst, struct bssopp_pull *pull) __asm__("FUN_081c59e0");

static inline void opp_pullstart(struct bssopp_inst *inst, struct bssopp_pull *pull)
{
    struct bssopp *m;
    void *ev;
    const char *name;
    int len;
    int fail;

    ev = 0;
    m = inst->module;
    name = pull->name;
    len = pull->len;
    fail = 0;
    if (GCFStruct_CreateEvnt(inst->dest, "BSS_OPP_PULLSTART", &ev) != 0) {
        CDispatcher_SendError2Router(m->owner, "opp_handlePullstartEvent(): GCFStruct_CreateEvnt() failed.");
    } else {
        if (GCFStruct_AppendIntFV(ev, "handle", inst->id) != 0 || GCFStruct_AppendIntFV(ev, "length", len) != 0) {
            CDispatcher_SendError2Router(m->owner, "opp_handlePullstartEvent(): GCFStruct_AppendIntFV() failed.");
            fail = 1;
        } else if (GCFStruct_AppendStringFV(ev, "name", name) != 0) {
            CDispatcher_SendError2Router(m->owner, "opp_handlePullstartEvent(): GCFStruct_AppendStringFV() failed.");
            fail = 1;
        } else {
            inst->order = 1;
            if (CDispatcher_SendGCFStruct2Router(m->owner, ev) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "opp_handlePullstartEvent(): CDispatcher_SendGCFStruct2Router() failed.");
                fail = 1;
            }
        }
        if (fail)
            GCFStruct_FreeGCFStruct(ev);
        ev = 0;
    }
    internStarRec_PAL_free(pull->name);
    pull->name = 0;
    pull->len = 0;
    internStarRec_PAL_free(pull);
}

void opp_handlePullstartEvent(struct bssopp_inst *inst, struct bssopp_pull *pull)
{
    if (pull->type != 6)
        return;
    opp_pullstart(inst, pull);
}
