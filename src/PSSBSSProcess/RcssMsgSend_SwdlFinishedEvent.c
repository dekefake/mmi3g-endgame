/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_SwdlFinishedEvent(struct RcssSrv *s, void *arg, int success) __asm__("FUN_081145e0");

int RcssMsgSend_SwdlFinishedEvent(struct RcssSrv *s, void *arg, int success)
{
    void *evt = 0;
    int ok = 1;
    int rc;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlFinishedEvent: No BTHS server started yet!");
        return 0;
    }
    if (arg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlFinishedEvent: Parameter is NULL!");
        return 0;
    }
    if (GCFStruct_CreateEvnt(s->server, "BTHS_EV_SWDL_FINISHED", &evt) != 0 || evt == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlFinishedEvent: Got no GCFStruct!");
        ok = 0;
    } else {
        if (success)
            rc = GCFStruct_AppendIdentFV(evt, "result", "BTHS_RESULT_OK");
        else
            rc = GCFStruct_AppendIdentFV(evt, "result", "BTHS_RESULT_ABORTED");
        if (rc != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlFinishedEvent: Error appending data!");
            ok = 0;
        }
    }
    if (ok == 0) {
        if (RemoteCtrl_SendGcfMsg(s, evt) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlFinishedEvent: Unable to send message!");
            ok = 0;
        }
    }
    if (ok == 0) {
        if (evt != 0)
            GCFStruct_FreeGCFStruct(evt);
        return 0;
    }
    return 3;
}
