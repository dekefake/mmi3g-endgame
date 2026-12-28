/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_MPYSwap(struct RcssSrv *s, void *msg) __asm__("FUN_0810efe0");
int RcssMsgSend_AcceptCall(struct RcssSrv *s, void *msg) __asm__("FUN_0810f098");

int RcssMsgSend_AcceptCall(struct RcssSrv *s, void *msg)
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
    if (s->grc->data.fd44 & 0x20)
        return RcssMsgSend_MPYSwap(s, 0);
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_Accept");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        ok = 0;
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AcceptCall: Got no GCFStruct!");
    } else {
        if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AcceptCall: Unable to send message!");
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
