/* asmtree-cflags: -Os -fdelayed-branch -fno-reorder-blocks -fno-strict-aliasing -fno-gcse */
#include "pss.h"

#define EMPTY ""

struct msg {
    int type;
    void *resp;
    int pad[7];
};

int callAvrcpGetSupportedCompanies(struct avrcp *self, void *req) __asm__("FUN_081cef30");

int callAvrcpGetSupportedCompanies(struct avrcp *self, void *req)
{
    _Bool fail = 1;
    struct msg msg;
    const char *reason = 0;
    const char *error = 0;
    int ret = 0;
    int *handle = 0;
    void *resp = 0;
    struct avrcp_stream *s;

    bss_lock();
    if (avrcp_CheckInstance(self, req) != 0) {
        ret = 1;
        fail = 0;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        avrcp_SendError(self, "callAvrcpGetSupportedCompanies(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
        fail = 0;
    } else if (bss_stack_state() != 2) {
        error = BSS_AVRCP_ERROR;
        reason = BSS_AVRCP_REASON_STACK_NOT_INITALIZED;
    } else if (avrcp_GcfHeaderCheckHandle(req, self, &handle) != 0) {
        error = BSS_AVRCP_ERROR;
        reason = BSS_AVRCP_REASON_INVALID_HANDLE;
    } else if (!(s = &self->streams[*handle - 1])->active) {
        avrcp_SendError(self, "callAvrcpGetSupportedCompanies(): invalid instance.");
        error = BSS_AVRCP_ERROR;
        reason = BSS_AVRCP_REASON_INSTANCE_NOT_USED;
    } else {
        msg.type = 5;
        msg.resp = resp;
        StarRec_LL_addFirst(s->pending, resp);
        if (_io_write(s->io, &msg, 0) < 0) {
            CDispatcher_SendInfo2Router(*s->owner, "callAvrcpGetSupportedCompanies(): _io_write() failed.");
            StarRec_LL_removeFirst(s->pending);
            error = BSS_AVRCP_ERROR;
            reason = BSS_AVRCP_REASON_INTERNAL_ERROR;
        } else {
            fail = 0;
        }
    }
    if (resp != 0 && fail == 1) {
        if (!error)
            error = BSS_AVRCP_ERROR;
        if (!reason)
            reason = BSS_AVRCP_REASON_DEFAULT;
        if (GCFStruct_AppendIdentFV(resp, "companyIdList", EMPTY) != 0) {
            avrcp_SendError(self, "callAvrcpGetSupportedCompanies(): error when appending companyIdList.");
        } else {
            ret = 0;
            if (avrcp_SendErrorResponse(self, resp, error, reason) != 0) {
                ret = 1;
                GCFStruct_FreeGCFStruct(resp);
            }
        }
        resp = 0;
    }
    bss_unlock();
    return ret;
}
