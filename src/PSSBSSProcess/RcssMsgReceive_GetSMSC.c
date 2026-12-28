/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssSmsc {
    int type;
    char number[84];
};

char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int RcssMsgReceive_GetSMSC(struct RcssSrv *s, void *msg) __asm__("FUN_0810cba0");

int RcssMsgReceive_GetSMSC(struct RcssSrv *s, void *msg)
{
    struct RcssSmsc smsc;
    int ok = 1;
    const char *number = 0;
    int *type = 0;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetSMSC(): invalid message.");
        ok = 0;
    } else if (GCFStruct_GetString(msg, "number", &number) != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetSMSC(): GCFStruct_GetString(SMSC_NUMBER) failed.");
        ok = 0;
    } else if (GCFStruct_GetInteger(msg, "type", &type) != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetSMSC(): GCFStruct_GetInteger(SMSC_TYPE) failed.");
        ok = 0;
    } else {
        StarRec_PAL_strcpy(smsc.number, number);
        smsc.type = *type;
        if (GRemote_onSendResp(s->grc, 161, &smsc, 0) == 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_GetSMSC(): GRemote_onSendResp (GREMOTE_CMD_SMSC) failed.");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
