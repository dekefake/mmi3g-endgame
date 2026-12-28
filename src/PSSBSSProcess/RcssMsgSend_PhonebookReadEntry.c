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
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
struct GRemoteCtrl_Elem *GRemoteCtrl_Elem(struct GRemoteCtrl *grc, unsigned int i) __asm__("FUN_081075b0");
int RcssMsgSend_PhonebookReadEntry(struct RcssSrv *s, struct GRemoteCtrl_Elem *e) __asm__("FUN_08111400");

extern const struct RcssEnum Rcss_pbTypeEnum[] __asm__("d_08304050");

int RcssMsgSend_PhonebookReadEntry(struct RcssSrv *s, struct GRemoteCtrl_Elem *e)
{
    char dst[52];
    void *gcf;
    const char *name;
    int ok = 1;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "No BTHS server started yet!");
        return 0;
    }
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_ReadPhonebookEntry");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookReadEntry: Got no GCFStruct!");
        ok = 0;
    } else {
        if (e == 0)
            e = GRemoteCtrl_Elem(s->grc, s->grc->cfg.f5c);
        name = RcssEnum_ToName(Rcss_pbTypeEnum, e->id);
        if (name == 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookReadEntry: not a valid PB_TYPE");
            ok = 0;
        } else if (GCFStruct_AppendIdentFV(gcf, "phonebook", name) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgSend_PhonebookReadEntry(): GCFStruct_AppendIdentFV(PB_TYPE) failed.");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "first_index", e->pb.entry[0].entryId) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgSend_PhonebookReadEntry(): GCFStruct_AppendIntFV(first_index) failed.");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "last_index", e->pb.entry[0].motherId) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgSend_PhonebookReadEntry(): GCFStruct_AppendIntFV(last_index) failed.");
            ok = 0;
        } else if (RemoteCtrl_SendGcfStruct(s, gcf) == 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_PhonebookReadEntry: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
