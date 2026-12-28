/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
const char *RcssEnum_ToName(const struct RcssEnum *t, int value) __asm__("FUN_08107bb0");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_SwdlProgress(struct RcssSrv *s, int *state, int percent) __asm__("FUN_081148b8");

const struct RcssEnum Rcss_swdlStateEnum[] __asm__("d_08303db8") = {
    { 0, "idle" },
    { 1, "idle" },
    { 2, "idle" },
    { 3, "download" },
    { 4, "erase" },
    { 5, "flash" },
    { 0 },
};

int RcssMsgSend_SwdlProgress(struct RcssSrv *s, int *state, int percent)
{
    void *evt = 0;
    int ok = 1;
    const char *name;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlProgress: No BTHS server started yet!");
        ok = 0;
    } else if (state == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlProgress: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    if (GCFStruct_CreateEvnt(s->server, "BTHS_EV_SWDLPROGRESS", &evt) != 0 || evt == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlProgress: Got no GCFStruct!");
        ok = 0;
    } else if ((name = RcssEnum_ToName(Rcss_swdlStateEnum, *state)) == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlProgress: Not a valid SwdlState");
        ok = 0;
    } else if (GCFStruct_AppendIdentFV(evt, "state", name) != 0
               || GCFStruct_AppendIntFV(evt, "percent", percent) != 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlProgress: Error appending data!");
        ok = 0;
    } else if (RemoteCtrl_SendGcfMsg(s, evt) == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlProgress: Unable to send message!");
        ok = 0;
    }
    if (ok == 0 && evt != 0) {
        GCFStruct_FreeGCFStruct(evt);
        return 0;
    }
    return 3;
}
