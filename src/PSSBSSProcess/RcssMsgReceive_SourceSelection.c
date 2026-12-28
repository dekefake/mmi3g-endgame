/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
int RcssMsgReceive_SourceSelection(struct RcssSrv *s, void *msg) __asm__("FUN_0810e19c");

const struct RcssEnum Rcss_sourceSelectionEnum[] __asm__("d_08303df0") = {
    { 0, "SSEL_SIM" },
    { 1, "SSEL_TELEPHONE" },
    { 2, "SSEL_SIMANDTEL" },
    { 3, "SSEL_VCARD" },
    { 4, "SSEL_VCARDANDSIM" },
    { 5, "SSEL_VCARDANDTEL" },
    { 6, "SSEL_VCARDANDSIMANDTEL" },
    { 7, "SSEL_NONE" },
    { 8, "SSEL_UNKNOWN" },
    { 0 },
};

int RcssMsgReceive_SourceSelection(struct RcssSrv *s, void *msg)
{
    const char *sel = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SourceSelection(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "source_selection", &sel) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_SourceSelection(): GCFStruct_GetIdentifier(source_selection) failed.");
        }
        if (ok != 0) {
            s->grc->data.sourceSelection = RcssEnum_ToValue(Rcss_sourceSelectionEnum, sel);
            if (GRemote_onSendResp(s->grc, 197, 0, 0) == 0) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SourceSelection(): GRemote_onSendResp (GREMOTE_CMD_SourceSelection) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
