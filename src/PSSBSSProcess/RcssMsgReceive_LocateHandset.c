/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int RcssMsgReceive_LocateHandset(struct RcssSrv *s, void *msg) __asm__("FUN_0810ded0");

int RcssMsgReceive_LocateHandset(struct RcssSrv *s, void *msg)
{
    const char *locate = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_LocateHandset(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "locate", &locate) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_LocateHandset(): GCFStruct_GetIdentifier(locate) failed.");
        } else if (StarRec_PAL_strcmp("LOCATEHANDSET_ON", locate) == 0)
            s->grc->data.locateHandset = 1;
        else
            s->grc->data.locateHandset = 0;
        if (GRemote_onSendResp(s->grc, 192, &s->grc->data.locateHandset, 0) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_LocateHandset(): GRemote_onSendResp (GREMOTE_CMD_LocateHandset) failed.");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
