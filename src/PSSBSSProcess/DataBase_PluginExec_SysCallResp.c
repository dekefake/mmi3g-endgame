/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataBase {
    int pad0;
    int pad4;
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int DbResult_toStr(int v, const char **out) __asm__("FUN_080c18bc");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, const char **s) __asm__("GCFStrArray_Get");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");

int DataBase_PluginExec_SysCallResp(struct DataBase *m, void **pRespGCFStruct, void *pValueList, int result)
    __asm__("FUN_080a60b8");

int DataBase_PluginExec_SysCallResp(struct DataBase *m, void **pRespGCFStruct, void *pValueList, int result)
{
    int ret = 0;
    void *list = 0;
    const char *resultStr = "DB_RESULT_OK";
    const char *str = 0;
    unsigned int num = 0;
    unsigned int i;

    if (m == 0)
        ret = 1;
    else if (pRespGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataBase_PluginExec_SysCallResp(), invalid parameter \"pRespGCFStruct\".");
    } else if (*pRespGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataBase_PluginExec_SysCallResp(), invalid parameter \"*pRespGCFStruct\".");
    } else {
        if (DbResult_toStr(result, &resultStr) != 0) {
            ret = 1;
            resultStr = "DB_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "DataBase_PluginExec_SysCallResp(), function DB_DataBaseResultString() failed.");
        } else if (GCFStruct_InitListFV(&list, "result_list") != 0) {
            resultStr = "DB_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataBase_PluginExec_SysCallResp(), function call GCFStruct_InitListFV(result_list) failed.");
        } else {
            if (result == 1) {
                if (pValueList == 0) {
                    ret = 1;
                    resultStr = "DB_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(m->owner,
                        "DataBase_PluginExec_SysCallResp(), invalid parameter \"pValueList\".");
                } else if (GCFStrArray_GetNumOfItems(pValueList, &num) != 0) {
                    resultStr = "DB_RESULT_SYSTEM_ERROR";
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataBase_PluginExec_SysCallResp(), function call GCFStrArray_GetNumOfItems() failed.");
                } else {
                    for (i = ret; i < num; i++) {
                        if (GCFStrArray_Get(pValueList, i, &str) != 0) {
                            ret = 1;
                            resultStr = "DB_RESULT_SYSTEM_ERROR";
                            i = num;
                            CDispatcher_SendError2Router(m->owner,
                                "DataBase_PluginExec_SysCallResp(), function call GCFStrArray_Get() failed.");
                        } else if (GCFStruct_AppendStringListFV(list, str) != 0) {
                            resultStr = "DB_RESULT_SYSTEM_ERROR";
                            ret = 1;
                            i = num;
                            CDispatcher_SendError2Router(m->owner,
                                "DataBase_PluginExec_SysCallResp(), function call GCFStruct_AppendStringListFV() failed.");
                        }
                    }
                }
            }
            if (GCFStruct_AppendFV(*pRespGCFStruct, list) != 0) {
                ret = 1;
                resultStr = "DB_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "DataBase_PluginExec_SysCallResp(), function call GCFStruct_AppendFV() failed");
            }
        }
        if (GCFStruct_AppendIdentFV(*pRespGCFStruct, "result", resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataBase_PluginExec_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        }
        if (CDispatcher_SendGCFStruct2Router(m->owner, *pRespGCFStruct) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataBase_PluginExec_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed");
        } else
            *pRespGCFStruct = 0;
    }
    return ret;
}
