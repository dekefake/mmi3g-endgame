/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int RcssMsgSend_GetCallList(struct RcssSrv *s, void *arg) __asm__("FUN_0810e478");
int RcssMsgReceive_HandsFree(struct RcssSrv *s, void *msg) __asm__("FUN_0810e530");

int RcssMsgReceive_HandsFree(struct RcssSrv *s, void *msg)
{
    const char *mode = 0;
    int ok = 1;
    int off = 0;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_HandsFree(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "mode", &mode) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_HandsFree(): GCFStruct_GetIdentifier(SETHANDSFREE_MODE) failed.");
            ok = 0;
        } else if (StarRec_PAL_strcmp("HANDSFREE_OFF", mode) == 0)
            off = 1;
        else if (StarRec_PAL_strcmp("HANDSFREE_ON", mode) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_HandsFree(): wrong Handsfree mode.");
            ok = 0;
        }
        if (ok == 0)
            return 0;
        if (s->grc->data.handsFree != off) {
            s->grc->data.handsFree = off;
            RcssMsgSend_GetCallList(s, 0);
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
