/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

#define ID_PDU "pdu"

struct RcssEnum {
    int value;
    const char *name;
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
const char *RcssEnum_ToName(const struct RcssEnum *t, int value) __asm__("FUN_08107bb0");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_SmsWrite(struct RcssSrv *s, const char *pdu, int status) __asm__("FUN_08112a60");

extern const struct RcssEnum Rcss_smsStatusEnum[] __asm__("d_08303e98");

int RcssMsgSend_SmsWrite(struct RcssSrv *s, const char *pdu, int status)
{
    int ok = 1;
    char dst[52];
    void *gcf;
    const char *name;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsWrite: No BTHS server started yet!");
        ok = 0;
    } else if (pdu == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsWrite: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_SMS_Write");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsWrite: Got no GCFStruct!");
        ok = 0;
    } else {
        if (GCFStruct_AppendStringFV(gcf, ID_PDU, pdu) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsWrite: Error appending data SMS_PDU.");
            ok = 0;
        } else if ((name = RcssEnum_ToName(Rcss_smsStatusEnum, status)) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsWrite: Not a valid SMS_STATUS");
            ok = 0;
        } else if (GCFStruct_AppendIdentFV(gcf, "status", name) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsWrite: Error appending data SMS_STATUS.");
            ok = 0;
        }
        if (ok != 0 && RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsWrite: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
