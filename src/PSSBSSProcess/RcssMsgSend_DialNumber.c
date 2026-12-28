/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssDialNumber {
    char number[41];
    char name[1];
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_DialNumber(struct RcssSrv *s, struct RcssDialNumber *d) __asm__("FUN_0810eb30");

int RcssMsgSend_DialNumber(struct RcssSrv *s, struct RcssDialNumber *d)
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
    StarRec_PAL_strcat(dst, "_Dial");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        ok = 0;
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_DialNumber: Got no GCFStruct!");
    } else {
        if (GCFStruct_AppendStringFV(gcf, "number", d->number) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_DialNumber: Error appending data!");
        }
        if (d->name[0] != 0 && GCFStruct_AppendStringFV(gcf, "name", d->name) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_DialNumber: Error appending data!");
        }
        if (ok != 0 && RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_DialNumber: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
