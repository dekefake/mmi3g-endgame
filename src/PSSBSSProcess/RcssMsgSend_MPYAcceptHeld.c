/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int RcssMsgSend_Hangup(struct RcssSrv *s, void *msg) __asm__("FUN_0810edb8");
int RcssMsgSend_MPYSwap(struct RcssSrv *s, void *msg) __asm__("FUN_0810efe0");
int RcssMsgSend_MPYAcceptHeld(struct RcssSrv *s, void *msg) __asm__("FUN_0810fbbc");

int RcssMsgSend_MPYAcceptHeld(struct RcssSrv *s, void *msg)
{
    int ok = 1;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_MPYAcceptHeld: No BTHS server started yet!");
        return 0;
    }
    if (RcssMsgSend_Hangup(s, msg) == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_MPYAcceptHeld: RcssMsgSend_HangupActiveCall failed!");
        ok = 0;
    } else if (RcssMsgSend_MPYSwap(s, msg) == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_MPYAcceptHeld: RcssMsgSend_MPYSwap failed!");
        ok = 0;
    }
    return ok * 2;
}
