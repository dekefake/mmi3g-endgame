/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-cse-skip-blocks */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
int RcssMsgReceive_LockState(struct RcssSrv *s, void *msg) __asm__("FUN_081089f0");

const struct RcssEnum Rcss_lockStateEnum[] __asm__("d_083043b8") = {
    { 2, "LOCKSTATE_UNLOCKED" },
    { 1, "LOCKSTATE_IN_PROCESS" },
    { 3, "LOCKSTATE_PIN" },
    { 4, "LOCKSTATE_PIN2" },
    { 5, "LOCKSTATE_PUK" },
    { 6, "LOCKSTATE_PUK2" },
    { 7, "LOCKSTATE_PUK_BLOCKED" },
    { 8, "LOCKSTATE_PUK2_BLOCKED" },
    { 10, "LOCKSTATE_NO_SIM" },
    { 9, "LOCKSTATE_SIM_IN_PROCESS" },
    { 11, "LOCKSTATE_SIM_NOT_FUNCTIONAL" },
    { 0, "LOCKSTATE_UNDEFINED" },
    { 0 },
};

int RcssMsgReceive_LockState(struct RcssSrv *s, void *msg)
{
    const char *state = 0;
    int ok = 1;
    int old;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_LockState: invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "lock_state", &state) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_LockState: GCFStruct_GetIdentifier(lock_state) failed.");
        }
        if (ok == 0)
            return 0;
        old = s->grc->data.f310;
        s->grc->data.f310 = RcssEnum_ToValue(Rcss_lockStateEnum, state);
        if (GRemote_onSendResp(s->grc, 100, 0, 0) == 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_LockState: GRemote_onSendResp (GREMOTE_CMD_LockState) failed.");
            ok = 0;
        }
        if (old != s->grc->data.f310) {
            if (s->grc->data.f310 == 1 || s->grc->data.f310 == 11)
                s->grc->data.f304 = 4;
            else if (s->grc->data.f310 == 2) {
                if (s->grc->data.f304 != 4) {
                    if (GRemote_onSendResp(s->grc, 102, 0, 0) == 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_LockState: GRemote_onSendResp (GREMOTE_CMD_RegisterState) failed.");
                        ok = 0;
                    } else if (s->grc->data.oper.name[0] != 0 && GRemote_onSendResp(s->grc, 108, 0, 0) == 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_LockState: GRemote_onSendResp (GREMOTE_CMD_PropertyNetworkOperator) failed.");
                        ok = 0;
                    }
                }
                if (GRemote_onSendResp(s->grc, 101, 0, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_LockState: GRemote_onSendResp (GREMOTE_CMD_CallList) failed.");
                    ok = 0;
                }
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
