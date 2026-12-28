/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int RemoteCtrl_SendGcfStruct(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
const char *RcssEnum_ToName(const struct RcssEnum *t, int value) __asm__("FUN_08107bb0");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_SmsDelete(struct RcssSrv *s, int *index, int status) __asm__("FUN_08112484");

extern const struct RcssEnum Rcss_smsStorageEnum[] __asm__("d_08303ee8");

const struct RcssEnum Rcss_smsDeleteStatusEnum[] __asm__("d_08303e60") = {
    { 0, "" },
    { 1, "SMS_STATUS_RECEIVED_READ" },
    { 4, "SMS_STATUS_ALL" },
    { 5, "SMS_STATUS_RECEIVED_UNREAD" },
    { 6, "SMS_STATUS_STORED_SENT" },
    { 7, "SMS_STATUS_STORED_UNSENT" },
    { 0 },
};

int RcssMsgSend_SmsDelete(struct RcssSrv *s, int *index, int status)
{
    char dst[52];
    void *gcf;
    const char *name;
    int ok = 1;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsDelete: No BTHS server started yet!");
        ok = 0;
    } else if (index == 0 && status == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsDelete: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_SMS_Delete");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsDelete: Got no GCFStruct!");
        ok = 0;
    } else {
        name = RcssEnum_ToName(Rcss_smsStorageEnum, 0);
        if (name == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsDelete: Not a valid SMS_STORAGE_TYPE");
            ok = 0;
        } else if (GCFStruct_AppendIdentFV(gcf, "storage", name) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsDelete: Error appending data SMS_STORAGE_TYPE.");
            ok = 0;
        } else if (status == 0) {
            if (GCFStruct_AppendIntFV(gcf, "index", *index) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsDelete: Error appending data SMS_INDEX.");
                ok = 0;
            }
        } else {
            name = RcssEnum_ToName(Rcss_smsDeleteStatusEnum, status);
            if (name == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsDelete: Not a valid SMS_STATUS");
                ok = 0;
            } else if (GCFStruct_AppendIdentFV(gcf, "status", name) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsDelete: Error appending data SMS_STATUS.");
                ok = 0;
            }
        }
        if (ok != 0) {
            if (RemoteCtrl_SendGcfStruct(s, gcf) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsDelete: Unable to send message!");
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
