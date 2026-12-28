/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
};

struct OA_item {
    int id;
    void *fields;
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int objectId;
    struct OA_item *items;
    int count;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendStringListFV(void *list, const char *value) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendListFV(void *list, void *sub) __asm__("GCFStruct_AppendListFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int OAResult_toStr(int v, const char **out) __asm__("FUN_080c0bc4");

int sOA_OICmplx_GetAll_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_08072214");

int sOA_OICmplx_GetAll_SysCallResp(struct OA_sysCall *pData)
{
    int ret = 0;
    void *idList = 0;
    const char *resultStr = "OA_RESULT_SYSTEM_ERROR";
    void *sub = 0;
    void *fieldListList = 0;
    char *str = 0;
    unsigned int n;
    unsigned int j;
    int i = 0;

    if (pData == 0) {
        ret = 1;
    } else if (pData->pOA == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_OICmplx_GetAll_SysCallResp(), invalid parameter \"pData->pOA\".");
    } else if (pData->pRespGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_OICmplx_GetAll_SysCallResp(), invalid parameter \"pData->pRespGCFStruct\".");
    } else {
        if (OAResult_toStr(pData->result, &resultStr) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetAll_SysCallResp(), function OA_ObjectAccessResultString() failed.");
        } else if (GCFStruct_InitListFV(&idList, "cmplx_type_id_list") != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetAll_SysCallResp(), function call GCFStruct_InitListFV(cmplx_type_id_list) failed.");
        } else if (GCFStruct_InitListFV(&fieldListList, "field_list_list") != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetAll_SysCallResp(), function call GCFStruct_InitListFV(field_list_list) failed.");
        } else {
            for (i = 0; i < pData->count && ret != 1; i++) {
                if (GCFStruct_AppendIntListFV(idList, pData->items[i].id) != 0) {
                    ret = 1;
                    resultStr = "OA_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(pData->pOA->owner,
                        "sOA_OICmplx_GetAll_SysCallResp(), function call GCFStruct_AppendIntListFV() failed.");
                } else if (GCFStruct_InitListFV(&sub, 0) != 0) {
                    ret = 1;
                    resultStr = "OA_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(pData->pOA->owner,
                        "sOA_OICmplx_GetAll_SysCallResp(), function call GCFStruct_InitListFV() failed.");
                } else {
                    j = 0;
                    n = 0;
                    if (GCFStrArray_GetNumOfItems(pData->items[i].fields, &n) != 0) {
                        ret = 1;
                        resultStr = "OA_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(pData->pOA->owner,
                            "sOA_OICmplx_GetAll_SysCallResp(), function call GCFStrArray_GetNumOfItems() failed.");
                    } else {
                        while (j < n && ret != 1) {
                            if (GCFStrArray_Get(pData->items[i].fields, j, &str) != 0) {
                                ret = 1;
                                resultStr = "OA_RESULT_SYSTEM_ERROR";
                                CDispatcher_SendError2Router(pData->pOA->owner,
                                    "sOA_OICmplx_GetAll_SysCallResp(), function call GCFStrArray_GetNumOfItems() failed.");
                            } else if (GCFStruct_AppendStringListFV(sub, str) != 0) {
                                ret = 1;
                                resultStr = "OA_RESULT_SYSTEM_ERROR";
                                CDispatcher_SendError2Router(pData->pOA->owner,
                                    "sOA_OICmplx_GetAll_SysCallResp(), function call GCFStruct_AppendIntListFV() failed.");
                            }
                            j++;
                        }
                        if (GCFStruct_AppendListFV(fieldListList, sub) != 0) {
                            ret = 1;
                            GCFStruct_FreeFV(sub);
                            resultStr = "OA_RESULT_SYSTEM_ERROR";
                            CDispatcher_SendError2Router(pData->pOA->owner,
                                "sOA_OICmplx_GetAll_SysCallResp(), function call GCFStruct_AppendFV() failed");
                        } else
                            sub = 0;
                    }
                }
            }
        }
        if (idList != 0 && GCFStruct_AppendFV(pData->pRespGCFStruct, idList) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetAll_SysCallResp(), function call GCFStruct_AppendFV() failed");
        }
        if (fieldListList != 0 && GCFStruct_AppendFV(pData->pRespGCFStruct, fieldListList) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetAll_SysCallResp(), function call GCFStruct_AppendFV() failed");
        }
        if (GCFStruct_AppendIdentFV(pData->pRespGCFStruct, "result", resultStr) != 0)
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetAll_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        if (CDispatcher_SendGCFStruct2Router(pData->pOA->owner, pData->pRespGCFStruct) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_OICmplx_GetAll_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        } else {
            pData->pRespGCFStruct = 0;
            ret = 0;
        }
    }
    return ret;
}
