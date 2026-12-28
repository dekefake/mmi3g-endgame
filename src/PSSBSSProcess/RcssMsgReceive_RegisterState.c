/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int RcssMsgReceive_RegisterState(struct RcssSrv *s, void *msg) __asm__("FUN_081085e4");

const struct RcssEnum Rcss_registerStateEnum[] __asm__("d_083042f0") = {
    { 0, "REGSTATE_NOT_REGISTERED" },
    { 1, "REGSTATE_HOME" },
    { 2, "REGSTATE_SEARCHING" },
    { 3, "REGSTATE_DENIED" },
    { 5, "REGSTATE_ROAMING" },
    { 5, "REGSTATE_ROAMING_ALTERNATIVE" },
    { 4, "REGSTATE_UNKNOWN" },
    { 0 },
};

int RcssMsgReceive_RegisterState(struct RcssSrv *s, void *msg)
{
    const char *state = 0;
    int ok = 1;
    int old;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_RegisterState: invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "register_state", &state) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_RegisterState: GCFStruct_GetIdentifier(REGISTERSTATE_STATE) failed.");
        }
        if (ok != 0) {
            old = s->grc->data.f304;
            s->grc->data.f304 = RcssEnum_ToValue(Rcss_registerStateEnum, state);
            if (s->grc->data.f304 != old) {
                if (s->grc->data.f304 == 2 || s->grc->data.f304 == 0)
                    StarRec_PAL_memset(&s->grc->data.oper, 0, sizeof(s->grc->data.oper));
                if (GRemote_onSendResp(s->grc, 102, 0, 0) == 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_RegisterState: GRemote_onSendResp (GREMOTE_CMD_RegisterState) failed.");
                    ok = 0;
                } else if (s->grc->data.f304 != 2 && s->grc->data.f304 != 0 && s->grc->data.oper.name[0] != 0
                           && GRemote_onSendResp(s->grc, 108, 0, 0) == 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_RegisterState: GRemote_onSendResp (GREMOTE_CMD_PropertyNetworkOperator) failed.");
                    ok = 0;
                }
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
