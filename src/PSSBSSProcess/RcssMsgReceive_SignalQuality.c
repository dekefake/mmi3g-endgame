/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int RcssMsgReceive_SignalQuality(struct RcssSrv *s, void *msg) __asm__("FUN_0810850c");

int RcssMsgReceive_SignalQuality(struct RcssSrv *s, void *msg)
{
    int *rssi = 0;
    int *ber = 0;
    int ok = 1;
    struct GRemoteCtrl *grc;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SignalQuality(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetInteger(msg, "rssi", &rssi) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_SignalQuality(): GCFStruct_GetInteger(rssi) failed.");
            ok = 0;
        } else if (GCFStruct_GetInteger(msg, "ber", &ber) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SignalQuality(): GCFStruct_GetInteger(ber) failed.");
            ok = 0;
        }
        if (ok == 0)
            return 0;
        { register int k __asm__ ("r1"); __asm__ ("" : "=r" (k)); __asm__ ("" : : "r" (k)); }
        grc = s->grc;
        grc->data.ber = *ber;
        grc->data.rssi = *rssi;
        if (GRemote_onSendResp(grc, 99, 0, 0) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SignalQuality: GRemote_onSendResp (GREMOTE_CMD_SignalQuality) failed.");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
