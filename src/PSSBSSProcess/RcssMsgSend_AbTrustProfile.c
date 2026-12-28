/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
const char *RcssEnum_ToName(const struct RcssEnum *t, int value) __asm__("FUN_08107bb0");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_AbTrustProfile(struct RcssSrv *s, int *mode) __asm__("FUN_08114240");

const struct RcssEnum Rcss_abTrustEnum[] __asm__("d_08303f58") = {
    { 1, "TRUST_PROFILE" },
    { 2, "REMOVE_PROFILE" },
    { 0 },
};

int RcssMsgSend_AbTrustProfile(struct RcssSrv *s, int *mode)
{
    char dst[52];
    int ok = 1;
    void *gcf;
    const char *type;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbTrustProfile: No BTHS server started yet!");
        ok = 0;
    } else if (mode == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbTrustProfile: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_AB_TrustProfile");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbTrustProfile: Got no GCFStruct!");
        ok = 0;
    } else {
        type = RcssEnum_ToName(Rcss_abTrustEnum, *mode);
        if (type == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbTrustProfile: Not a valid AB_TRUST_MODE");
            ok = 0;
        } else if (GCFStruct_AppendIdentFV(gcf, "trust_mode", type) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgSend_AbTrustProfile: Error appending data AB_TRUST_MODE.");
            ok = 0;
        } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbTrustProfile: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
