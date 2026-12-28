/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB_gcf {
    char pad00[24];
    void *fields;
};

struct PB_infoResp {
    void *owner;
    void *list;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int DaResult_fromStr(const char *s, int *out) __asm__("FUN_0805c634");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, void **fv) __asm__("GCFStruct_GetNextFV4Name");
int GCFStrArray_AddGcfFvStringList(void *list, void *fv) __asm__("GCFStrArray_AddGcfFvStringList");

int sPB_DAGetPhonebookInfo_respDataDecompFunc(struct PB_gcf *gcf, struct PB_infoResp *resp) __asm__("FUN_0805b8a8");

int sPB_DAGetPhonebookInfo_respDataDecompFunc(struct PB_gcf *gcf, struct PB_infoResp *resp)
{
    int ret = 0;
    int busy;
    const char *ident = 0;
    void *fv = 0;

    asm ("" : "=r" (busy));
    if (resp == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_DAGetPhonebookInfo_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_DAGetPhonebookInfo_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (DaResult_fromStr(ident, &resp->result) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_DAGetPhonebookInfo_respDataDecompFunc(), function call PB_DataAccessResultID() failed.");
    } else if (resp->result == 1) {
        if (GCFStruct_GetNextFV4Name(gcf->fields, "phonebook_list", &fv) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sPB_DAGetPhonebookInfo_respDataDecompFunc(), function call GCFStruct_GetNextFV4Name() failed.");
        } else if (GCFStrArray_AddGcfFvStringList(resp->list, fv) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sPB_DAGetPhonebookInfo_respDataDecompFunc(), function call GCFStrArray_AddGcfFvStringList() failed.");
        }
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
