/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssUssd {
    int state;
    char data[0x2e0];
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int RcssMsgReceive_Ussd(struct RcssSrv *s, void *msg) __asm__("FUN_0810c914");

const struct RcssEnum Rcss_ussdStateEnum[] __asm__("d_08303d38") = {
    { 0, "END" },
    { 1, "RUNNING" },
    { 2, "TERMINATED" },
    { 3, "LOCAL_CLIENT" },
    { 4, "NOT_SUPPORTED" },
    { 5, "TIMEOUT" },
    { 6, "CONTINUED" },
    { 0 },
};

int RcssMsgReceive_Ussd(struct RcssSrv *s, void *msg)
{
    struct RcssUssd info;
    int ok = 1;
    const char *data = 0;
    const char *state = 0;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_Ussd: Invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "state", &state) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_Ussd: GCFStruct_GetIdentifier(USSD_STATE) failed.");
            ok = 0;
        } else if (GCFStruct_GetString(msg, "data", &data) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_Ussd: GCFStruct_GetIdentifier(USSD_DATA) failed.");
            ok = 0;
        }
        if (ok != 0) {
            info.state = RcssEnum_ToValue(Rcss_ussdStateEnum, state);
            if (StarRec_PAL_strcpy(info.data, data) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_Ussd: StarRec_PAL_strcpy(InfoUSSD.Data) failed.");
                ok = 0;
            }
            if (GRemote_onSendResp(s->grc, 130, &info, 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_Ussd: GRemote_onSendResp (GREMOTE_CMD_USSD) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
