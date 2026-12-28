/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_Abort(struct RcssSrv *s, void *arg) __asm__("FUN_0810e7ec");

int RcssMsgSend_Abort(struct RcssSrv *s, void *arg)
{
    void *evt = 0;
    int ok = 1;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_Abort: No BTHS server started yet!");
        return 0;
    }
    if (GCFStruct_CreateEvnt(s->server, "BTHS_EV_ABORT", &evt) != 0 || evt == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_Abort: Got no GCFStruct!");
        ok = 0;
    } else if (RemoteCtrl_SendGcfMsg(s, evt) == 0) {
        GCFStruct_FreeGCFStruct(evt);
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_Abort: Unable to send message!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    return 3;
}
