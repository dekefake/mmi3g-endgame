/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssMsgIn {
    int type;
};

int RcssMsg_GetInteger(void *gcf, const char *key, int *out) __asm__("FUN_08107bd8");
int RcssMsgReceive_SetSmsSettings(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810cc80");

int RcssMsgReceive_SetSmsSettings(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SetSmsSettings: Invalid message.");
        ok = 0;
    } else {
        s->grc->data.smsSettings.valid = 0;
        if (RcssMsg_GetInteger(msg, "periode", &s->grc->data.smsSettings.periode) != 0) {
            if (msg->type == 4) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SetSmsSettings: GetInteger (SMS_PERIODE) failed.");
                ok = 0;
            }
        } else if (RcssMsg_GetInteger(msg, "report", &s->grc->data.smsSettings.report) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SetSmsSettings: GetInteger (SMS_REPORT) failed.");
            ok = 0;
        } else if (RcssMsg_GetInteger(msg, "store", &s->grc->data.smsSettings.store) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SetSmsSettings: GetInteger (SMS_STORE) failed.");
            ok = 0;
        } else {
            s->grc->data.smsSettings.valid = 1;
            if (GRemote_onSendResp(s->grc, 162, &s->grc->data.smsSettings, 0) == 0) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SetSmsSettings: GRemote_onSendResp (GREMOTE_CMD_SmsSettings) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
