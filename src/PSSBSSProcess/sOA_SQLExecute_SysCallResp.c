/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    void *sql;
    char **table;
    int rows;
    int cols;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(void *list, const char *value) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendListFV(void *list, void *sub) __asm__("GCFStruct_AppendListFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int OAResult_toStr(int v, const char **out) __asm__("FUN_080c0bc4");

int sOA_SQLExecute_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0806ca3c");

int sOA_SQLExecute_SysCallResp(struct OA_sysCall *pData)
{
    int ret = 0;
    void *names = 0;
    const char *resultStr = "OA_RESULT_SYSTEM_ERROR";
    void *sub = 0;
    void *values = 0;
    int i;
    int j;
    int row = 0;

    if (pData == 0) {
        ret = 1;
    } else if (pData->pOA == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_SQLExecute_SysCallResp(), invalid parameter \"pData->pOA\".");
    } else if (pData->pRespGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_SQLExecute_SysCallResp(), invalid parameter \"pData->pRespGCFStruct\".");
    } else {
        if (OAResult_toStr(pData->result, &resultStr) == 1) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_SQLExecute_SysCallResp(), function OA_ObjectAccessResultString() failed.");
        } else if (GCFStruct_InitListFV(&names, "field_name_list") != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_SQLExecute_SysCallResp(), function call GCFStruct_InitListFV(field_name_list) failed.");
        } else if (GCFStruct_InitListFV(&values, "field_value_list_list") != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_SQLExecute_SysCallResp(), function call GCFStruct_InitListFV(field_value_list_list) failed.");
        } else {
            for (i = 0; i < pData->cols && !ret; i++) {
                if (GCFStruct_AppendStringListFV(names, pData->table[i]) != 0) {
                    ret = 1;
                    resultStr = "OA_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(pData->pOA->owner,
                        "sOA_SQLExecute_SysCallResp(), function call GCFStruct_AppendIntListFV() failed.");
                }
            }
            for (row = 1; row < pData->rows && !ret; row++) {
                if (GCFStruct_InitListFV(&sub, 0) != 0) {
                    ret = 1;
                    resultStr = "OA_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(pData->pOA->owner,
                        "sOA_SQLExecute_SysCallResp(), function call GCFStruct_InitListFV() failed.");
                } else {
                    for (j = 0; j < pData->cols && !ret; j++) {
                        if (GCFStruct_AppendStringListFV(sub, pData->table[row * pData->cols + j]) != 0) {
                            ret = 1;
                            resultStr = "OA_RESULT_SYSTEM_ERROR";
                            CDispatcher_SendError2Router(pData->pOA->owner,
                                "sOA_SQLExecute_SysCallResp(), function call GCFStruct_AppendIntListFV() failed.");
                        }
                    }
                }
                if (GCFStruct_AppendListFV(values, sub) != 0) {
                    ret = 1;
                    GCFStruct_FreeFV(sub);
                    resultStr = "OA_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(pData->pOA->owner,
                        "sOA_SQLExecute_SysCallResp(), function call GCFStruct_AppendFV() failed");
                } else
                    sub = 0;
            }
        }
        if (GCFStruct_AppendIntFV(pData->pRespGCFStruct, "rows",
                                  pData->rows != 0 || pData->cols != 0 ? pData->rows - 1 : pData->rows) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_SQLExecute_SysCallResp(), function call GCFStruct_AppendIntFV(rows) failed.");
        }
        if (GCFStruct_AppendIntFV(pData->pRespGCFStruct, "cols", pData->cols) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_SQLExecute_SysCallResp(), function call GCFStruct_AppendIntFV(cols) failed.");
        }
        if (names != 0 && GCFStruct_AppendFV(pData->pRespGCFStruct, names) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            GCFStruct_FreeFV(names);
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_SQLExecute_SysCallResp(), function call GCFStruct_AppendFV(field_name_list) failed");
        }
        if (values != 0 && GCFStruct_AppendFV(pData->pRespGCFStruct, values) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            GCFStruct_FreeFV(values);
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_SQLExecute_SysCallResp(), function call GCFStruct_AppendFV(field_value_list_list) failed");
        }
        if (GCFStruct_AppendIdentFV(pData->pRespGCFStruct, "result", resultStr) != 0)
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_SQLExecute_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        if (CDispatcher_SendGCFStruct2Router(pData->pOA->owner, pData->pRespGCFStruct) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_SQLExecute_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        } else {
            pData->pRespGCFStruct = 0;
            ret = 0;
        }
    }
    return ret;
}
