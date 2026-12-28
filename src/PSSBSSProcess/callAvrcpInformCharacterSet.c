/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pss.h"

struct msg {
    enum { MSG_INFORM_CHARACTER_SET = 14 } type;
    struct gcf *resp;
    union {
        struct {
            unsigned char count;
            unsigned short *charsets;
        } cs;
        int pad[7];
    } u;
};

int callAvrcpInformCharacterSet(struct avrcp *self, struct gcf *req) __asm__("FUN_081cdb64");

int callAvrcpInformCharacterSet(struct avrcp *self, struct gcf *req)
{
    struct msg msg;
    char text[256];
    int ret = 0;
    void *resp = 0;
    const char *error = 0;
    const char *reason = 0;
    int *handle = 0;
    int fail = 1;
    struct gcf_node *node = 0;
    int count;
    signed char valid;
    struct avrcp_stream *s;
    struct gcf_node *e;
    unsigned i;

    bss_lock();
    if (avrcp_CheckInstance(self, req) != 0) {
        ret = 1;
        fail = 0;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        avrcp_SendError(self, "callAvrcpInformCharacterSet(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
        fail = 0;
    } else if (bss_stack_state() != 2) {
        error = BSS_AVRCP_ERROR;
        reason = BSS_AVRCP_REASON_STACK_NOT_INITALIZED;
    } else if (avrcp_GcfHeaderCheckHandle((int *)req, self, &handle) != 0) {
        error = BSS_AVRCP_ERROR;
        reason = BSS_AVRCP_REASON_INVALID_HANDLE;
    } else if (!(s = &self->streams[*handle - 1])->active) {
        avrcp_SendError(self, "callAvrcpInformCharacterSet(): invalid instance.");
        error = BSS_AVRCP_ERROR;
        reason = BSS_AVRCP_REASON_INSTANCE_NOT_USED;
    } else if (GCFStruct_GetNextFV4Name(req->root, "charSetList", &node) != 0) {
        avrcp_SendError(self, "callAvrcpInformCharacterSet(): error when parsing charSetList.");
        error = BSS_AVRCP_ERROR;
        reason = BSS_AVRCP_REASON_INVALID_PARAMETER;
    } else if (node->type != 5) {
        avrcp_SendError(self, "callAvrcpInformCharacterSet(): charSetList was not from type list.");
        error = BSS_AVRCP_ERROR;
        reason = BSS_AVRCP_REASON_INVALID_PARAMETER;
    } else {
        count = 0;
        msg.type = MSG_INFORM_CHARACTER_SET;
        msg.resp = resp;
        msg.u.cs.charsets = 0;
        msg.u.cs.count = 0;
        if (GCFStruct_CountListElements(node, (unsigned *)&count) != 0) {
            avrcp_SendError(self, "callAvrcpInformCharacterSet(): Could not extract values from charSetList.");
            error = BSS_AVRCP_ERROR;
            reason = BSS_AVRCP_REASON_INVALID_PARAMETER;
        } else if (count > 256) {
            avrcp_SendError(self, "callAvrcpInformCharacterSet(): Too much charsets received");
            error = BSS_AVRCP_ERROR;
            reason = BSS_AVRCP_REASON_INVALID_PARAMETER;
        } else {
            msg.u.cs.count = count;
            valid = 0;
            e = (struct gcf_node *)node->value;
            msg.u.cs.charsets = internStarRec_PAL_calloc(msg.u.cs.count, 2);
            for (i = 0; i < msg.u.cs.count; i++) {
                if (e) {
                    if (e->value <= 0xffff) {
                        msg.u.cs.charsets[valid++] = e->value;
                    } else {
                        StarRec_PAL_sprintf(text, "Value %d is out of range and will be ignored", i + 1);
                        avrcp_SendError(self, text);
                    }
                    e = e->next;
                }
            }
            if (valid != msg.u.cs.count)
                msg.u.cs.count = valid;
            if (msg.u.cs.count != 0) {
                StarRec_LL_addFirst(s->pending, resp);
                if (_io_write(s->io, &msg, 0) < 0) {
                    CDispatcher_SendInfo2Router(*s->owner, "callAvrcpInformCharacterSet(): _io_write() failed.");
                    StarRec_LL_removeFirst(s->pending);
                    error = BSS_AVRCP_ERROR;
                    reason = BSS_AVRCP_REASON_INTERNAL_ERROR;
                } else {
                    fail = 0;
                }
                if (msg.u.cs.charsets) {
                    internStarRec_PAL_free(msg.u.cs.charsets);
                    msg.u.cs.charsets = 0;
                }
            } else {
                error = BSS_AVRCP_ERROR;
                reason = BSS_AVRCP_REASON_INTERNAL_ERROR;
            }
        }
    }
    if (resp != 0 && fail == 1) {
        if (!error)
            error = BSS_AVRCP_ERROR;
        if (!reason)
            reason = BSS_AVRCP_REASON_DEFAULT;
        if (avrcp_SendErrorResponse(self, resp, error, reason) != 0) {
            GCFStruct_FreeGCFStruct(resp);
            ret = 1;
        } else {
            ret = 0;
        }
        resp = 0;
    }
    bss_unlock();
    return ret;
}
