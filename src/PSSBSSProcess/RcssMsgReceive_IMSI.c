/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int RcssMsgReceive_IMSI(struct RcssSrv *s, void *msg) __asm__("FUN_0810ab64");

int RcssMsgReceive_IMSI(struct RcssSrv *s, void *msg)
{
    const char *v = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_IMSI(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetString(msg, "imsi", &v) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_IMSI(): GCFStruct_GetString(SERIALNUMBER_SIMSI_IMSI) failed.");
        }
        if (ok == 0)
            return 0;
        StarRec_PAL_strncpy(s->grc->data.simId, v, 39);
        if (GRemote_onSendResp(s->grc, 106, 0, 0) == 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_IMSI(): GRemote_onSendResp (GREMOTE_CMD_IMSIState) failed.");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
