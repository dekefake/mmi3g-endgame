/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

const char *RcssEnum_ToName(const struct RcssEnum *t, int value) __asm__("FUN_08107bb0");
int RemoteCtrl_SendGCFResp(struct RcssSrv *c, void *gcf, const char *ident, const char *value) __asm__("FUN_080fd4f0");
int RemoteCtrl_SwitchAudio(struct RcssSrv *s, int on) __asm__("FUN_080fec90");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int RcssMsgSend_RespSetAudio(struct RcssSrv *s, const int *result) __asm__("FUN_081082dc");
int RcssMsgReceive_SetAudio(void *p, void *msg) __asm__("FUN_081083b4");

extern const struct RcssEnum Rcss_resultEnum[] __asm__("d_08304478");

int RcssMsgSend_RespSetAudio(struct RcssSrv *s, const int *result)
{
    int ok = 1;

    if (s == 0)
        return 0;
    if (*result != 0xffff) {
        if (s->grc->cfg.f84 == 1)
            s->grc->cfg.f84 = 0;
        else if (s->grc->cfg.f84 == 3)
            s->grc->cfg.f84 = 2;
    } else {
        if (s->grc->cfg.f84 == 1)
            s->grc->cfg.f84 = 2;
        else if (s->grc->cfg.f84 == 3)
            s->grc->cfg.f84 = 0;
    }
    if (s->pending == 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgSend_RespSetAudio(): Expected response message not available!");
        ok = 0;
    } else {
        if (RemoteCtrl_SendGCFResp(s, s->pending, "result", RcssEnum_ToName(Rcss_resultEnum, *result)) != 0) {
            GCFStruct_FreeGCFStruct(s->pending);
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_RespSetAudio(): RemoteCtrl_SendGCFResp () failed.");
            ok = 0;
        }
        s->pending = 0;
    }
    return ok * 2;
}

int RcssMsgReceive_SetAudio(void *p, void *msg)
{
    int *sw = 0;
    void *resp;
    int result;
    int ok = 1;
    struct RcssSrv *s = p;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SetAudio(): invalid message.");
        ok = 0;
    } else if (GCFStruct_GetInteger(msg, "switch", &sw) != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SetAudio(): GCFStruct_GetInteger(switchOn) failed.");
        ok = 0;
    } else {
        resp = 0;
        if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SetAudio(): GCFStruct_CreateRespHeader failed.");
            ok = 0;
        } else if (s->pending != 0) {
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_SetAudio(): AudioRequired message already in process.");
            if (RemoteCtrl_SendGCFResp(s, resp, "result", "BTHS_RESULT_NOT_ALLOWED") != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SetAudio(): RemoteCtrl_SendGCFResp () failed.");
                ok = 0;
            }
        } else {
            s->pending = resp;
            if (*sw > 0)
                s->grc->cfg.f84 = 1;
            else
                s->grc->cfg.f84 = 3;
            if (RemoteCtrl_SwitchAudio(s, *sw > 0) != 0) {
                result = 0;
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SetAudio(): RemoteCtrl_SwitchAudio failed.");
                ok = 0;
                if (RcssMsgSend_RespSetAudio(s, &result) == 0 && s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_SetAudio(): RcssMsgSend_RespSetAudio () failed.");
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
