/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssAbNumber {
    char number[44];
    int numType;
    int category[13];
};

struct RcssAbEntry {
    char pad0[8];
    int storage;
    char pad0c[94 - 12];
    char firstName[41];
    char lastName[41];
    unsigned int numCount;
    struct RcssAbNumber *nums;
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
const char *RcssEnum_ToName(const struct RcssEnum *t, int value) __asm__("FUN_08107bb0");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StringList_Append(void *list, void *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
void *RcssMsg_BuildIdentList(const int *ids, unsigned int n) __asm__("FUN_08107c10");
int GCFStruct_AppendListFV(void *list, void *sub) __asm__("GCFStruct_AppendListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_AbCreate(struct RcssSrv *s, struct RcssAbEntry *e) __asm__("FUN_08113aac");

extern const struct RcssEnum Rcss_pbTypeEnum[] __asm__("d_08304050");

int RcssMsgSend_AbCreate(struct RcssSrv *s, struct RcssAbEntry *e)
{
    void *gcf = 0;
    int ok = 1;
    const char *type;
    void *cat;
    unsigned int i;
    char dst[52];
    void *numList = 0;
    void *typeList = 0;
    void *catList = 0;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCreate: No BTHS server started yet!");
        ok = 0;
    } else if (e == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCreate: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_AB_Create");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCreate: Got no GCFStruct!");
        ok = 0;
    } else {
        type = RcssEnum_ToName(Rcss_pbTypeEnum, e->storage);
        if (type == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCreate: Not a valid AB_TYPE (Storage)");
            ok = 0;
        } else if (GCFStruct_AppendIdentFV(gcf, "phonebook", type) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCreate: Error appending data AB_TYPE (Storage).");
            ok = 0;
        } else if (GCFStruct_AppendStringFV(gcf, "first_name", e->firstName) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCreate: Error appending data AB_FIRST_NAME.");
            ok = 0;
        } else if (GCFStruct_AppendStringFV(gcf, "last_name", e->lastName) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCreate: Error appending data AB_LAST_NAME.");
            ok = 0;
        } else if (GCFStruct_InitListFV(&numList, "number_list") != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCreate: Error cannot creating list AB_NUM_LIST!");
            ok = 0;
        } else if (GCFStruct_InitListFV(&typeList, "type_list") != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgSend_AbCreate: Error cannot creating list AB_TYPE_LIST!");
            ok = 0;
        } else if (GCFStruct_InitListFV(&catList, "category_list") != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgSend_AbCreate: Error cannot creating list AB_CATEGORY_LIST!");
            ok = 0;
        } else {
            for (i = 0; i < e->numCount; i++) {
                if (StringList_Append(numList, e->nums[i].number) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCreate: Error appending data szNumber!");
                    ok = 0;
                    break;
                }
                if (GCFStruct_AppendIntListFV(typeList, e->nums[i].numType) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgSend_AbCreate: Error appending data nNumberType!");
                    ok = 0;
                    break;
                }
                cat = RcssMsg_BuildIdentList(e->nums[i].category, 13);
                if (cat == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCreate: CreateCategoryList failed!");
                    ok = 0;
                    break;
                }
                if (GCFStruct_AppendListFV(catList, cat) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgSend_AbCreate: Error appending list pCategoryListList!");
                    ok = 0;
                    break;
                }
            }
        }
        if (ok != 0) {
            if (GCFStruct_AppendFV(gcf, numList) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_AbCreate: Error appending append FV pNumberList!");
                ok = 0;
            } else if (GCFStruct_AppendFV(gcf, typeList) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_AbCreate: Error appending append FV pTypeList!");
                ok = 0;
            } else if (GCFStruct_AppendFV(gcf, catList) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_AbCreate: Error appending append FV pCategoryList!");
                ok = 0;
            } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCreate: Unable to send message!");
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
