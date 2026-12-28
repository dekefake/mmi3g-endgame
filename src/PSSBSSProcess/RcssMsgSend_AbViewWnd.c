/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssAbViewWnd {
    int entryId;
    int move;
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
const char *RcssEnum_ToName(const struct RcssEnum *t, int value) __asm__("FUN_08107bb0");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_AbViewWnd(struct RcssSrv *s, struct RcssAbViewWnd *v) __asm__("FUN_081130f8");

const struct RcssEnum Rcss_abMoveEnum[] __asm__("d_08303f98") = {
    { 0, "current_page" },
    { 1, "next_page" },
    { 2, "previous_page" },
    { 3, "last_page" },
    { 4, "first_page" },
    { 0 },
};

int RcssMsgSend_AbViewWnd(struct RcssSrv *s, struct RcssAbViewWnd *v)
{
    int ok = 1;
    char dst[52];
    void *gcf;
    const char *name;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbViewWnd: No BTHS server started yet!");
        ok = 0;
    } else if (v == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbViewWnd: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_AB_ViewWindow");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbViewWnd: Got no GCFStruct!");
        ok = 0;
    } else {
        if (GCFStruct_AppendIntFV(gcf, "entry_id", v->entryId) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbViewWnd: Error appending data SMS_INDEX.");
            ok = 0;
        } else if ((name = RcssEnum_ToName(Rcss_abMoveEnum, v->move)) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbViewWnd: Not a valid AB_MOVE");
            ok = 0;
        } else if (GCFStruct_AppendIdentFV(gcf, "move", name) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbViewWnd: Error appending data AB_MOVE.");
            ok = 0;
        }
        if (ok != 0 && RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbViewWnd: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
