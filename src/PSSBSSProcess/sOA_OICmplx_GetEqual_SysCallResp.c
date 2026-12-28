/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int objectId;
    int cmplxTypeId;
    void **items;
    int count;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(void *list, const char *value) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendListFV(void *list, void *sub) __asm__("GCFStruct_AppendListFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int OAResult_toStr(int v, const char **out) __asm__("FUN_080c0bc4");

int sOA_OICmplx_GetEqual_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_080734fc");

int sOA_OICmplx_GetEqual_SysCallResp(struct OA_sysCall *pData)
{
    int ret = 0;
    void *sub = 0;
    const char *resultStr = "OA_RESULT_SYSTEM_ERROR";
    void *list = 0;
    char *str = 0;
    unsigned int n;
    unsigned int j;
    int i = 0;

    if (pData == 0) {
        ret = 1;
    } else if (pData->pOA == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_OICmplx_GetEqual_SysCallResp(), invalid parameter \"pData->pOA\".");
    } else if (pData->pRespGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_OICmplx_GetEqual_SysCallResp(), invalid parameter \"pData->pRespGCFStruct\".");
    } else {
        if (OAResult_toStr(pData->result, &resultStr) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetEqual_SysCallResp(), function OA_ObjectAccessResultString() failed.");
        } else if (GCFStruct_InitListFV(&list, "field_list_list") != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetEqual_SysCallResp(), function call GCFStruct_InitListFV(field_list_list) failed.");
        } else {
            for (i = 0; i < pData->count && ret != 1; i++) {
                if (GCFStruct_InitListFV(&sub, 0) != 0) {
                    ret = 1;
                    resultStr = "OA_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(pData->pOA->owner,
                        "sOA_OICmplx_GetEqual_SysCallResp(), function call GCFStruct_InitListFV() failed.");
                } else {
                    j = 0;
                    n = 0;
                    if (GCFStrArray_GetNumOfItems(pData->items[i], &n) != 0) {
                        ret = 1;
                        resultStr = "OA_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(pData->pOA->owner,
                            "sOA_OICmplx_GetEqual_SysCallResp(), function call GCFStrArray_GetNumOfItems() failed.");
                    } else {
                        while (j < n && ret != 1) {
                            if (GCFStrArray_Get(pData->items[i], j, &str) != 0) {
                                ret = 1;
                                resultStr = "OA_RESULT_SYSTEM_ERROR";
                                CDispatcher_SendError2Router(pData->pOA->owner,
                                    "sOA_OICmplx_GetEqual_SysCallResp(), function call GCFStrArray_GetNumOfItems() failed.");
                            } else if (GCFStruct_AppendStringListFV(sub, str) != 0) {
                                ret = 1;
                                resultStr = "OA_RESULT_SYSTEM_ERROR";
                                CDispatcher_SendError2Router(pData->pOA->owner,
                                    "sOA_OICmplx_GetEqual_SysCallResp(), function call GCFStruct_AppendIntListFV() failed.");
                            }
                            j++;
                        }
                        if (GCFStruct_AppendListFV(list, sub) != 0) {
                            ret = 1;
                            GCFStruct_FreeFV(sub);
                            resultStr = "OA_RESULT_SYSTEM_ERROR";
                            CDispatcher_SendError2Router(pData->pOA->owner,
                                "sOA_OICmplx_GetEqual_SysCallResp(), function call GCFStruct_AppendFV() failed");
                        } else
                            sub = 0;
                    }
                }
            }
        }
        if (list != 0 && GCFStruct_AppendFV(pData->pRespGCFStruct, list) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetEqual_SysCallResp(), function call GCFStruct_AppendFV() failed");
        }
        if (GCFStruct_AppendIdentFV(pData->pRespGCFStruct, "result", resultStr) != 0)
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetEqual_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        if (CDispatcher_SendGCFStruct2Router(pData->pOA->owner, pData->pRespGCFStruct) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetEqual_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        } else {
            pData->pRespGCFStruct = 0;
            ret = 0;
        }
    }
    return ret;
}
