/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataCtrl {
    void *owner;
    char pad4[0x4c - 4];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct DataCtrl_sysCall {
    struct DataCtrl *m;
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DataCtrl_Common_SysCallResp(struct DataCtrl *m, void *resp, const char *name, const char *value) __asm__("FUN_08060dc8");
void DataCtrl_GcfMsgMgr_Call_GetPhonebooksCB(void) __asm__("FUN_080b5014");

int sDataCtrl_GetPhonebooks_SysCallCB(struct DataCtrl *m, int *call) __asm__("FUN_08060e64");

int sDataCtrl_GetPhonebooks_SysCallCB(struct DataCtrl *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    struct DataCtrl_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataCtrl_GetPhonebooks_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataCtrl_GetPhonebooks_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataCtrl_GetPhonebooks_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        sc = internStarRec_PAL_malloc(sizeof(*sc));
        if (sc == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataCtrl_GetPhonebooks_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DataCtrl_GcfMsgMgr_Call_GetPhonebooksCB) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataCtrl_GetPhonebooks_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret != 0) {
            if (DataCtrl_Common_SysCallResp(m, resp, "result", "DATA_CTRL_ERROR") != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDataCtrl_GetPhonebooks_SysCallCB(): function call DataCtrl_Common_SysCallResp() failed.");
            }
        }
    }
    return ret;
}
