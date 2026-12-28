/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int RcssMsgReceive_SIMID(struct RcssSrv *s, void *msg) __asm__("FUN_0810aab0");

int RcssMsgReceive_SIMID(struct RcssSrv *s, void *msg)
{
    const char *v = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SIMID(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetString(msg, "sim_id", &v) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_SIMID(): GCFStruct_GetString(SERIALNUMBER_SIMID_SIM_ID) failed.");
        }
        if (ok == 0)
            return 0;
        StarRec_PAL_strncpy(s->grc->data.simId, v, 39);
        if (GRemote_onSendResp(s->grc, 105, 0, 0) == 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_SIMID(): GRemote_onSendResp (GREMOTE_CMD_SIMIDState) failed.");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
