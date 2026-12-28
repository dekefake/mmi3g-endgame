/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStruct_AppendStringListFV(void *list, char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");

struct PB_pluginExecReq {
    void *owner;
    int plugin;
    int handle;
    int function;
    void *paramList;
};

int sPB_DataBasePluginExec_CallDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0805b3e0");

int sPB_DataBasePluginExec_CallDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct PB_pluginExecReq *pReq = pData;
    int ret = 0;
    void *list = 0;
    unsigned int n = 0;
    char *value = 0;
    unsigned int i;

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sPB_DataBasePluginExec_CallDataComposeFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "plugin_id", pReq->plugin) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sPB_DataBasePluginExec_CallDataComposeFunc(), function call GCFStruct_AppendIntFV(plugin_id) failed.");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "plugin_handle", pReq->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sPB_DataBasePluginExec_CallDataComposeFunc(), function call GCFStruct_AppendIntFV(plugin_handle) failed.");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "cmd_id", pReq->function) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sPB_DataBasePluginExec_CallDataComposeFunc(), function call GCFStruct_AppendIntFV(cmd_id) failed.");
    } else if (GCFStrArray_GetNumOfItems(pReq->paramList, &n) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sPB_DataBasePluginExec_CallDataComposeFunc(), function  call GCFStrArray_GetNumOfItems() failed.");
    } else if (GCFStruct_InitListFV(&list, "param_list") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sPB_DataBasePluginExec_CallDataComposeFunc(), function call GCFStruct_InitListFV(param_list) failed.");
    } else {
        for (i = 0; i < n; i++) {
            if (GCFStrArray_Get(pReq->paramList, i, &value) != 0) {
                i = n;
                ret = 1;
                CDispatcher_SendError2Router(pReq->owner,
                    "sPB_DataBasePluginExec_CallDataComposeFunc(), function call GCFStrArray_Get() failed.");
            } else if (value == 0) {
                i = n;
                ret = 1;
                CDispatcher_SendError2Router(pReq->owner,
                    "sPB_DataBasePluginExec_CallDataComposeFunc(), invalid parameter value.");
            } else if (GCFStruct_AppendStringListFV(list, value) != 0) {
                i = n;
                ret = 1;
                CDispatcher_SendError2Router(pReq->owner,
                    "sPB_DataBasePluginExec_CallDataComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
            }
        }
        if (GCFStruct_AppendFV(pCallGCFStruct, list) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pReq->owner,
                "sPB_DataBasePluginExec_CallDataComposeFunc(), function call GCFStruct_AppendFV() failed.");
        }
    }
    return ret;
}
