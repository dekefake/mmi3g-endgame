/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int RcssSwDl_Init(struct GRemoteCtrl *grc, int mode) __asm__("FUN_08100178");
int GRemoteCtrl_SendMsg(struct GRemoteCtrl *grc, int id, const void *data, int len) __asm__("FUN_08107198");
int RcssMsgSend_Swdl(struct RcssSrv *s, int *mode) __asm__("FUN_08114364");
int RcssMsgReceive_Swdl(struct RcssSrv *s, void *msg) __asm__("FUN_0811448c");

int RcssMsgReceive_Swdl(struct RcssSrv *s, void *msg)
{
    int *mode = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_Swdl: Invalid message.");
        ok = 0;
    } else if (GCFStruct_GetInteger(msg, "mode", &mode) != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_Swdl: GCFStruct_GetInteger (SWDL_MODE) failed.");
        ok = 0;
    } else if (*mode == 1 && s->grc->swdl == 1) {
        if (RcssSwDl_Init(s->grc, 2) == 0) {
            s->grc->swdl = 0;
            GRemoteCtrl_SendMsg(s->grc, 5, 0, 1);
        }
    } else if (RcssMsgSend_Swdl(s, mode) == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_Swdl: RcssMsgSend_Swdl failed.");
        ok = 0;
    }
    return ok;
}
