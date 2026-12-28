/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssMsgIn {
    int type;
};

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void GRemoteCtrl_SetFd54(struct GRemoteCtrl *grc, int v) __asm__("FUN_081076cc");
int GRemoteCtrl_GetFd54(struct GRemoteCtrl *grc) __asm__("FUN_081076e6");
int RcssMsgReceive_GetMicMute(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810ad70");

int RcssMsgReceive_GetMicMute(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    const char *mode = 0;
    int ok = 1;
    int mute = 0;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetMicMute(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "mode", &mode) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_GetMicMute(): GCFStruct_GetIdentifier(MicMute) failed.");
            ok = 0;
        } else if (StarRec_PAL_strcmp("MIC_MUTE_OFF", mode) == 0)
            ;
        else if (StarRec_PAL_strcmp("MIC_MUTE_ON", mode) == 0)
            mute = 1;
        else {
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetMicMute(): Invalid MicMute state.");
            ok = 0;
        }
        if (ok == 0)
            return 0;
        if (GRemoteCtrl_GetFd54(s->grc) != mute) {
            GRemoteCtrl_SetFd54(s->grc, mute);
            if (GRemote_onSendResp(s->grc, 101, 0, 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetMicMute: GRemote_onSendResp (GREMOTE_CMD_CallList) failed.");
                ok = 0;
            }
        } else if (msg->type == 2) {
            if (GRemote_onSendResp(s->grc, 101, 0, 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetMicMute: GRemote_onSendResp (GREMOTE_CMD_CallList) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
