/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int RcssMsgReceive_AbChanged(struct RcssSrv *s, void *msg) __asm__("FUN_0810d510");

int RcssMsgReceive_AbChanged(struct RcssSrv *s, void *msg)
{
    int *profileId = 0;
    int *flag = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbChanged: Invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetInteger(msg, "profile_id", &profileId) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbChanged: GetInteger(AB_PROFILE_ID) failed.");
            ok = 0;
        } else if (GCFStruct_GetInteger(msg, "flag", &flag) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbChanged: GetInteger(AB_CHANGED_FLAG) failed.");
            ok = 0;
        }
        if (ok != 0) {
            if (GRemote_onSendResp(s->grc, 183, profileId, *flag) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_AbChanged: GRemote_onSendResp (GREMOTE_CMD_AB_Changed) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
