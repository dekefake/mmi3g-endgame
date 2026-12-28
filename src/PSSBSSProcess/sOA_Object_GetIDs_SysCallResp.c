/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int f8;
    int f12;
    int f16;
    int f20;
    int tag;
    int result;
    int *pIDs;
    unsigned count;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int OAResult_toStr(int v, const char **out) __asm__("FUN_080c0bc4");

int sOA_Object_GetIDs_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_080705fc");

int sOA_Object_GetIDs_SysCallResp(struct OA_sysCall *pData)
{
    int ret = 0;
    const char *resultStr = "OA_RESULT_SYSTEM_ERROR";
    void *list = 0;
    unsigned i = 0;

    if (pData == 0) {
        ret = 1;
    } else if (pData->pOA == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_Object_GetIDs_SysCallResp(), invalid parameter \"pData->pOA\".");
    } else if (pData->pRespGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_Object_GetIDs_SysCallResp(), invalid parameter \"pData->pRespGCFStruct\".");
    } else {
        if (OAResult_toStr(pData->result, &resultStr) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_GetIDs_SysCallResp(), function OA_ObjectAccessResultString() failed.");
        }
        if (GCFStruct_InitListFV(&list, "id_list") != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_GetIDs_SysCallResp(), function call GCFStruct_InitListFV(id_list) failed.");
        } else {
            i = 0;
            if (pData->pIDs == 0 && pData->count != 0) {
                resultStr = "OA_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Object_GetIDs_SysCallResp(), \"pData->pIDs\" may not be zero.");
            } else {
                for (; i < pData->count; i++) {
                    if (GCFStruct_AppendIntListFV(list, pData->pIDs[i]) != 0) {
                        resultStr = "OA_RESULT_SYSTEM_ERROR";
                        i = pData->count;
                        CDispatcher_SendError2Router(pData->pOA->owner,
                            "sOA_Object_GetIDs_SysCallResp(), function call GCFStruct_AppendIntListFV() failed.");
                    }
                }
            }
        }
        if (GCFStruct_AppendIntFV(pData->pRespGCFStruct, "tag", pData->tag) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_GetIDs_SysCallResp(), function call GCFStruct_AppendIntFV(tag) failed.");
        }
        if (list != 0 && GCFStruct_AppendFV(pData->pRespGCFStruct, list) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_GetIDs_SysCallResp(), function call GCFStruct_AppendFV() failed.");
        }
        if (GCFStruct_AppendIdentFV(pData->pRespGCFStruct, "result", resultStr) != 0)
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_GetIDs_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        if (CDispatcher_SendGCFStruct2Router(pData->pOA->owner, pData->pRespGCFStruct) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_GetIDs_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        } else {
            pData->pRespGCFStruct = 0;
            ret = 0;
        }
    }
    return ret;
}
