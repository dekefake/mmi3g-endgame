/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssMsgIn {
    int type;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
struct GRemoteCtrl_Elem *GRemoteCtrl_Elem(struct GRemoteCtrl *grc, unsigned int i) __asm__("FUN_081075b0");
int RcssMsgReceive_PhonebookProperty(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810b800");

extern const struct RcssEnum Rcss_pbTypeEnum[] __asm__("d_08304050");

int RcssMsgReceive_PhonebookProperty(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    const char *book = 0;
    int *ident = 0;
    int *editable = 0;
    int *used = 0;
    int *total = 0;
    int *nlength = 0;
    int *tlength = 0;
    int ok = 1;
    int type;
    struct GRemoteCtrl_Elem *e;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_PhonebookProperty(): invalid message.");
        ok = 0;
    } else {
        type = s->grc->cfg.f5c;
        if (GCFStruct_GetIdentifier(msg, "phonebook", &book) != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_PhonebookProperty(): GCFStruct_GetIdentifier(PB_TYPE) failed, assuming SelectedPhonebook!");
        else
            type = RcssEnum_ToValue(Rcss_pbTypeEnum, book);
        if (GCFStruct_GetInteger(msg, "identifier", &ident) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_PhonebookProperty(): GCFStruct_GetInteger(pIdentifier) failed.");
        }
        if (GCFStruct_GetInteger(msg, "editable", &editable) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_PhonebookProperty(): GCFStruct_GetInteger(pEditable) failed.");
        }
        if (GCFStruct_GetInteger(msg, "used", &used) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_PhonebookProperty(): GCFStruct_GetInteger(pUsed) failed.");
        }
        if (GCFStruct_GetInteger(msg, "total", &total) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_PhonebookProperty(): GCFStruct_GetInteger(pTotal) failed.");
        }
        GCFStruct_GetInteger(msg, "nlength", &nlength);
        GCFStruct_GetInteger(msg, "tlength", &tlength);
        if (ok == 0)
            return 0;
        e = GRemoteCtrl_Elem(s->grc, type);
        if (ident != 0)
            e->ident = *ident;
        if (editable != 0)
            e->editable = *editable;
        if (used != 0)
            e->used = *used;
        if (total != 0)
            e->total = *total;
        if (nlength != 0)
            e->nlength = *nlength;
        if (tlength != 0)
            e->tlength = *tlength;
        if (msg->type == 4) {
            if (GRemote_onSendResp(s->grc, 124, e, 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_PhonebookProperty(): GRemote_onSendResp (GREMOTE_CMD_PbkPropertyState) failed.");
                ok = 0;
            }
        } else if (GRemote_onSendResp(s->grc, 123, e, 0) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookProperty(): GRemote_onSendResp (GREMOTE_CMD_PbkPropertyResponse) failed.");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
