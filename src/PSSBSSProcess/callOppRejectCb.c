/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssopp.h"

int callOppRejectCb(struct bssopp *self, void *req)
{
    int ret = 0;
    void *resp = 0;
    const char *addr;
    const char *result;
    struct bssopp_io_config config;
    struct bssopp_msg msg;
    void *io;

    bss_lock();
    if (opp_CheckInstance(self, req) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        CDispatcher_SendError2Router(self->owner, "callRejectCb(): GCFStruct_CreateRespHeader() failed.");
    } else {
        addr = 0;
        result = "BSS_OPP_ERROR_DEFAULT";
        if (GCFStruct_GetString(req, "address", &addr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner, "callRejectCb() : error when parsing BT address.");
        }
        if (ret == 0)
            result = "BSS_OPP_OK";
        if (GCFStruct_AppendIdentFV(resp, "result", result) != 0) {
            CDispatcher_SendError2Router(self->owner, "callRejectCb(): GCFStruct_AppendIdentFV() failed.");
        } else if (CDispatcher_SendGCFStruct2Router(self->owner, resp) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner, "callRejectCb(): CDispatcher_SendGCFStruct2Router() failed.");
            GCFStruct_FreeGCFStruct(resp);
        } else {
            config.callback = OPP_callback;
            io = 0;
            config.ctx = io;
            io = _io_open("/dev/bt/opp/", &config);
            if (io == 0) {
                CDispatcher_SendError2Router(self->owner, "callRejectCb(): _io_open() failed.");
            } else {
                msg.type = 1;
                msg.addr = addr;
                _io_write(io, &msg, 0);
                _io_close(io);
            }
        }
    }
    resp = 0;
    bss_unlock();
    return ret;
}
