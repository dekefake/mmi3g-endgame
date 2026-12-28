/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB_gcf {
    char pad00[24];
    void *fields;
};

struct PB_execResp {
    void *owner;
    void *list;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int DbResult_fromStr(const char *s, int *out) __asm__("FUN_0805c5c4");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, void **fv) __asm__("GCFStruct_GetNextFV4Name");
int GCFStrArray_AddGcfFvStringList(void *list, void *fv) __asm__("GCFStrArray_AddGcfFvStringList");

int sPB_DataBasePluginExec_respDataDecompFunc(struct PB_gcf *gcf, struct PB_execResp *resp) __asm__("FUN_0805b54c");

int sPB_DataBasePluginExec_respDataDecompFunc(struct PB_gcf *gcf, struct PB_execResp *resp)
{
    int ret = 0;
    int busy;
    void *fv = 0;
    const char *ident = 0;

    asm ("" : "=r" (busy));
    if (resp == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_DataBasePluginExec_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_DataBasePluginExec_respDataDecompFunc(), GCFStruct_GetIdentifier(result) failed.");
    } else if (DbResult_fromStr(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_DataBasePluginExec_respDataDecompFunc(), PB_DataBaseTypeID() failed.");
    } else if (resp->result != 1) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_DataBasePluginExec_respDataDecompFunc(), system call result failed.");
    } else if (GCFStruct_GetNextFV4Name(gcf->fields, "result_list", &fv) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_DataBasePluginExec_respDataDecompFunc(), function call GCFStruct_GetNextFV4Name(result_list) failed.");
    } else if (GCFStrArray_AddGcfFvStringList(resp->list, fv) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_DataBasePluginExec_respDataDecompFunc(), function call GCFStrArray_AddGcfFvStringList() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
