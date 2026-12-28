/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int state;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int OAResult_toStr(int v, const char **out) __asm__("FUN_080c0bc4");
int OAState_toStr(int v, const char **out) __asm__("FUN_080c0be0");
int sOA_GetStatus_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0806c6e0");

int sOA_GetStatus_SysCallResp(struct OA_sysCall *pData)
{
    int ret;
    const char *resultStr = "OA_RESULT_SYSTEM_ERROR";
    const char *stateStr = "OA_STATE_NOT_REDAY";

    if (pData == 0) {
        ret = 1;
    } else if (pData->pOA == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_GetStatus_SysCallResp(), invalid parameter \"pData->pOA\".");
    } else if (pData->pRespGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_GetStatus_SysCallResp(), invalid parameter \"pData->pRespGCFStruct\".");
    } else {
        if (OAResult_toStr(pData->result, &resultStr) == 1) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_GetStatus_SysCallResp(), function OA_ObjectAccessResultString() failed.");
        }
        if (OAState_toStr(pData->state, &stateStr) == 1) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_GetStatus_SysCallResp(), function OA_ObjectAccessResultString() failed.");
        }
        if (GCFStruct_AppendIdentFV(pData->pRespGCFStruct, "state", stateStr) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_GetStatus_SysCallResp(), function call GCFStruct_AppendIdentFV(OA_STATE_READY) failed.");
        }
        if (GCFStruct_AppendIdentFV(pData->pRespGCFStruct, "result", resultStr) != 0)
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_GetStatus_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        if (CDispatcher_SendGCFStruct2Router(pData->pOA->owner, pData->pRespGCFStruct) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_GetStatus_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        } else {
            pData->pRespGCFStruct = 0;
            ret = 0;
        }
    }
    return ret;
}
