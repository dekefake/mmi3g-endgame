/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GRemoteCtrl_PostMsg(struct RcSrv *c, unsigned int id, const void *data, int len) __asm__("FUN_0810e414");
void AT_SendError(struct GRemoteCtrl *grc, unsigned int code) __asm__("FUN_081193e4");
int AT_Command(struct GRemoteCtrl *grc, unsigned int cmd, const void *data, int len) __asm__("FUN_08118fbc");
int GRemoteCtrl_SetCmd(struct GRemoteCtrl *grc, unsigned int cmd, int start) __asm__("FUN_0810742c");
int GRemote_onSendResp(struct GRemoteCtrl *grc, unsigned int cmd, const void *data, int len) __asm__("FUN_081074d0");
int GRemoteCtrl_SendCmd(struct GRemoteCtrl *grc, unsigned int cmd, const void *data, int len) __asm__("FUN_081074e4");

int GRemoteCtrl_SetCmd(struct GRemoteCtrl *grc, unsigned int cmd, int start)
{
    char buf[100];
    struct RcSrv *s = grc->owner;
    int ret = 2;

    if (start == 1) {
        if (grc->cmd != 0) {
        if (grc->cmd == cmd) {
            StarRec_PAL_sprintf(buf, "INFO: Command %d is retrialed!", cmd);
            CDispatcher_SendInfo2Router(s->owner, buf);
            ret = 4;
        } else {
            StarRec_PAL_sprintf(buf, "ERROR: Command %d is currently processed! New command %d", grc->cmd, cmd);
            CDispatcher_SendError2Router(s->owner, buf);
            ret = 3;
        }
        } else
            grc->cmd = cmd;
    } else {
        if (grc->cmd == 0) {
            StarRec_PAL_sprintf(buf, "WARNING: Currently is no command processed!");
            CDispatcher_SendInfo2Router(s->owner, buf);
            ret = 5;
        }
        grc->cmd = 0;
    }
    return ret;
}

int GRemote_onSendResp(struct GRemoteCtrl *grc, unsigned int cmd, const void *data, int len)
{
    return AT_Command(grc, cmd, data, len);
}

int GRemoteCtrl_SendCmd(struct GRemoteCtrl *grc, unsigned int cmd, const void *data, int len)
{
    int ret;
    int (*set)(struct GRemoteCtrl *, unsigned int, int) = GRemoteCtrl_SetCmd;

    switch (set(grc, cmd, 1)) {
    case 2:
        if (cmd <= 91) {
            ret = GRemoteCtrl_PostMsg(grc->owner, cmd, data, len);
            if (ret != 2)
                set(grc, cmd, 0);
        } else {
            ret = GRemote_onSendResp(grc, cmd, data, len);
            set(grc, cmd, 0);
        }
        break;
    case 4:
        ret = 1;
        break;
    default:
        AT_SendError(grc, 0x102);
        ret = 1;
    }
    return ret;
}
