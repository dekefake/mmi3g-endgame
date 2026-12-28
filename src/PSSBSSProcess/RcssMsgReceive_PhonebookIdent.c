/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
struct GRemoteCtrl_Elem *GRemoteCtrl_Elem(struct GRemoteCtrl *grc, unsigned int i) __asm__("FUN_081075b0");
int RcssMsgReceive_PhonebookIdent(struct RcssSrv *s, void *msg) __asm__("FUN_0810ba00");

extern const struct RcssEnum Rcss_pbTypeEnum[] __asm__("d_08304050");

int RcssMsgReceive_PhonebookIdent(struct RcssSrv *s, void *msg)
{
    const char *book = 0;
    int *ident = 0;
    int *editable = 0;
    int ok = 1;
    int type;
    struct GRemoteCtrl_Elem *e;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_PhonebookIdent(): invalid message.");
        ok = 0;
    } else {
        type = s->grc->cfg.f5c;
        if (GCFStruct_GetIdentifier(msg, "phonebook", &book) != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_PhonebookIdent(): GCFStruct_GetIdentifier(PB_TYPE) failed, assuming SelectedPhonebook!");
        else
            type = RcssEnum_ToValue(Rcss_pbTypeEnum, book);
        if (GCFStruct_GetInteger(msg, "identifier", &ident) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookIdent(): GCFStruct_GetInteger(pIdentifier) failed.");
            ok = 0;
        } else if (GCFStruct_GetInteger(msg, "editable", &editable) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookIdent(): GCFStruct_GetInteger(pEditable) failed.");
            ok = 0;
        }
        if (ok == 0)
            return 0;
        e = GRemoteCtrl_Elem(s->grc, type);
        e->ident = *ident;
        e->editable = *editable;
        if (GRemote_onSendResp(s->grc, 125, e, 0) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookIdent(): GRemote_onSendResp (GREMOTE_CMD_PbkIdent) failed.");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
