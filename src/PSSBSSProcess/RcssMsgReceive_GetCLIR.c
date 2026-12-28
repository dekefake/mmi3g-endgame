/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssMsgIn {
    int type;
};

struct RcssClir {
    int service;
    int setting;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
int RcssMsgReceive_GetCLIR(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810c7fc");

const struct RcssEnum Rcss_clirServiceEnum[] __asm__("d_08303f08") = {
    { 0, "CLIR_NOT_PROVIDED" },
    { 1, "CLIR_PERMANENT" },
    { 2, "CLIR_UNKNOWN" },
    { 3, "CLIR_TEMP_RESTRICTED" },
    { 4, "CLIR_TEMP_PROVIDED" },
    { 0 },
};

const struct RcssEnum Rcss_clirSettingEnum[] __asm__("d_08303f38") = {
    { 0, "CLIR_AS_SUBSCRIBED" },
    { 1, "CLIR_INVOKE" },
    { 2, "CLIR_SUPPRESS" },
    { 0 },
};

int RcssMsgReceive_GetCLIR(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    const char *setting = 0;
    const char *service = 0;
    struct RcssClir c;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetCLIR: Invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "setting", &setting) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_GetCLIR: GCFStruct_GetIdentifier(CLIR_SETTING) failed.");
            ok = 0;
        } else if (GCFStruct_GetIdentifier(msg, "service_status", &service) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_GetCLIR: GCFStruct_GetIdentifier(CLIR_SERVICE_STATE) failed.");
            ok = 0;
        }
        if (ok != 0) {
            c.setting = RcssEnum_ToValue(Rcss_clirSettingEnum, setting);
            c.service = RcssEnum_ToValue(Rcss_clirServiceEnum, service);
            if (msg->type == 4) {
                if (GRemote_onSendResp(s->grc, 133, &c, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_GetCLIR: GRemote_onSendResp (GREMOTE_CMD_CLIRState) failed.");
                    ok = 0;
                }
            } else {
                if (GRemote_onSendResp(s->grc, 132, &c, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_GetCLIR: GRemote_onSendResp (GREMOTE_CMD_CLIRResponse) failed.");
                    ok = 0;
                }
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
