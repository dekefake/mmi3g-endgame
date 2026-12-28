/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_Hangup(struct RcssSrv *s, void *msg) __asm__("FUN_0810edb8");
int RcssMsgSend_HangupCall(struct RcssSrv *s, const unsigned char *callId) __asm__("FUN_0810ee1c");

int RcssMsgSend_HangupCall(struct RcssSrv *s, const unsigned char *callId)
{
    char dst[52];
    void *gcf;
    int ok = 1;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "No BTHS server started yet!");
        return 0;
    }
    if (*callId != 0xff && s->grc->data.call[*callId - 1].used == 0) {
        CDispatcher_SendError2Router(s->owner,
            "RcssMsgSend_HangupCall: Workarround for BTHS bug: Requested CallId is inactive!");
        return RcssMsgSend_Hangup(s, 0);
    }
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_Hangup");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_HangupCall: Got no GCFStruct!");
        ok = 0;
    } else {
        if (GCFStruct_AppendIntFV(gcf, "call_id", *callId) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_HangupCall: Error appending data!");
            ok = 0;
        } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_HangupCall: Unable to send message!");
            ok = 0;
        } else {
            s->grc->data.call[*callId - 1].state = 9;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
