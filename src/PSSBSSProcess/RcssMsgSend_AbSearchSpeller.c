/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssAbSearchSpeller {
    int mode;
    char character[1];
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
const char *RcssEnum_ToName(const struct RcssEnum *t, int value) __asm__("FUN_08107bb0");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_AbSearchSpeller(struct RcssSrv *s, struct RcssAbSearchSpeller *sp) __asm__("FUN_0811334c");

const struct RcssEnum Rcss_abSpellerModeEnum[] __asm__("d_08303f70") = {
    { 0, "SPELLER_ADD" },
    { 1, "SPELLER_REMOVE" },
    { 2, "SPELLER_FLUSH" },
    { 3, "SPELLER_REPLACE" },
    { 0 },
};

int RcssMsgSend_AbSearchSpeller(struct RcssSrv *s, struct RcssAbSearchSpeller *sp)
{
    int ok = 1;
    char dst[52];
    void *gcf;
    const char *mode;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbSearchSpeller: No BTHS server started yet!");
        ok = 0;
    } else if (sp == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbSearchSpeller: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_AB_SearchSpeller");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbSearchSpeller: Got no GCFStruct!");
        ok = 0;
    } else {
        mode = RcssEnum_ToName(Rcss_abSpellerModeEnum, sp->mode);
        if (mode == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbSearchSpeller: Not a valid AB_SPELLER_MODE");
            ok = 0;
        } else if (GCFStruct_AppendIdentFV(gcf, "speller_mode", mode) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgSend_AbSearchSpeller: Error appending data AB_SPELLER_MODE.");
            ok = 0;
        } else if (GCFStruct_AppendStringFV(gcf, "character", sp->character) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgSend_AbSearchSpeller: Error appending data AB_CHARACTER.");
            ok = 0;
        } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbSearchSpeller: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
