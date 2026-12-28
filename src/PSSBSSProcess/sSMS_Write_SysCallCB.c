/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct SMS_writeCall {
    struct SMS *m;
    void *resp;
    int objectId;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetFVInteger(void *root, const char *name, int **value) __asm__("GCFStruct_GetFVInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int SMS_Write_SysCallResp(struct SMS *m, void *resp, int result) __asm__("FUN_08098e40");
void SMS_GcfMsgMgr_Call_WriteCB(void) __asm__("FUN_08093b20");

int sSMS_Write_SysCallCB(struct SMS *m, int *call) __asm__("FUN_08098ee8");

int sSMS_Write_SysCallCB(struct SMS *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    int *objectId = 0;
    int result = 4;
    struct SMS_writeCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_Write_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_Write_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_Write_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetFVInteger((void *)call[6], "object_id", &objectId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_Write_SysCallCB(), function call GCFStruct_GetFVInteger() failed for parameter object_id.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            ret = 1;
            result = 5;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_Write_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            sc->objectId = *objectId;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, SMS_GcfMsgMgr_Call_WriteCB) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                result = 5;
                CDispatcher_SendError2Router(m->owner, "sSMS_Write_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (SMS_Write_SysCallResp(m, resp, result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_Write_SysCallCB(), function call SMS_Write_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
