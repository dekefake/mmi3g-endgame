/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_SwdlReadFile(struct RcssSrv *s, int *size) __asm__("FUN_08114798");

int RcssMsgSend_SwdlReadFile(struct RcssSrv *s, int *size)
{
    char dst[52];
    int ok = 1;
    void *gcf;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlReadFile: No BTHS server started yet!");
        ok = 0;
    } else if (size == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlReadFile: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_SWDL_ReadFile");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlReadFile: Got no GCFStruct!");
        ok = 0;
    } else {
        if (GCFStruct_AppendIdentFV(gcf, "codec", "CODEC_HEX") != 0
            || GCFStruct_AppendIntFV(gcf, "size", *size) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlReadFile: Error appending data!");
            ok = 0;
        } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlReadFile: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
