/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int RcssMsgSend_SwdlVersion(struct RcssSrv *s, void *gcf, struct SwdlVersion *v) __asm__("FUN_08113610");
int RcssMsgSend_SwdlVersionEvent(struct RcssSrv *s, struct SwdlVersion *v) __asm__("FUN_08114558");

int RcssMsgSend_SwdlVersionEvent(struct RcssSrv *s, struct SwdlVersion *v)
{
    void *evt = 0;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlVersionEvent: No BTHS server started yet!");
        return 0;
    }
    if (v == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlVersionEvent: Parameter is NULL!");
        return 0;
    }
    if (GCFStruct_CreateEvnt(s->server, "BTHS_EV_VERSION", &evt) == 0 && evt != 0)
        return RcssMsgSend_SwdlVersion(s, evt, v);
    CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlVersionEvent: Got no GCFStruct!");
    return 0;
}
