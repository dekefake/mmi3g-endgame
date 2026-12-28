/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct ATCtx {
    char pad0[12];
    struct GRemoteCtrl *grc;
};

int AT_ParamInt(void *args, int idx, unsigned int *out) __asm__("FUN_0815852c");
int GRemoteCtrl_SendCmd(struct GRemoteCtrl *grc, unsigned int cmd, const void *data, int len) __asm__("FUN_081074e4");
int AT_Result(struct ATCtx *at, int rc) __asm__("FUN_08114cec");
int RcssAddrBookParse_ViewWnd(struct ATCtx *at, void *args) __asm__("FUN_08117e14");

int RcssAddrBookParse_ViewWnd(struct ATCtx *at, void *args)
{
    unsigned int view[2];
    int ok = 1;
    struct GRemoteCtrl *grc = at != 0 ? at->grc : 0;
    int rc;

    if (grc == 0)
        return 1;
    if ((rc = AT_ParamInt(args, 0, &view[0])) != 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner,
                "RcssAddrBookParse_ViewWnd: ATCParserParam_GetUInt (nEntryId) failed.");
        ok = 0;
    } else if ((rc = AT_ParamInt(args, 1, &view[1])) != 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner,
                "RcssAddrBookParse_ViewWnd: ATCParserParam_GetUInt (nMovement) failed.");
        ok = 0;
    } else if (GRemoteCtrl_SendCmd(grc, 77, view, 0) == 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner,
                "RcssAddrBookParse_ViewWnd: GRemote_onParserCommand failed.");
        ok = 0;
    }
    if (rc == 0 && (ok ^ 1))
        rc = 2;
    return AT_Result((struct ATCtx *)grc->link, rc);
}
