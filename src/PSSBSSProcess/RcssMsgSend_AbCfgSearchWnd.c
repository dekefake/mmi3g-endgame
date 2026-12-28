/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssAbCfgWnd {
    int mode;
    int viewType;
    int filter;
    int sort;
    int wndSize;
    int searchWndPreSize;
    int searchWndSize;
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_AbCfgSearchWnd(struct RcssSrv *s, struct RcssAbCfgWnd *cfg) __asm__("FUN_08112f30");

int RcssMsgSend_AbCfgSearchWnd(struct RcssSrv *s, struct RcssAbCfgWnd *cfg)
{
    int ok = 1;
    char dst[52];
    void *gcf;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCfgWnd: No BTHS server started yet!");
        ok = 0;
    } else if (cfg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCfgWnd: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_AB_ConfigWindow");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCfgWnd: Got no GCFStruct!");
        ok = 0;
    } else {
        if (GCFStruct_AppendIntFV(gcf, "mode", cfg->mode) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCfgWnd: Error appending data AB_MODE.");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "view_type", cfg->viewType) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCfgWnd: Error appending data AB_VIEW_TYPE.");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "filter", cfg->filter) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCfgWnd: Error appending data AB_FILTER.");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "sort", cfg->sort) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCfgWnd: Error appending data AB_SORT.");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "wnd_size", cfg->wndSize) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCfgWnd: Error appending data AB_WND_SIZE.");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "search_wnd_size", cfg->searchWndSize) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgSend_AbCfgWnd: Error appending data AB_SEARCH_WND_SIZE.");
            ok = 0;
        } else if (GCFStruct_AppendIntFV(gcf, "search_wnd_pre_size", cfg->searchWndPreSize) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgSend_AbCfgWnd: Error appending data AB_SEARCH_WND_PRE_SIZE.");
            ok = 0;
        } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbCfgWnd: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
