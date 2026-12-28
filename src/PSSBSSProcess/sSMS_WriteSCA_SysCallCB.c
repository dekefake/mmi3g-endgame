/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct SMS_writeSCACall {
    struct SMS *m;
    void *resp;
    char number[64];
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetFVString(void *root, const char *name, const char **value) __asm__("GCFStruct_GetFVString");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetFVInteger(void *root, const char *name, int **value) __asm__("GCFStruct_GetFVInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int SMS_WriteSCA_SysCallResp(struct SMS *m, void *resp, int result) __asm__("FUN_08099020");
void SMS_GcfMsgMgr_Call_WriteSCACB(void) __asm__("FUN_08091738");

int sSMS_WriteSCA_SysCallCB(struct SMS *m, int *call) __asm__("FUN_080990c8");

int sSMS_WriteSCA_SysCallCB(struct SMS *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *number = 0;
    int *type = 0;
    int result = 4;
    struct SMS_writeSCACall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_WriteSCA_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_WriteSCA_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_WriteSCA_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetFVString((void *)call[6], "number", &number) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_Write_SysCallCB(), function call GCFStruct_GetFVString() failed for parameter number.");
        } else if (GCFStruct_GetFVInteger((void *)call[6], "number_type", &type) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_Write_SysCallCB(), function call GCFStruct_GetFVInteger() failed for parameter number_type.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            ret = 1;
            result = 5;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_WriteSCA_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            StarRec_PAL_strncpy(sc->number, number, sizeof(sc->number));
            sc->number[sizeof(sc->number) - 1] = 0;
            sc->type = *type;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, SMS_GcfMsgMgr_Call_WriteSCACB) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                result = 5;
                CDispatcher_SendError2Router(m->owner, "sSMS_WriteSCA_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (SMS_WriteSCA_SysCallResp(m, resp, result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_WriteSCA_SysCallCB(), function call SMS_WriteSCA_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
