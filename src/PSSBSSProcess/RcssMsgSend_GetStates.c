/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_GetStates(struct RcssSrv *s, void *arg) __asm__("FUN_0810e884");

int RcssMsgSend_GetStates(struct RcssSrv *s, void *arg)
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
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_GetStates");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_GetStates: Got no GCFStruct!");
        return 0;
    }
    if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_GetStates: Unable to send message!");
        ok = 0;
    }
    if (ok != 0)
        return 2;
    GCFStruct_FreeGCFStruct(gcf);
    return 0;
}
