/* asmtree-cflags: -Os -fdelayed-branch -fno-reorder-blocks -fno-strict-aliasing -fno-gcse */
#include "pss.h"

int GCFStruct_AppendStringFV(void *resp, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

struct msg {
    int type;
    void *resp;
    int pad[4];
};

int callA2dpRemoteCapabilitiesGetCb(struct a2dp *self, void *req) __asm__("FUN_081cc408");

int callA2dpRemoteCapabilitiesGetCb(struct a2dp *self, void *req)
{
    _Bool fail = 0;
    struct msg msg;
    const char *reason = 0;
    const char *error = 0;
    int ret = 0;
    int *handle = 0;
    void *resp = 0;
    struct a2dp_stream *s;

    bss_lock();
    if (a2dp_CheckInstance(self, req) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        a2dp_SendError(self, "callA2dpRemoteCapabilitiesGetCb(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else if (bss_stack_state() != 2) {
        error = BSS_A2DP_ERROR;
        reason = BSS_A2DP_REASON_STACK_NOT_INITALIZED;
        fail = 1;
    } else if (a2dp_GcfHeaderCheckHandle(req, self, &handle) != 0) {
        error = BSS_A2DP_ERROR;
        reason = BSS_A2DP_REASON_INVALID_HANDLE;
        fail = 1;
    } else if (!(s = &self->streams[*handle - 1])->active) {
        a2dp_SendError(self, "callA2dpRemoteCapabilitiesGetCb(): invalid instance.");
        error = BSS_A2DP_ERROR;
        reason = BSS_A2DP_REASON_INVALID_HANDLE;
        fail = 1;
    } else {
        msg.type = 15;
        msg.resp = resp;
        fail = 0;
        StarRec_LL_addFirst(s->pending, resp);
        if (_io_write(s->io, &msg, 0) < 0) {
            CDispatcher_SendInfo2Router(*s->owner, "callA2dpRemoteCapabilitiesGetCb(): _io_write() failed.");
            StarRec_LL_removeFirst(s->pending);
            fail = 1;
        }
    }
    if (resp != 0 && fail == 1) {
        if (GCFStruct_AppendIntFV(resp, "type", -1) != 0)
            a2dp_SendError(self, "callA2dpRemoteCapabilitiesGetCb(): GCFStruct_AppendIntFV() failed.");
        if (GCFStruct_AppendStringFV(resp, "features", "") != 0)
            a2dp_SendError(self, "callA2dpRemoteCapabilitiesGetCb(): GCFStruct_AppendStringFV() failed.");
        if (GCFStruct_AppendStringFV(resp, "contentProtection", "") != 0)
            a2dp_SendError(self, "callA2dpRemoteCapabilitiesGetCb(): GCFStruct_AppendStringFV() failed.");
        if (!error)
            error = BSS_A2DP_ERROR;
        if (!reason)
            reason = BSS_A2DP_REASON_DEFAULT;
        ret = 0;
        if (a2dp_SendErrorResponse(self, resp, error, reason) != 0) {
            ret = 1;
            GCFStruct_FreeGCFStruct(resp);
        }
        resp = 0;
    }
    bss_unlock();
    return ret;
}
