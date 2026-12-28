/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssTextSms {
    int storage;
    int index;
    int status;
    char smsc[20];
    char name[41];
    char number[41];
    char timestamp[54];
    int zone;
    int f172;
    const char *text;
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_SmsSendText(struct RcssSrv *s, struct RcssTextSms *sms) __asm__("FUN_08112754");

int RcssMsgSend_SmsSendText(struct RcssSrv *s, struct RcssTextSms *sms)
{
    char dst[52];
    void *gcf;
    int ok = 1;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendText: No BTHS server started yet!");
        ok = 0;
    } else if (sms == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendText: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_SMS_Send");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendText: Got no GCFStruct!");
        ok = 0;
    } else {
        if (GCFStruct_AppendStringFV(gcf, "service_center", sms->smsc) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgSend_SmsSendText: Error appending data SMS_SERVICECENTER.");
            ok = 0;
        } else if (GCFStruct_AppendStringFV(gcf, "timestamp", sms->timestamp) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendText: Error appending data SMS_TIMESTAMP.");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "timezone", sms->zone) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendText: Error appending data SMS_ZONE.");
            ok = 0;
        } else if (GCFStruct_AppendStringFV(gcf, "name", sms->name) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendText: Error appending data SMS_NAME.");
            ok = 0;
        } else if (GCFStruct_AppendStringFV(gcf, "number", sms->number) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendText: Error appending data SMS_NUMBER.");
            ok = 0;
        } else if (GCFStruct_AppendStringFV(gcf, "text", sms->text) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendText: Error appending data SMS_TEXT.");
            ok = 0;
        } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendText: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
