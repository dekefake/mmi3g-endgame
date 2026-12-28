/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcSlot {
    char pad0[0xcc];
    unsigned int state;
    char padd0[0xdc - 0xd0];
    unsigned int callId;
    char pade0[0xf0 - 0xe0];
};

struct RcCtrl {
    void *owner;
    char pad4[0x10 - 4];
    unsigned int slotCount;
    struct RcSlot *slots;
    void *sysCallMgr;
};

struct RcResp {
    int type;
    char pad4[0x08 - 4];
    unsigned int callId;
    const char **name;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GapError_FromString(const char *s, int *value) __asm__("FUN_08102c20");
int SysCallMgr_RecvResp(void *mgr, void *resp) __asm__("SysCallMgr_RecvResp");
int sRcCtrl_SlotSetState(struct RcCtrl *rc, struct RcSlot *slot, int state) __asm__("FUN_08104990");
int sRcCtrl_RespCommonCallback(struct RcCtrl *rc, struct RcResp *resp) __asm__("FUN_08103694");

int sRcCtrl_RespCommonCallback(struct RcCtrl *rc, struct RcResp *resp)
{
    struct RcCtrl *self = rc;
    int failed = 0;
    char buf[200];
    const char *ident;
    int result;
    unsigned int i;
    struct RcSlot *slot;

    if (rc == 0) {
        failed = 1;
    } else if (resp != 0 && resp->type == 2) {
        if (StarRec_PAL_strcmp(*resp->name, "BSS_GAP_ServiceConnect") == 0) {
            ident = 0;
            if (GCFStruct_GetIdentifier(resp, "error", &ident) != 0) {
                CDispatcher_SendError2Router(rc->owner,
                    "sRcCtrl_RespCommonCallback: GCFStruct_GetIdentifier() failed.");
            } else if (GapError_FromString(ident, &result) != 0) {
                CDispatcher_SendError2Router(rc->owner,
                    "sRcCtrl_RespCommonCallback: RcCtrl_GetBSSGAPResultID() failed.");
            } else if (result != 0) {
                for (i = 0; i < self->slotCount; i++) {
                    slot = &self->slots[i];
                    StarRec_PAL_sprintf(buf,
                        "sRcCtrl_RespCommonCallback: sRemoteCtrl_ResponseCallback: %u callid=%u swDl.state=%u", i,
                        resp->callId, slot->state);
                    CDispatcher_SendInfo2Router(self->owner, buf);
                    if (slot->state == 3 && slot->callId == resp->callId)
                        sRcCtrl_SlotSetState(self, slot, 7);
                }
            }
        } else {
            int rv = SysCallMgr_RecvResp(rc->sysCallMgr, resp);
            if (rv != 0) {
                if (rv != 3) {
                    failed = 1;
                    CDispatcher_SendError2Router(rc->owner,
                        "sRcCtrl_RespCommonCallback: Function call SysCallMgr_RecvResp() failed.");
                }
            }
        }
    }
    return failed;
}
