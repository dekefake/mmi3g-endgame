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
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
struct GRemoteCtrl_Elem *GRemoteCtrl_Elem(struct GRemoteCtrl *grc, unsigned int i) __asm__("FUN_081075b0");
int GetPhonebookEntryFromGCF(struct GRemoteCtrl_Elem **out, struct RcssSrv *s, struct RcssMsgIn *msg, int mode)
    __asm__("FUN_0810bb38");

extern const struct RcssEnum Rcss_pbTypeEnum[] __asm__("d_08304050");

int GetPhonebookEntryFromGCF(struct GRemoteCtrl_Elem **out, struct RcssSrv *s, struct RcssMsgIn *msg, int mode)
{
    int type = 0;
    const char *book = 0;
    int *ident = 0;
    int *index = 0;
    int *numType = 0;
    const char *number = 0;
    const char *name = 0;
    const char *category = 0;
    int *entryId = 0;
    int *motherId = 0;
    int ok = 1;
    struct GRemoteCtrl_Elem *e;
    struct GRemoteCtrl_Pb *pd;

    *out = 0;
    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "GetPhonebookEntryFromGCF(): invalid message.");
        ok = 0;
    } else {
        type = s->grc->cfg.f5c;
        if (GCFStruct_GetIdentifier(msg, "phonebook", &book) != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "GetPhonebookEntryFromGCF(): GCFStruct_GetIdentifier(PB_TYPE) failed, assuming SelectedPhonebook!");
        else
            type = RcssEnum_ToValue(Rcss_pbTypeEnum, book);
        e = GRemoteCtrl_Elem(s->grc, type);
        if (e == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "GetPhonebookEntryFromGCF(): Invalid Phone Book Context.");
            ok = 0;
        } else if (GCFStruct_GetInteger(msg, "identifier", &ident) != 0) {
            if (msg->type == 4)
                *out = e;
            if (s != 0) {
                CDispatcher_SendInfo2Router(s->owner,
                    "GetPhonebookEntryFromGCF(): GCFStruct_GetInteger (PB_IDENTIFIER) failed.");
                CDispatcher_SendInfo2Router(s->owner,
                    "Assuming a response without phone book entry but just a result.");
            }
            return 3;
        } else {
            e->pb.prevIdent = e->ident;
            e->ident = *ident;
            *out = e;
            pd = &e->pb;
            e->mode = mode;
            if (mode != 3) {
                if (GCFStruct_GetInteger(msg, "index", &index) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "GetPhonebookEntryFromGCF(): GCFStruct_GetInteger (PB_IDX) failed.");
                    ok = 0;
                }
                if (GCFStruct_GetInteger(msg, "number_type", &numType) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "GetPhonebookEntryFromGCF(): GCFStruct_GetInteger (PB_NUM_TYPE) failed.");
                    ok = 0;
                }
                if (GCFStruct_GetString(msg, "number", &number) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "GetPhonebookEntryFromGCF(): GCFStruct_GetString (PB_NUMBER) failed.");
                    ok = 0;
                }
                if (GCFStruct_GetString(msg, "name", &name) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "GetPhonebookEntryFromGCF(): GCFStruct_GetString (PB_NUMBER) failed.");
                    ok = 0;
                }
                if (GCFStruct_GetIdentifier(msg, "category", &category) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "GetPhonebookEntryFromGCF(): GCFStruct_GetIdentifier(PB_CATEGORY) failed.");
                    ok = 0;
                }
                if (GCFStruct_GetInteger(msg, "entry_id", &entryId) != 0) {
                    if (s != 0)
                        CDispatcher_SendInfo2Router(s->owner,
                            "GetPhonebookEntryFromGCF(): GCFStruct_GetInteger (PB_ENTRY_ID) failed.");
                }
                if (GCFStruct_GetInteger(msg, "mother_id", &motherId) != 0) {
                    if (s != 0)
                        CDispatcher_SendInfo2Router(s->owner,
                            "GetPhonebookEntryFromGCF(): GCFStruct_GetInteger (PB_MOTHER_ID) failed.");
                }
                if (e->mode != 0) {
                    if (index != 0)
                        pd->entry[0].index = *index;
                    if (numType != 0)
                        pd->entry[0].numType = *numType;
                    if (number != 0)
                        StarRec_PAL_strcpy(pd->entry[0].number, number);
                    if (name != 0)
                        StarRec_PAL_strcpy(pd->entry[0].name, name);
                    if (category != 0)
                        pd->entry[0].category = (unsigned char)*category;
                    if (entryId != 0)
                        pd->entry[0].entryId = *entryId;
                    if (motherId != 0)
                        pd->entry[0].motherId = *motherId;
                } else {
                    struct GRemoteCtrl_Pb *q = &e->pb;

                    if (index != 0)
                        q->entry[1].index = *index;
                    if (numType != 0)
                        q->entry[1].numType = *numType;
                    if (number != 0)
                        StarRec_PAL_strcpy(q->entry[1].number, number);
                    if (name != 0)
                        StarRec_PAL_strcpy(q->entry[1].name, name);
                    if (category != 0)
                        q->entry[1].category = (unsigned char)*category;
                    if (entryId != 0)
                        q->entry[1].motherId = *entryId;
                    if (motherId != 0)
                        q->entry[1].entryId = *motherId;
                }
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
