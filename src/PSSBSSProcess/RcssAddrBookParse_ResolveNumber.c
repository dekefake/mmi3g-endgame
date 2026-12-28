/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct ATCtx {
    char pad0[12];
    struct GRemoteCtrl *grc;
};

void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int AT_ParamInt(void *args, int idx, unsigned int *out) __asm__("FUN_0815852c");
int AT_ParamString(void *args, int idx, char *buf, int len, unsigned int *outlen) __asm__("FUN_08158330");
int GRemoteCtrl_SendCmd(struct GRemoteCtrl *grc, unsigned int cmd, const void *data, int len) __asm__("FUN_081074e4");
int AT_Result(struct ATCtx *at, int rc) __asm__("FUN_08114cec");
int RcssAddrBookParse_ResolveNumber(struct ATCtx *at, void *args) __asm__("FUN_081184e8");

int RcssAddrBookParse_ResolveNumber(struct ATCtx *at, void *args)
{
    unsigned int count;
    unsigned int len;
    int ok = 1;
    char *list = 0;
    unsigned int i;
    struct GRemoteCtrl *grc = at != 0 ? at->grc : 0;
    int rc;

    if (grc == 0)
        return 1;
    rc = AT_ParamInt(args, 0, &count);
    if (rc != 0) {
        CDispatcher_SendError2Router(grc->owner->owner,
            "RcssAddrBookParse_ResolveNumber: ATCParserParam_GetUInt (numOfParam) failed.");
        ok = 0;
    }
    if (ok != 0 && count != 0) {
        list = internStarRec_PAL_calloc(count, 41);
        if (list == 0) {
            CDispatcher_SendError2Router(grc->owner->owner,
                "RcssAddrBookParse_ResolveNumber: Can not allocate pNumberList");
            ok = 0;
        } else
            StarRec_PAL_memset(list, 0, count * 41);
    }
    if (ok != 0) {
        for (i = 0; i < count; i++) {
            rc = AT_ParamString(args, i + 1, list + i * 41, 41, &len);
            if (rc != 0) {
                if (grc != 0)
                    CDispatcher_SendError2Router(grc->owner->owner,
                        "RcssAddrBookParse_ResolveNumber: ATCParserParam_GetString (pNumberList) failed.");
                ok = 0;
                break;
            }
        }
    }
    if (ok != 0) {
        if (GRemoteCtrl_SendCmd(grc, 80, list, count) == 0) {
            if (grc != 0)
                CDispatcher_SendError2Router(grc->owner->owner,
                    "RcssAddrBookParse_ResolveNumber: GRemote_onParserCommand failed.");
            ok = 0;
        }
    }
    if (list != 0)
        internStarRec_PAL_free(list);
    if (rc == 0 && (ok ^ 1))
        rc = 2;
    return AT_Result((struct ATCtx *)grc->link, rc);
}
