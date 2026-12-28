/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *RemoteCtrl_GetGcfStruct(struct RcssSrv *s, const char *name) __asm__("FUN_080fd19c");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_Swdl(struct RcssSrv *s, int *mode) __asm__("FUN_08114364");

int RcssMsgSend_Swdl(struct RcssSrv *s, int *mode)
{
    char dst[52];
    int ok = 1;
    void *gcf;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_Swdl: No BTHS server started yet!");
        ok = 0;
    } else if (mode == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_Swdl: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, "RcCtrl");
    StarRec_PAL_strcat(dst, "_SwdlReq");
    gcf = RemoteCtrl_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_Swdl: Got no GCFStruct!");
        ok = 0;
    } else {
        if (GCFStruct_AppendIntFV(gcf, "mode", *mode) != 0
            || GCFStruct_AppendStringFV(gcf, "instance", s->instance) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_Swdl: Error appending data!");
            ok = 0;
        }
        if (ok != 0 && RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_Swdl: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
