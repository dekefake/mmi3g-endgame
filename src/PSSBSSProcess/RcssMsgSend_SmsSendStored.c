/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
const char *RcssEnum_ToName(const struct RcssEnum *t, int value) __asm__("FUN_08107bb0");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_SmsSendStored(struct RcssSrv *s, int *index) __asm__("FUN_08112914");

extern const struct RcssEnum Rcss_smsStorageEnum[] __asm__("d_08303ee8");

int RcssMsgSend_SmsSendStored(struct RcssSrv *s, int *index)
{
    int ok = 1;
    char dst[52];
    void *gcf;
    const char *storage;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendStored: No BTHS server started yet!");
        ok = 0;
    } else if (index == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendStored: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_SMS_SendStored");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendStored: Got no GCFStruct!");
        ok = 0;
    } else {
        storage = RcssEnum_ToName(Rcss_smsStorageEnum, 0);
        if (storage == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendStored: Not a valid SMS_STORAGE_TYPE");
            ok = 0;
        } else if (GCFStruct_AppendIdentFV(gcf, "storage", storage) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgSend_SmsSendStored: Error appending data SMS_STORAGE_TYPE.");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "index", *index) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendStored: Error appending data SMS_INDEX.");
            ok = 0;
        } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsSendStored: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
