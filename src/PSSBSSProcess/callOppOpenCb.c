/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssopp.h"

int callOppOpenCb(struct bssopp *self, void *req) __asm__("FUN_081c5160");

int callOppOpenCb(struct bssopp *self, void *req)
{
    struct bssopp_inst *inst = 0;
    void *resp = 0;
    int ret = 1;
    unsigned i;
    unsigned id;
    const char *result;
    const char *addr;
    int len;
    struct bssopp_io_config config;

    bss_lock();
    if (self == 0) {
        bss_unlock();
        return 1;
    }
    if (req == 0) {
        bss_unlock();
        return 1;
    }
    if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        CDispatcher_SendError2Router(self->owner, "callOpenCb(): GCFStruct_CreateRespHeader() failed.");
    } else {
        result = "BSS_OPP_ERROR_DEFAULT";
        for (i = 0; self->count > i + 1 && self->instances[i].state != 0; i++)
            ;
        id = i + 1;
        if (self->instances[id - 1].state != 0) {
            CDispatcher_SendInfo2Router(self->owner, "WARNING callOpenCb() no free instance available.");
        } else {
            struct bssopp_inst *p = &self->instances[id - 1];
            p->state = 1;
            inst = p;
            __asm__ ("" : "+r"(inst), "+r"(p));
            config.ctx = p;
            inst->id = id;
            config.callback = OPP_callback;
            if (MsgQueue_Reset(p->queue) != 0)
                CDispatcher_SendError2Router(self->owner, "callOpenCb(): MsgQueue_Reset() failed.");
            inst->io = _io_open("/dev/bt/opp/", &config);
            if (inst->io == 0) {
                CDispatcher_SendError2Router(self->owner, "callOpenCb(): _io_open() failed.");
            } else {
                addr = *((struct gcf_header *)req)->src_addr;
                len = StarRec_PAL_strlen(addr);
                inst->dest = internStarRec_PAL_calloc(len + 1, 1);
                if (inst->dest == 0) {
                    CDispatcher_SendError2Router(self->owner, "callOpenCb(): StarRec_PAL_calloc(GCFString) failed.");
                } else {
                    StarRec_PAL_strncpy(inst->dest, addr, len);
                    __asm__ ("" : : "r"(inst)); __asm__ ("" : : "r"(inst)); 
                    result = "BSS_OPP_OK";
                }
            }
        }
        if (GCFStruct_AppendIntFV(resp, "handle", id) != 0 || GCFStruct_AppendIdentFV(resp, "result", result) != 0)
            CDispatcher_SendError2Router(self->owner, "callOpenCb(): GCFStruct_AppendIdentFV() failed.");
        else
            ret = 0;
        if (CDispatcher_SendGCFStruct2Router(self->owner, resp) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner, "callOpenCb(): CDispatcher_SendGCFStruct2Router() failed.");
            GCFStruct_FreeGCFStruct(resp);
        }
        resp = 0;
    }
    bss_unlock();
    return ret;
}
