/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssopp.h"

struct MsgQueueStatus {
    int count;
    int pad4;
    int max;
};

struct bssopp_evdata {
    char *data;
    int len;
    int size;
};

struct bssopp_event {
    int type;
    struct bssopp_evdata u;
};

int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");
int opp_handleDone(struct bssopp_inst *inst) __asm__("FUN_081c5bac");
int opp_handleRx(struct bssopp_inst *inst, struct bssopp_event *ev) __asm__("FUN_081c5f18");

static void opp_handleDisconnect(struct bssopp_inst *inst)
{
    void *evt = 0;
    int fail = 0;
    struct bssopp *m = inst->module;
    struct MsgQueueStatus st;

    if (MsgQueue_GetStatus(inst->queue, &st) != 0)
        CDispatcher_SendError2Router(m->owner, "opp_handleDone(): MsgQueue_GetStatus() failed.");
    if (st.count == 0 && inst->pending == 1) {
        opp_handleDone(inst);
        inst->pending = 0;
    }
    if (GCFStruct_CreateEvnt(inst->dest, "BSS_OPP_DISCONNECTED", &evt) != 0)
        CDispatcher_SendError2Router(m->owner, "opp_handleDone(): GCFStruct_CreateEvnt() failed.");
    else {
        if (GCFStruct_AppendIntFV(evt, "handle", inst->id) != 0
            || GCFStruct_AppendIdentFV(evt, "reason", "BSS_DISCONNECT_REASON_REMOTE_TERMINATION") != 0) {
            CDispatcher_SendError2Router(m->owner, "opp_handleDone(): GCFStruct_AppendIntFV() failed.");
            fail = 1;
        } else if (CDispatcher_SendGCFStruct2Router(m->owner, evt) != 0) {
            CDispatcher_SendError2Router(m->owner, "opp_handleDone(): CDispatcher_SendGCFStruct2Router() failed.");
            fail = 1;
        }
        if (fail)
            GCFStruct_FreeGCFStruct(evt);
        evt = 0;
    }
}

int OPP_callback(struct bssopp_event *ev, void *ctx)
{
    struct bssopp_inst *inst = ctx;
    int ret = inst->rxRet;
    struct bssopp *m = inst->module;
    struct bssopp_msg msg;

    if (inst->state == 0) {
        CDispatcher_SendError2Router(m->owner, "callback(): Instance not opened.");
        return ret;
    }
    switch (ev->type) {
    case 1:
        CDispatcher_SendInfo2Router(m->owner, "callback(): received OPP connection request event.");
        break;
    case 2:
        CDispatcher_SendInfo2Router(m->owner, "callback() received OPP connected event.");
        inst->pad1 = 1;
        inst->rxRet = 1;
        inst->pushing = 0;
        break;
    case 3:
        CDispatcher_SendInfo2Router(m->owner, "callback() received OPP disconnected event.");
        opp_handleDisconnect(inst);
        inst->pad1 = 0;
        break;
    case 4:
        inst->pushing++;
        CDispatcher_SendInfo2Router(m->owner, "callback() received OPP data event.");
        ret = opp_handleRx(inst, ev);
        break;
    case 5:
        CDispatcher_SendInfo2Router(m->owner, "callback() received OPP Data Flow Stop event.");
        break;
    case 6:
        CDispatcher_SendInfo2Router(m->owner, "callback() received OPP push start event.");
        if (StarRec_PAL_strstr(ev->u.data, ".vcs") != 0 || StarRec_PAL_strstr(ev->u.data, ".vmg") != 0
            || StarRec_PAL_strstr(ev->u.data, ".vnt") != 0) {
            msg.type = 2;
            if (_io_write(inst->io, &msg, 0) == -1)
                CDispatcher_SendError2Router(m->owner, "callback(): _io_write() failed.");
        } else
            ret = opp_handleRx(inst, ev);
        break;
    case 7:
        CDispatcher_SendInfo2Router(m->owner, "callback() received OPP push complete event.");
        inst->pullState = 7;
        break;
    case 8:
        CDispatcher_SendInfo2Router(m->owner, "callback() received OPP push aborted event.");
        inst->pullState = 8;
        break;
    }
    return ret;
}
