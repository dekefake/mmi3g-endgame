/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssopp.h"

static inline void opp_io_accept(struct bssopp_inst *inst, struct bssopp_msg *msg, const char *addr)
{
    msg->addr = addr;
    _io_write(inst->io, msg, 0);
}

int callOppAcceptCb(struct bssopp *self, void *req)
{
    int ret = 0;
    void *resp = 0;
    int *handle = 0;
    const char *addr;
    const char *result;
    struct bssopp_msg msg;

    bss_lock();
    if (opp_CheckInstance(self, req) != 0 || opp_checkGcfHeaderContent(req, self, &handle) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        CDispatcher_SendError2Router(self->owner, "callAcceptCb(): GCFStruct_CreateRespHeader() failed.");
    } else {
        addr = 0;
        result = "BSS_OPP_ERROR_DEFAULT";
        if (GCFStruct_GetString(req, "address", &addr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner, "callAcceptCb() : error when parsing BT address.");
        }
        if (ret == 0)
            result = "BSS_OPP_OK";
        if (GCFStruct_AppendIntFV(resp, "handle", *handle) != 0 || GCFStruct_AppendIdentFV(resp, "result",
            result) != 0) {
            CDispatcher_SendError2Router(self->owner, "callAcceptCb(): GCFStruct_AppendIdentFV() failed.");
        } else if (CDispatcher_SendGCFStruct2Router(self->owner, resp) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner, "callAcceptCb(): CDispatcher_SendGCFStruct2Router() failed.");
            GCFStruct_FreeGCFStruct(resp);
        } else {
            msg.type = 0;
            opp_io_accept(&self->instances[*handle - 1], &msg, addr);
        }
    }
    resp = 0;
    bss_unlock();
    return ret;
}
