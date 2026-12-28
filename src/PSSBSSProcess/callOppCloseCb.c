/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-crossjumping */
#include "bssopp.h"

int callOppCloseCb(struct bssopp *self, void *req)
{
    int ret = 0;
    int *handle = 0;
    void *resp = 0;
    const char *result;
    struct bssopp_inst *inst;
    int err;

    bss_lock();
    if (opp_CheckInstance(self, req) != 0 || opp_checkGcfHeaderContent(req, self, &handle) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        CDispatcher_SendError2Router(self->owner, "callCloseCb(): GCFStruct_CreateRespHeader() failed.");
    } else {
        result = "BSS_OPP_ERROR_DEFAULT";
        if (self->instances[*handle - 1].io == 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner, "callCloseCb() : instance not opened.");
        }
        if (ret == 0)
            result = "BSS_OPP_OK";
        if (GCFStruct_AppendIntFV(resp, "handle", *handle) != 0 || GCFStruct_AppendIdentFV(resp, "result",
            result) != 0) {
            CDispatcher_SendError2Router(self->owner, "callCloseCb(): GCFStruct_AppendIdentFV() failed.");
        } else if ((err = CDispatcher_SendGCFStruct2Router(self->owner, resp)) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner, "callCloseCb(): CDispatcher_SendGCFStruct2Router() failed.");
            GCFStruct_FreeGCFStruct(resp);
        } else {
            inst = &self->instances[*handle - 1];
            if (inst == 0) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner, "callCloseCb(): MsgQueue_Reset() failed.");
            } else if (inst->state == 1) {
                inst->state = err;
                if (MsgQueue_Reset(inst->queue) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(self->owner, "callCloseCb(): MsgQueue_Reset() failed.");
                }
                if (inst->pending == 1) {
                    inst->pending = err;
                    GCFStruct_FreeGCFStruct(inst->calls[4]);
                }
                internStarRec_PAL_free(inst->dest);
                _io_close(inst->io);
                inst->io = 0;
            }
        }
        resp = 0;
    }
    bss_unlock();
    return ret;
}
