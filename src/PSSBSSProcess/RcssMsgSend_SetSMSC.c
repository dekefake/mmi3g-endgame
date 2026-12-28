/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssSmscReq {
    int type;
    char number[1];
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int RcssMsgSend_SetSMSC(struct RcssSrv *s, struct RcssSmscReq *req) __asm__("FUN_08110a3c");

int RcssMsgSend_SetSMSC(struct RcssSrv *s, struct RcssSmscReq *req)
{
    void *gcf;
    int ok = 1;
    char name[52];

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "No BTHS server started yet!");
        return 0;
    }
    StarRec_PAL_strcpy(name, s->server);
    StarRec_PAL_strcat(name, "_SetSMSC");
    gcf = GcfClient_GetGcfStruct(s, name);
    if (gcf == 0) {
        ok = 0;
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SetSMSC: Got no GCFStruct!");
    } else {
        if (GCFStruct_AppendStringFV(gcf, "number", req->number) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SetSMSC: Error appending data!");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "type", req->type) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SetSMSC: Error appending data!");
            ok = 0;
        } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SetSMSC: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
