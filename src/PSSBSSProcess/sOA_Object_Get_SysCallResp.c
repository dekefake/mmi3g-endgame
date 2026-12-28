/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int objectId;
    int deviceId;
    int objectTypeId;
    int hashcode;
    char timestamp[20];
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int OAResult_toStr(int v, const char **out) __asm__("FUN_080c0bc4");

int sOA_Object_Get_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0807023c");

int sOA_Object_Get_SysCallResp(struct OA_sysCall *pData)
{
    int ret;
    const char *resultStr = "OA_RESULT_SYSTEM_ERROR";

    if (pData == 0) {
        ret = 1;
    } else if (pData->pOA == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_Object_Get_SysCallResp(), invalid parameter \"pData->pOA\".");
    } else if (pData->pRespGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pData->pOA->owner,
            "sOA_Object_Get_SysCallResp(), invalid parameter \"pData->pRespGCFStruct\".");
    } else {
        if (OAResult_toStr(pData->result, &resultStr) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_Get_SysCallResp(), function OA_ObjectAccessResultString() failed.");
        }
        if (GCFStruct_AppendIntFV(pData->pRespGCFStruct, "device_id", pData->deviceId) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_Get_SysCallResp(), function GCFStruct_AppendIntFV(device_id) failed.");
        }
        if (GCFStruct_AppendIntFV(pData->pRespGCFStruct, "object_type_id", pData->objectTypeId) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_Get_SysCallResp(), function GCFStruct_AppendIntFV(object_type_id) failed.");
        }
        if (GCFStruct_AppendIntFV(pData->pRespGCFStruct, "hashcode", pData->hashcode) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_Get_SysCallResp(), function GCFStruct_AppendIntFV(hashcode) failed.");
        }
        if (GCFStruct_AppendStringFV(pData->pRespGCFStruct, "timestamp", pData->timestamp) != 0) {
            resultStr = "OA_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_Get_SysCallResp(), function GCFStruct_AppendStringFV(timestamp) failed.");
        }
        if (GCFStruct_AppendIdentFV(pData->pRespGCFStruct, "result", resultStr) != 0)
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_Get_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        if (CDispatcher_SendGCFStruct2Router(pData->pOA->owner, pData->pRespGCFStruct) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pData->pOA->owner,
                "sOA_Object_Get_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        } else {
            pData->pRespGCFStruct = 0;
            ret = 0;
        }
    }
    return ret;
}
