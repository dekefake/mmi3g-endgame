/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppclient.h"

static inline void oppclient_handleDisconnected(struct oppclient *inst, struct oppclient_event *ev)
{
    void *event;
    const char *reason;

    if (inst->pending[3] != 0)
        oppclient_terminateCall(inst, 3, "error", "WRITE_ERROR_NONE");
    if (inst->pending[2] != 0)
        oppclient_terminateCall(inst, 2, "result", "WRITE_ERROR_NONE");
    if (ev->type == 3) {
        if (inst->pending[1] != 0) {
            oppclient_terminateCall(inst, 1, "result", "BSS_OPPCLIENT_OK");
        } else if (inst->pending[0] != 0) {
            oppclient_terminateCall(inst, 0, "result", "BSS_OPPCLIENT_ERROR_DEFAULT");
        } else {
            event = 0;
            if (ev->reason == 1)
                reason = "BSS_DISCONNECT_REASON_REMOTE_TERMINATION";
            else if (ev->reason == 2)
                reason = "BSS_DISCONNECT_REASON_LOCAL_TERMINATION";
            else
                reason = "BSS_DISCONNECT_REASON_OTHER";
            if (GCFStruct_CreateEvnt(inst->buf, "BSS_OPPCLIENT_DISCONNECTED", &event) == 0) {
                GCFStruct_AppendIntFV(event, "handle", inst->id);
                oppclient_sendGCFResp(inst->module, event, "reason", reason);
            }
            event = 0;
        }
    }
    _io_close(inst->io);
    internStarRec_PAL_free(inst->buf);
    oppclient_clearMsgQueue(inst);
    oppclient_resetInstance(inst);
}

int OPPCLIENT_callback(struct oppclient_event *ev, struct oppclient *inst0)
{
    struct oppclient *inst;
    register int one __asm__("r0") = 1;
    inst = inst0;
    if (inst0 == 0)
        return one;
    if (inst->state == 0)
        return 1;
    switch (ev->type) {
    case 1:
        if (ev->type == 1 && inst->pending[0] != 0) {
            GCFStruct_AppendIntFV(inst->pending[0], "handle", inst->id);
            oppclient_terminateCall(inst, 0, "result", "BSS_OPPCLIENT_OK");
        }
        inst->f12 = 1;
        inst->f60 = 1;
        break;
    case 2:
        if (inst->f12 == 0 && ev->type == 2 && inst->pending[0] != 0) {
            GCFStruct_AppendIntFV(inst->pending[0], "handle", 0);
            oppclient_terminateCall(inst, 0, "result", "BSS_OPPCLIENT_ERROR_DEFAULT");
            _io_close(inst->io);
            internStarRec_PAL_free(inst->buf);
            oppclient_clearMsgQueue(inst);
            oppclient_resetInstance(inst);
        }
        inst->f12 = 0;
        break;
    case 3:
        oppclient_handleDisconnected(inst, ev);
        inst->f12 = 0;
        break;
    case 9:
        if (ev->type == 9 && inst->pending[2] != 0) {
            GCFStruct_AppendIntFV(inst->pending[2], "handle", inst->id);
            oppclient_terminateCall(inst, 2, "result", "BSS_OPPCLIENT_OK");
        }
        break;
    case 10:
        if (inst->f48 == 1) {
            oppclient_terminateCall(inst, 2, "result", "BSS_OPPCLIENT_ERROR_ABORTED");
            inst->f48 = 0;
        } else {
            oppclient_terminateCall(inst, 2, "result", "BSS_OPPCLIENT_ERROR_DEFAULT");
        }
        break;
    case 4:
        oppclient_terminateCall(inst, 3, "error", "WRITE_ERROR_NONE");
        break;
    case 5:
        if (inst->f48 == 1)
            oppclient_terminateCall(inst, 3, "error", "WRITE_ERROR_ABORTED");
        else
            oppclient_terminateCall(inst, 3, "error", "WRITE_ERROR_DEFAULT");
        break;
    case 6:
    case 7:
    case 8:
        break;
    }
    return inst->f60;
}
