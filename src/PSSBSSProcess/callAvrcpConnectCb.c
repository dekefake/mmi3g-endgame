/* asmtree-cflags: -Os -fdelayed-branch -fno-reorder-blocks -fno-strict-aliasing -fno-gcse */
#include "pss.h"

#define ROLE_CONTROLLER ((const char *)&avrcp_roleController)
#define ROLE_TARGET ((const char *)&avrcp_roleTarget)

struct msg {
    int type;
    void *resp;
    const char *addr;
    const char *role;
    int pad[5];
};

extern const int avrcp_roleController __asm__("d_08382980");
extern const int avrcp_roleTarget __asm__("d_0838297c");

int callAvrcpConnectCb(struct avrcp *self, void *req) __asm__("FUN_081cf880");

int callAvrcpConnectCb(struct avrcp *self, void *req)
{
    int fail = 0;
    struct msg msg;
    const char *reason = 0;
    const char *error = 0;
    int ret = 0;
    const char *addr = 0;
    void *role = 0;
    void *resp = 0;
    struct avrcp_stream *s;

    bss_lock();
    if (avrcp_CheckInstance(self, req) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        avrcp_SendError(self, "callAvrcpConnectCb(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else if (bss_stack_state() != 2) {
        fail = 1;
        error = BSS_AVRCP_ERROR;
        reason = BSS_AVRCP_REASON_STACK_NOT_INITALIZED;
    } else if (GCFStruct_GetString(req, "addr", &addr) != 0) {
        avrcp_SendError(self, "callAvrcpConnectCb(): error when parsing addr.");
    } else if (GCFStruct_GetIdentifier(req, "localChannelRole", &role) != 0) {
        avrcp_SendError(self, "callAvrcpConnectCb(): error when parsing localChannelRole.");
    } else if (StarRec_PAL_strcmp(role, "CONTROLLER") != 0 && StarRec_PAL_strcmp(role, "TARGET") != 0) {
        fail = 1;
        error = BSS_AVRCP_ERROR;
        reason = "BSS_AVRCP_REASON_NOT_SUPPORTED_CODEC_ROLE";
        avrcp_SendError(self, "callAvrcpConnectCb(): Unknown avrcp role; must be CONTROLLER or TARGET.");
    } else {
        if (StarRec_PAL_strcmp(role, "CONTROLLER") == 0)
            s = avrcp_GetStream(self, req, 0);
        else
            s = avrcp_GetStream(self, req, 1);
        if (s == 0) {
            fail = 1;
            error = BSS_AVRCP_ERROR;
            reason = BSS_AVRCP_REASON_NO_RESOURCES;
        } else {
            msg.type = 0;
            msg.resp = resp;
            msg.addr = addr;
            msg.role = StarRec_PAL_strcmp(role, "CONTROLLER") == 0 ? ROLE_CONTROLLER : ROLE_TARGET;
            fail = 0;
            StarRec_LL_addFirst(s->pending, resp);
            if (_io_write(s->io, &msg, 0) < 0) {
                fail = 1;
                CDispatcher_SendInfo2Router(*s->owner, "callAvrcpConnectCb(): _io_write() failed.");
                StarRec_LL_removeFirst(s->pending);
                if (s->io) {
                    _io_close(s->io);
                    s->active = 0;
                    s->connected = 0;
                    s->io = 0;
                }
            }
        }
    }
    if (resp != 0 && fail == 1) {
        if (GCFStruct_AppendIntFV(resp, "handle", -1) != 0)
            avrcp_SendError(self, "callAvrcpConnectCb(): GCFStruct_AppendIntFV() failed.");
        if (!error)
            error = BSS_AVRCP_ERROR;
        if (!reason)
            reason = BSS_AVRCP_REASON_DEFAULT;
        ret = 0;
        if (avrcp_SendErrorResponse(self, resp, error, reason) != 0) {
            ret = 1;
            GCFStruct_FreeGCFStruct(resp);
        }
        resp = 0;
    }
    bss_unlock();
    return ret;
}
