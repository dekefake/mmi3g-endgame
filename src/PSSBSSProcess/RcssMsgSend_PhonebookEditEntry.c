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
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
struct GRemoteCtrl_Elem *GRemoteCtrl_Elem(struct GRemoteCtrl *grc, unsigned int i) __asm__("FUN_081075b0");
int RcssMsgSend_PhonebookEditEntry(struct RcssSrv *s, struct GRemoteCtrl_Elem *e) __asm__("FUN_08111558");

extern const struct RcssEnum Rcss_pbTypeEnum[] __asm__("d_08304050");
extern const struct RcssEnum Rcss_pbCategoryEnum[] __asm__("d_08303fc8");

int RcssMsgSend_PhonebookEditEntry(struct RcssSrv *s, struct GRemoteCtrl_Elem *e)
{
    char dst[52];
    void *gcf;
    const char *name;
    struct GRemoteCtrl_Pb *pb;
    int ok = 1;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "No BTHS server started yet!");
        return 0;
    }
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_EditPhonebookEntry");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookEditEntry: Got no GCFStruct!");
        ok = 0;
    } else {
        if (e == 0)
            e = GRemoteCtrl_Elem(s->grc, s->grc->cfg.f5c);
        pb = &e->pb;
        name = RcssEnum_ToName(Rcss_pbTypeEnum, e->id);
        if (name == 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookEditEntry: not a valid PB_TYPE!");
            ok = 0;
        } else if (GCFStruct_AppendIdentFV(gcf, "phonebook", name) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookEditEntry: Error appending data PB_TYPE!");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "identifier", e->ident) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgSend_PhonebookEditEntry(): Error appending data PB_IDENTIFIER!");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "index", pb->entry[0].index) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookEditEntry: Error appending data PB_IDX!");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "number_type", pb->entry[0].numType) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookEditEntry: Error appending data PB_NUM_TYPE!");
            ok = 0;
        } else if (GCFStruct_AppendStringFV(gcf, "number", pb->entry[0].number) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookEditEntry: Error appending data PB_NUMBER!");
            ok = 0;
        } else if (GCFStruct_AppendStringFV(gcf, "name", pb->entry[0].name) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookEditEntry: Error appending data PB_NAME!");
            ok = 0;
        } else if ((name = RcssEnum_ToName(Rcss_pbCategoryEnum, pb->entry[0].category)) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookEditEntry: not a valid PB_CATEGORY");
            ok = 0;
        } else if (GCFStruct_AppendIdentFV(gcf, "category", name) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgSend_PhonebookEditEntry: Error appending data PB_CATEGORY!");
            ok = 0;
        }
        if (ok != 0) {
            if (GCFStruct_AppendIntFV(gcf, "entry_id", pb->entry[0].entryId) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_PhonebookEditEntry: Error appending data PB_ENTRY_ID!");
                ok = 0;
            } else if (GCFStruct_AppendIntFV(gcf, "number_type_new", pb->entry[1].numType) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_PhonebookEditEntry: Error appending data PB_NUM_TYPE!");
                ok = 0;
            } else if (GCFStruct_AppendStringFV(gcf, "number_new", pb->entry[1].number) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_PhonebookEditEntry: Error appending data PB_NUMBER_NEW!");
                ok = 0;
            } else if (GCFStruct_AppendStringFV(gcf, "name_new", pb->entry[1].name) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_PhonebookEditEntry: Error appending data PB_NAME_NEW!");
                ok = 0;
            } else if ((name = RcssEnum_ToName(Rcss_pbCategoryEnum, pb->entry[1].category)) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_PhonebookEditEntry: not a valid PB_CATEGORY_NEW");
                ok = 0;
            } else if (GCFStruct_AppendIdentFV(gcf, "category_new", name) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_PhonebookEditEntry: Error appending data PB_CATEGORY_NEW!");
                ok = 0;
            }
        }
        if (ok != 0) {
            if (GCFStruct_AppendIntFV(gcf, "entry_id_new", pb->entry[1].motherId) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_PhonebookEditEntry: Error appending data PB_ENTRY_ID_NEW!");
                ok = 0;
            }
        }
        if (ok != 0) {
            if (RemoteCtrl_SendGcfStruct(s, gcf) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookEditEntry: Unable to send message!");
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
