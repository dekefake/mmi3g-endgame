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
int RcssMsgSend_HandsFreeOnOff(struct RcssSrv *s, const unsigned char *mode) __asm__("FUN_0810f478");

const struct RcssEnum Rcss_hfModeEnum[] __asm__("d_08303d98") = {
    { 0, "HANDSFREE_ON" },
    { 1, "HANDSFREE_OFF" },
    { 2, "HANDSFREE_OFF_OTHER" },
    { 0 },
};

int RcssMsgSend_HandsFreeOnOff(struct RcssSrv *s, const unsigned char *mode)
{
    char dst[52];
    void *gcf;
    int ok = 1;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "No BTHS server started yet!");
        return 0;
    }
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_SetHandsfree");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_HandsFreeOnOff: Got no GCFStruct!");
        ok = 0;
    } else {
        if (GCFStruct_AppendIdentFV(gcf, "mode", RcssEnum_ToName(Rcss_hfModeEnum, *mode)) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_HandsFreeOnOff: Not able to add item to message!");
            ok = 0;
        } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_HandsFreeOnOff: Unable to send message!");
            ok = 0;
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
