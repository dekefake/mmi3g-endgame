/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssPhoneEnable {
    int type;
    char code[1];
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
const char *RcssEnum_ToName(const struct RcssEnum *t, int value) __asm__("FUN_08107bb0");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_PhoneEnable(struct RcssSrv *s, const struct RcssPhoneEnable *pe) __asm__("FUN_0810e934");

const struct RcssEnum Rcss_lockTypeEnum[] __asm__("d_08304390") = {
    { 0, "LOCKTYPE_PIN" },
    { 1, "LOCKTYPE_PIN2" },
    { 2, "LOCKTYPE_PUK" },
    { 3, "LOCKTYPE_PUK2" },
    { 0 },
};

int RcssMsgSend_PhoneEnable(struct RcssSrv *s, const struct RcssPhoneEnable *pe)
{
    char dst[52];
    void *gcf;
    const char *type;
    int ok = 1;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "No BTHS server started yet!");
        return 0;
    }
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_Unlock");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhoneEnable: Got no GCFStruct!");
        return 0;
    }
    if (GCFStruct_AppendIdentFV(gcf, "lock_code_type", "LOCKTYPE_PIN") != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhoneEnable: Error appending data!");
        ok = 0;
    } else if ((type = RcssEnum_ToName(Rcss_lockTypeEnum, pe->type)) == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhoneEnable: not a valid enableType");
        ok = 0;
    } else if (GCFStruct_AppendIdentFV(gcf, "lock_code_type", type) != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhoneEnable: Error appending data!");
        ok = 0;
    } else if (GCFStruct_AppendStringFV(gcf, "lock_code", pe->code) != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhoneEnable: not able to append lock_code");
        ok = 0;
    } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhoneEnable: Unable to send message!");
        ok = 0;
    } else
        s->grc->data.f304 = 4;
    if (ok != 0)
        return 2;
    GCFStruct_FreeGCFStruct(gcf);
    return 0;
}
