/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct PhoneCtrl_sysCall {
    struct PhoneCtrl *m;
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int PhoneCtrl_SendGCFResp(struct PhoneCtrl *m, void *resp, const char *name, const char *value) __asm__("FUN_08149a3c");
void PCtrl_GcfMsgMgr_Call_GetModemsCB(void) __asm__("FUN_08141188");

int sPCtrl_SysCallGetModemsCallback(struct PhoneCtrl *m, int *call) __asm__("FUN_0814b73c");

int sPCtrl_SysCallGetModemsCallback(struct PhoneCtrl *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    struct PhoneCtrl_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_SysCallGetModemsCallback(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_SysCallGetModemsCallback(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_SysCallGetModemsCallback(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        sc = internStarRec_PAL_malloc(8);
        if (sc == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPCtrl_SysCallGetModemsCallback(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, PCtrl_GcfMsgMgr_Call_GetModemsCB) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_SysCallGetModemsCallback(), function call GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret != 0) {
            if (PhoneCtrl_SendGCFResp(m, resp, "result", "PHONE_CTRL_ERROR") != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_SysCallGetModemsCallback(): function call PCtrl_SendGCFResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
