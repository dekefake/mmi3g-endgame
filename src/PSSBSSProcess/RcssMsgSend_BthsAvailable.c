/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_BthsAvailable(struct RcssSrv *s, const unsigned char *version, int available) __asm__("FUN_0810e6f4");

int RcssMsgSend_BthsAvailable(struct RcssSrv *s, const unsigned char *version, int available)
{
    void *evt = 0;
    int ok = 1;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_BthsAvailable: No BTHS server started yet!");
        return 0;
    }
    if (GCFStruct_CreateEvnt(s->server, "BTHS_EV_AVAILABLE", &evt) != 0 || evt == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_BthsAvailable: Got no GCFStruct!");
        ok = 0;
    } else {
        if (GCFStruct_AppendIntFV(evt, "available", available) != 0
            || (version != 0 && GCFStruct_AppendIntFV(evt, "version", *version) != 0)) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_BthsAvailable: Error appending data!");
            ok = 0;
        }
        if (ok != 0) {
            if (RemoteCtrl_SendGcfMsg(s, evt) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner, "RcssMsgSend_BthsAvailable: Unable to send message!");
                ok = 0;
            }
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(evt);
    }
    if (ok != 0)
        return 3;
    return 0;
}
