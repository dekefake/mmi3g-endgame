/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int RcssMsgSend_SwdlVersion(struct RcssSrv *s, void *gcf, struct SwdlVersion *v) __asm__("FUN_08113610");
int RcssMsgReceive_SwdlGetVersion(struct RcssSrv *s, void *msg) __asm__("FUN_08113a28");

int RcssMsgReceive_SwdlGetVersion(struct RcssSrv *s, void *msg)
{
    void *resp = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SwdlGetVersion: Invalid message.");
        ok = 0;
    } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SwdlGetVersion: GCFStruct_CreateRespHeader failed.");
        ok = 0;
    } else if (RcssMsgSend_SwdlVersion(s, resp, (struct SwdlVersion *)&s->grc->cfg.fcc) == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SwdlGetVersion: RcssMsgSend_SwdlVersion failed.");
        ok = 0;
    }
    return ok;
}
