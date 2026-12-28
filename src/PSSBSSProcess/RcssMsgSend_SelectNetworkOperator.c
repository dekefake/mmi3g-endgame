/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_SelectNetworkOperator(struct RcssSrv *s, const char *code) __asm__("FUN_0810f91c");

int RcssMsgSend_SelectNetworkOperator(struct RcssSrv *s, const char *code)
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
    StarRec_PAL_strcat(dst, "_SelectNetworkOperator");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_GetNetWorkOperator: Got no GCFStruct!");
        ok = 0;
    } else {
        if (GCFStruct_AppendStringFV(gcf, "mode", "SELECT_NETWORK_MANU") != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgSend_SelectNetworkOperator(): GCFStruct_AppendStringFV(mode) failed.");
            ok = 0;
        } else if (GCFStruct_AppendStringFV(gcf, "code", code) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgSend_SelectNetworkOperator(): GCFStruct_AppendStringFV(code) failed.");
            ok = 0;
        } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgSend_SelectNetworkOperator(): RemoteCtrl_SendGcfMsg() failed.");
            ok = 0;
        } else
            s->grc->data.selectMode = 1;
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
