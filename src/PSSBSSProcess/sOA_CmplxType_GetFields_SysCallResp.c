/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
};

struct OA_field {
    int id;
    char name[260];
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int cmplxTypeId;
    int result;
    struct OA_field *fields;
    int count;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(void *list, const char *value) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int OAResult_toStr(int v, const char **out) __asm__("FUN_080c0bc4");

int sOA_CmplxType_GetFields_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0806d2e4");

int sOA_CmplxType_GetFields_SysCallResp(struct OA_sysCall *pData)
{
    int ret = 0;
    const char *resultStr = "OA_RESULT_SYSTEM_ERROR";
    void *list = 0;
    int i = 0;

    if (pData == 0) {
        ret = 1;
    } else if (pData->pOA == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_CmplxType_GetFields_SysCallResp(), invalid parameter \"pData->pOA\".");
    } else if (pData->pRespGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_CmplxType_GetFields_SysCallResp(), invalid parameter \"pData->pRespGCFStruct\".");
    } else {
        if (OAResult_toStr(pData->result, &resultStr) != 0) {
            ret = 1;
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetFields_SysCallResp(), function OA_ObjectAccessResultString() failed.");
        }
        if (GCFStruct_InitListFV(&list, "field_list") != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetFields_SysCallResp(), function call GCFStruct_InitListFV(field_list) failed.");
        } else {
            while (i < pData->count && ret != 1) {
                if (GCFStruct_AppendStringListFV(list, pData->fields[i].name) != 0) {
                    ret = 1;
                    resultStr = "OA_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(pData->pOA->owner,
                        "sOA_CmplxType_GetFields_SysCallResp(), function call GCFStruct_AppendStringListFV() failed.");
                }
                i++;
            }
        }
        if (list != 0 && GCFStruct_AppendFV(pData->pRespGCFStruct, list) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetFields_SysCallResp(), function call GCFStruct_AppendFV() failed");
        }
        if (GCFStruct_AppendIdentFV(pData->pRespGCFStruct, "result", resultStr) != 0)
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetFields_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        if (CDispatcher_SendGCFStruct2Router(pData->pOA->owner, pData->pRespGCFStruct) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetFields_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        } else {
            pData->pRespGCFStruct = 0;
            ret = 0;
        }
    }
    return ret;
}
