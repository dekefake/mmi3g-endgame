/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
};

struct OA_cmplxType {
    int id;
    char name[256];
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int result;
    struct OA_cmplxType *types;
    int count;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendStringListFV(void *list, const char *value) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int OAResult_toStr(int v, const char **out) __asm__("FUN_080c0bc4");

int sOA_CmplxType_GetAll_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0806cf10");

int sOA_CmplxType_GetAll_SysCallResp(struct OA_sysCall *pData)
{
    int ret = 0;
    void *idList = 0;
    const char *resultStr = "OA_RESULT_SYSTEM_ERROR";
    void *typeList = 0;
    int i = 0;

    if (pData == 0) {
        ret = 1;
    } else if (pData->pOA == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_CmplxType_GetAll_SysCallResp(), invalid parameter \"pData->pOA\".");
    } else if (pData->pRespGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_CmplxType_GetAll_SysCallResp(), invalid parameter \"pData->pRespGCFStruct\".");
    } else {
        if (OAResult_toStr(pData->result, &resultStr) != 0) {
            ret = 1;
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetAll_SysCallResp(), function OA_ObjectAccessResultString() failed.");
        }
        if (GCFStruct_InitListFV(&idList, "cmplx_type_id_list") != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetAll_SysCallResp(), function call GCFStruct_InitListFV(cmplx_type_id_list) failed.");
        } else if (GCFStruct_InitListFV(&typeList, "cmplx_type_list") != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetAll_SysCallResp(), function call GCFStruct_InitListFV(cmplx_type_list) failed.");
        } else {
            while (i < pData->count && !ret) {
                if (GCFStruct_AppendIntListFV(idList, pData->types[i].id) != 0
                    || GCFStruct_AppendStringListFV(typeList, pData->types[i].name) != 0) {
                    ret = 1;
                    resultStr = "OA_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(pData->pOA->owner,
                        "sOA_CmplxType_GetAll_SysCallResp(), function call GCFStruct_AppendStringListFV() failed.");
                }
                i++;
            }
        }
        if (idList != 0 && GCFStruct_AppendFV(pData->pRespGCFStruct, idList) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetAll_SysCallResp(), function call GCFStruct_AppendFV() failed");
        }
        if (typeList != 0 && GCFStruct_AppendFV(pData->pRespGCFStruct, typeList) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetAll_SysCallResp(), function call GCFStruct_AppendFV() failed");
        }
        if (GCFStruct_AppendIdentFV(pData->pRespGCFStruct, "result", resultStr) != 0)
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetAll_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        if (CDispatcher_SendGCFStruct2Router(pData->pOA->owner, pData->pRespGCFStruct) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_CmplxType_GetAll_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        } else {
            pData->pRespGCFStruct = 0;
            ret = 0;
        }
    }
    return ret;
}
