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

struct RcssAbNumber {
    char number[44];
    int type;
    int category[13];
};

struct RcssAbEntry {
    int entryId;
    int hash;
    int book;
    char generalInfo[82];
    char firstName[41];
    char lastName[41];
    int count;
    struct RcssAbNumber *numbers;
    int posValid;
    int position;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int RcssMsg_GetInteger(void *gcf, const char *key, int *out) __asm__("FUN_08107bd8");
int RcssMsg_ParseIdentList(int *out, struct RcssNode *gcf, int max) __asm__("FUN_08107c90");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_AbEntry(struct RcssSrv *s, struct RcssMsgIn *msg, struct RcssAbEntry *e) __asm__("FUN_0810d5d8");

extern const struct RcssEnum Rcss_pbTypeEnum[] __asm__("d_08304050");

int RcssMsgReceive_AbEntry(struct RcssSrv *s, struct RcssMsgIn *msg, struct RcssAbEntry *e)
{
    const char *str = 0;
    struct RcssNode *numberL = 0;
    struct RcssNode *typeL = 0;
    struct RcssNode *categoryL = 0;
    int n = 0;
    int ok = 1;
    unsigned int i;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbEntry: Invalid message.");
        ok = 0;
    } else {
        StarRec_PAL_memset(e, 0, sizeof(*e));
        if (RcssMsg_GetInteger(msg, "entry_id", &e->entryId) != 0)
            CDispatcher_SendInfo2Router(s->owner, "RcssMsgReceive_AbEntry: GetInteger(AB_ENTRY_ID) failed.");
        RcssMsg_GetInteger(msg, "hash", &e->hash);
        if (GCFStruct_GetIdentifier(msg, "phonebook", &str) != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_AbEntry: GCFStruct_GetIdentifier (AB_TYPE (Storage)) failed.");
        else
            e->book = RcssEnum_ToValue(Rcss_pbTypeEnum, str);
        str = 0;
        if (GCFStruct_GetString(msg, "general_info", &str) == 0)
            StarRec_PAL_strncpy(e->generalInfo, str, 81);
        str = 0;
        if (GCFStruct_GetString(msg, "first_name", &str) == 0)
            StarRec_PAL_strncpy(e->firstName, str, 40);
        str = 0;
        if (GCFStruct_GetString(msg, "last_name", &str) == 0)
            StarRec_PAL_strncpy(e->lastName, str, 40);
        if (RcssMsg_GetInteger(msg, "position_valid", &e->posValid) != 0)
            e->posValid = 0;
        RcssMsg_GetInteger(msg, "position", &e->position);
        if (ok != 0 && GCFStruct_GetNextFV4Name(msg->root, "number_list", &numberL) == 0) {
            if (GCFStruct_GetNextFV4Name(msg->root, "type_list", &typeL) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_AbEntry: GCFStruct_GetNextFV4Name (AB_TYPE_LIST) failed.");
                ok = 0;
            } else if (GCFStruct_GetNextFV4Name(msg->root, "category_list", &categoryL) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_AbEntry: GCFStruct_GetNextFV4Name (AB_CATEGORY_LIST) failed.");
                ok = 0;
            } else if (GCFStruct_CountListElements(numberL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_AbEntry: GCFStruct_CountListElements (pFVNumberList) failed.");
                ok = 0;
            } else {
                e->count = n;
                if (GCFStruct_CountListElements(typeL, &n) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_AbEntry: GCFStruct_CountListElements (pFVTypeList) failed.");
                    ok = 0;
                } else if (n != e->count) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_AbEntry: pFVTypeList list sizes are not identical.");
                    ok = 0;
                } else if (GCFStruct_CountListElements(categoryL, &n) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_AbEntry: GCFStruct_CountListElements (pFVCategoryList) failed.");
                    ok = 0;
                } else if (n != e->count) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_AbEntry: pFVCategoryList list sizes are not identical.");
                    ok = 0;
                } else if (n != 0) {
                    e->numbers = internStarRec_PAL_calloc(n, sizeof(*e->numbers));
                    if (e->numbers == 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_AbEntry: Can not allocate pNumberList");
                        ok = 0;
                    } else {
                        StarRec_PAL_memset(e->numbers, 0, e->count * sizeof(*e->numbers));
                        e->count = i = 0;
                        numberL = numberL->value;
                        typeL = typeL->value;
                        categoryL = categoryL->value;
                        if (numberL != 0) {
                            do {
                                if (StarRec_PAL_strlen(numberL->value) != 0) {
                                    e->count++;
                                    StarRec_PAL_strncpy(e->numbers[i].number, numberL->value, 40);
                                    e->numbers[i].type = (int)typeL->value;
                                    RcssMsg_ParseIdentList(e->numbers[i].category, categoryL, 13);
                                }
                                i++;
                                numberL = numberL->next;
                                typeL = typeL->next;
                                categoryL = categoryL->next;
                            } while (numberL != 0);
                        }
                    }
                }
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
