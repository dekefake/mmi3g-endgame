/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *GcfClient_GetGcfStruct(struct RcssSrv *s, const char *dst) __asm__("FUN_080fd22c");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StringList_Append(void *list, void *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_AbResolveNumber(struct RcssSrv *s, char (*nums)[41], unsigned int count) __asm__("FUN_08113498");

int RcssMsgSend_AbResolveNumber(struct RcssSrv *s, char (*nums)[41], unsigned int count)
{
    unsigned int i;
    char dst[52];
    void *gcf = 0;
    void *list = 0;
    int ok = 1;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbResolveNumber: No BTHS server started yet!");
        ok = 0;
    } else if (nums == 0 || count == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbResolveNumber: Parameter error!");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    StarRec_PAL_strcpy(dst, s->server);
    StarRec_PAL_strcat(dst, "_AB_ResolveNumber");
    gcf = GcfClient_GetGcfStruct(s, dst);
    if (gcf == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbResolveNumber: Got no GCFStruct!");
        ok = 0;
    } else {
        if (GCFStruct_InitListFV(&list, "number_list") != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgSend_AbResolveNumber: Error cannot creating list AB_NUM_LIST!");
            ok = 0;
        } else {
            for (i = 0; i < count; i++) {
                if (StringList_Append(list, nums[i]) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgSend_AbResolveNumber: Error appending data AB_NUM_LIST!");
                    ok = 0;
                    break;
                }
            }
        }
        if (ok != 0) {
            if (GCFStruct_AppendFV(gcf, list) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgSend_AbResolveNumber: Error appending append FV pNumberList!");
                ok = 0;
            } else if (RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner, "RcssMsgSend_AbResolveNumber: Unable to send message!");
                ok = 0;
            }
        }
        if (ok == 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    if (ok != 0)
        return 2;
    return 0;
}
