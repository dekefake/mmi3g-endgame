/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssCallWaitingReq {
    int mode;
    int cls;
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
const char *RcssEnum_ToName(const struct RcssEnum *t, int value) __asm__("FUN_08107bb0");
int RcssMsgSend_CallWaiting(struct RcssSrv *s, struct RcssCallWaitingReq *req) __asm__("FUN_08110654");

extern const struct RcssEnum Rcss_cfModeEnum[] __asm__("d_083040c0");

int RcssMsgSend_CallWaiting(struct RcssSrv *s, struct RcssCallWaitingReq *req)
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
    StarRec_PAL_strcat(name, "_CallWaiting");
    gcf = GcfClient_GetGcfStruct(s, name);
    if (gcf == 0) {
        ok = 0;
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_CallWaiting: Got no GCFStruct!");
    } else {
        if (GCFStruct_AppendIdentFV(gcf, "mode", RcssEnum_ToName(Rcss_cfModeEnum, req->mode)) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_CallWaiting: Error appending data!");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "class", req->cls) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_CallWaiting: Error appending CALL_SS_CLASS data!");
            ok = 0;
        }
        if (ok != 0) {
            if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner, "RcssMsgSend_CallWaiting: Unable to send message!");
                ok = 0;
            }
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
