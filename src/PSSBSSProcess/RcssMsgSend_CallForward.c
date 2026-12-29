/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssCallForwardReq {
    int reason;
    int mode;
    unsigned char cls;
    char number[40];
    unsigned char time;
    unsigned char type;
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
int RcssMsgSend_CallForward(struct RcssSrv *s, struct RcssCallForwardReq *req) __asm__("FUN_08110498");

extern const struct RcssEnum Rcss_cfReasonEnum[] __asm__("d_083040f0");

const struct RcssEnum Rcss_cfModeEnum[] __asm__("d_083040c0") = {
    { 0, "DISABLE" },
    { 1, "ENABLE" },
    { 2, "QUERY_STATUS" },
    { 3, "REGISTER" },
    { 4, "ERASE" },
    { 0 },
};

int RcssMsgSend_CallForward(struct RcssSrv *s, struct RcssCallForwardReq *const req)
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
    StarRec_PAL_strcat(name, "_CallForward");
    gcf = GcfClient_GetGcfStruct(s, name);
    if (gcf == 0) {
        ok = 0;
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_CallForward: Got no GCFStruct!");
    } else {
        if (GCFStruct_AppendIdentFV(gcf, "reason", RcssEnum_ToName(Rcss_cfReasonEnum, req->reason)) != 0
            || GCFStruct_AppendIdentFV(gcf, "mode", RcssEnum_ToName(Rcss_cfModeEnum, req->mode)) != 0
            || (req->mode != 2
                && (GCFStruct_AppendStringFV(gcf, "number", req->number) != 0
                    || GCFStruct_AppendIntFV(gcf, "type", req->type) != 0))) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_CallForward: Error appending data!");
        }
        if (ok != 0) {
            if (GCFStruct_AppendIntFV(gcf, "class", req->cls) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_CallForward: Error appending data CALL_SS_CLASS!");
                ok = 0;
            }
            if (req->reason == 2) {
                if (GCFStruct_AppendIntFV(gcf, "time", req->time) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_CallForward: Error appending data!");
                    ok = 0;
                }
                if (ok != 0) {
                    if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_CallForward: Unable to send message!");
                        ok = 0;
                    }
                }
            } else {
                if (ok != 0) {
                    if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_CallForward: Unable to send message!");
                        ok = 0;
                    }
                }
            }
            if (ok == 0)
                GCFStruct_FreeGCFStruct(gcf);
        } else
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}

