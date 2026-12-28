/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssNode {
    struct RcssNode *next;
    int pad[4];
    void *value;
};

struct RcssMsgIn {
    int type;
    char pad[0x14];
    struct RcssNode *root;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
struct GRemoteCtrl_Elem *GRemoteCtrl_Elem(struct GRemoteCtrl *grc, unsigned int i) __asm__("FUN_081075b0");
int RcssMsgReceive_PhonebookEntry(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810be60");

extern const struct RcssEnum Rcss_identEnum[] __asm__("d_08303fc8");
extern const struct RcssEnum Rcss_pbTypeEnum[] __asm__("d_08304050");

int RcssMsgReceive_PhonebookEntry(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    const char *book = 0;
    int *ident = 0;
    struct RcssNode *indexL = 0;
    struct RcssNode *numberL = 0;
    struct RcssNode *numTypeL = 0;
    struct RcssNode *categoryL = 0;
    struct RcssNode *nameL = 0;
    struct RcssNode *entryIdL = 0;
    struct RcssNode *timestampL = 0;
    struct RcssNode *entryTypeL = 0;
    struct RcssNode *motherIdL = 0;
    int n = 0;
    int m = 0;
    int ok = 1;
    int type;
    unsigned int i;
    struct GRemoteCtrl_Elem *e;

    if (s == 0) {
        ok = 0;
        goto out;
    }
    if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_PhonebookEntry(): invalid message.");
        ok = 0;
        goto out;
    }
    type = s->grc->cfg.f5c;
    if (GCFStruct_GetIdentifier(msg, "phonebook", &book) != 0)
        CDispatcher_SendInfo2Router(s->owner,
            "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetIdentifier(PB_TYPE) failed, assuming SelectedPhonebook!");
    else
        type = RcssEnum_ToValue(Rcss_pbTypeEnum, book);
    if (GCFStruct_GetInteger(msg, "identifier", &ident) != 0) {
        if (msg->type == 4) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetInteger (PB_IDENTIFIER) failed.");
            ok = 0;
        } else if (s != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetInteger (PB_IDENTIFIER) failed, assuming an empty response!");
        goto out;
    }
    if (GCFStruct_GetNextFV4Name(msg->root, "index_list", &indexL) != 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetNextFV4Name (PB_IDX_LIST) failed.");
        ok = 0;
        goto out;
    }
    if (GCFStruct_GetNextFV4Name(msg->root, "number_list", &numberL) != 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetNextFV4Name (PB_NUM_LIST) failed.");
        ok = 0;
        goto out;
    }
    if (GCFStruct_GetNextFV4Name(msg->root, "number_type_list", &numTypeL) != 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetNextFV4Name (PB_NUM_TYPE_LIST) failed.");
        ok = 0;
        goto out;
    }
    if (GCFStruct_GetNextFV4Name(msg->root, "category_list", &categoryL) != 0) {
        if (s != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetNextFV4Name (PB_CATEGORY_LIST) failed.");
    }
    if (GCFStruct_GetNextFV4Name(msg->root, "name_list", &nameL) != 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetNextFV4Name (name_list) failed.");
        ok = 0;
        goto out;
    }
    if (GCFStruct_GetNextFV4Name(msg->root, "entry_id_list", &entryIdL) != 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetNextFV4Name (PB_ENTRY_ID_LIST) failed.");
        ok = 0;
        goto out;
    }
    if (GCFStruct_GetNextFV4Name(msg->root, "timestamp_list", &timestampL) != 0) {
        if (s != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetNextFV4Name (PB_TIMESTAMP_LIST) failed.");
    }
    if (GCFStruct_GetNextFV4Name(msg->root, "entry_type_list", &entryTypeL) != 0) {
        if (s != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetNextFV4Name (PB_ENTRY_TYPE_LIST) failed.");
    }
    if (GCFStruct_GetNextFV4Name(msg->root, "mother_id_list", &motherIdL) != 0) {
        if (s != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_PhonebookEntry(): GCFStruct_GetNextFV4Name (PB_MOTHER_ID_LIST) failed.");
    }
    if (indexL != 0) {
        if (GCFStruct_CountListElements(indexL, &n) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): GCFStruct_CountListElements(pIndexList) failed.");
            ok = 0;
            goto out;
        }
        if (n > 100) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): list sizes > PHONEBOOK_ENTRIES.");
            ok = 0;
            goto out;
        }
    }
    if (numberL != 0) {
        if (GCFStruct_CountListElements(numberL, &m) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): GCFStruct_CountListElements(pNumberList) failed.");
            ok = 0;
            goto out;
        }
        if (n != m) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): list sizes are not identical --> pNumberList.");
            ok = 0;
            goto out;
        }
    }
    if (numTypeL != 0) {
        if (GCFStruct_CountListElements(numTypeL, &m) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): GCFStruct_CountListElements(pNumberTypeList) failed.");
            ok = 0;
            goto out;
        }
        if (n != m) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): list sizes are not identical --> pNumberTypeList.");
            ok = 0;
            goto out;
        }
    }
    if (categoryL != 0) {
        if (GCFStruct_CountListElements(categoryL, &m) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): GCFStruct_CountListElements(pCategoryList) failed.");
            ok = 0;
            goto out;
        }
        if (n != m) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): list sizes are not identical --> pCategoryList.");
            ok = 0;
            goto out;
        }
    }
    if (nameL != 0) {
        if (GCFStruct_CountListElements(nameL, &m) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): GCFStruct_CountListElements(pNameList) failed.");
            ok = 0;
            goto out;
        }
        if (n != m) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): list sizes are not identical --> pNameList.");
            ok = 0;
            goto out;
        }
    }
    if (entryTypeL != 0) {
        if (GCFStruct_CountListElements(entryTypeL, &m) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): GCFStruct_CountListElements(pEntryTypeList) failed.");
            ok = 0;
            goto out;
        }
        if (n != m) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): list sizes are not identical --> pEntryTypeList.");
            ok = 0;
            goto out;
        }
    }
    if (entryIdL != 0) {
        if (GCFStruct_CountListElements(entryIdL, &m) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): GCFStruct_CountListElements(pEntryIDList) failed.");
            ok = 0;
            goto out;
        }
        if (n != m) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): list sizes are not identical --> pEntryIDList.");
            ok = 0;
            goto out;
        }
    }
    if (motherIdL != 0) {
        if (GCFStruct_CountListElements(motherIdL, &m) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): GCFStruct_CountListElements(pMotherIDList) failed.");
            ok = 0;
            goto out;
        }
        if (n != m) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): list sizes are not identical --> pMotherIDList.");
            ok = 0;
            goto out;
        }
    }
    if (timestampL != 0) {
        if (GCFStruct_CountListElements(timestampL, &m) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): GCFStruct_CountListElements(pTimeStampList) failed.");
            ok = 0;
            goto out;
        }
        if (n != m) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): list sizes are not identical --> pTimeStampList.");
            ok = 0;
            goto out;
        }
    }
    StarRec_PAL_memset(s->grc->data.rec, 0, sizeof(s->grc->data.rec));
    if (n != 0) {
        i = 0;
        indexL = indexL->value;
        if (numberL != 0)
            numberL = numberL->value;
        if (numTypeL != 0)
            numTypeL = numTypeL->value;
        if (categoryL != 0)
            categoryL = categoryL->value;
        if (nameL != 0)
            nameL = nameL->value;
        if (entryTypeL != 0)
            entryTypeL = entryTypeL->value;
        if (entryIdL != 0)
            entryIdL = entryIdL->value;
        if (motherIdL != 0)
            motherIdL = motherIdL->value;
        if (timestampL != 0)
            timestampL = timestampL->value;
        for (; indexL != 0; i++) {
            s->grc->data.rec[i].book = type;
            s->grc->data.rec[i].index = (int)indexL->value;
            if (numberL != 0)
                StarRec_PAL_strncpy(s->grc->data.rec[i].number, numberL->value, 40);
            if (numTypeL != 0)
                s->grc->data.rec[i].numType = (int)numTypeL->value;
            if (categoryL != 0)
                s->grc->data.rec[i].category = RcssEnum_ToValue(Rcss_identEnum, categoryL->value);
            if (nameL != 0)
                StarRec_PAL_strncpy(s->grc->data.rec[i].name, nameL->value, 80);
            if (entryIdL != 0)
                s->grc->data.rec[i].entryId = (int)entryIdL->value;
            if (timestampL != 0)
                StarRec_PAL_strncpy(s->grc->data.rec[i].timestamp, timestampL->value, 49);
            if (entryTypeL != 0)
                s->grc->data.rec[i].entryType = RcssEnum_ToValue(Rcss_pbTypeEnum, entryTypeL->value);
            if (motherIdL != 0)
                s->grc->data.rec[i].motherId = (int)motherIdL->value;
            indexL = indexL->next;
            if (numberL != 0)
                numberL = numberL->next;
            if (numTypeL != 0)
                numTypeL = numTypeL->next;
            if (categoryL != 0)
                categoryL = categoryL->next;
            if (nameL != 0)
                nameL = nameL->next;
            if (entryTypeL != 0)
                entryTypeL = entryTypeL->next;
            if (entryIdL != 0)
                entryIdL = entryIdL->next;
            if (motherIdL != 0)
                motherIdL = motherIdL->next;
            if (timestampL != 0)
                timestampL = timestampL->next;
        }
    }
    if (ok != 0) {
        e = GRemoteCtrl_Elem(s->grc, RcssEnum_ToValue(Rcss_pbTypeEnum, book));
        e->pb.prevIdent = e->ident;
        e->ident = *ident;
        if (GRemote_onSendResp(s->grc, 128, e, 0) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PhonebookEntry(): GRemote_onSendResp (GREMOTE_CMD_PbkEntries) failed.");
            ok = 0;
        }
    }
out:
    if (ok != 0)
        return 3;
    return 0;
}
