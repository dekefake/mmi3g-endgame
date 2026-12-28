/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_SendDiagExecuteResp(struct sPhone *p, void *resp, void *names, void *values, const char *result) __asm__("FUN_08134f18");

int sPhone_SendDiagExecuteResp(struct sPhone *p, void *resp, void *names, void *values, const char *pResult)
{
    const char *result = pResult;
    int err = 0;
    void *valueList = 0;
    void *nameList = 0;
    unsigned int nNames = 0;
    unsigned int nValues = 0;
    char *value = 0;
    char *name = 0;
    unsigned int i;

    if (p == 0)
        err = 1;
    else if (result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendDiagExecuteResp(): invalid parameter \"pResult\".");
        err = 1;
    } else if (resp == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendDiagExecuteResp(): invalid parameter \"pRespGCFStruct\".");
        err = 1;
    } else {
        if (GCFStruct_InitListFV(&nameList, "name_list") != 0
            || GCFStruct_InitListFV(&valueList, "value_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendDiagExecuteResp(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else {
            if (names != 0 && values != 0) {
                if (GCFStrArray_GetNumOfItems(names, &nNames) != 0
                    || GCFStrArray_GetNumOfItems(values, &nValues) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SendDiagExecuteResp(): GCFStrArray_GetNumOfItems() failed.");
                    err = 1;
                } else if (nValues != nNames) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SendDiagExecuteResp(): number of name entries inqual to number of value entries.");
                    err = 1;
                } else {
                    for (i = 0; i < nValues && err == 0; i++) {
                        if (GCFStrArray_Get(values, i, &value) != 0 || GCFStrArray_Get(names, i, &name) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SendDiagExecuteResp(): GCFStrArray_GetNumOfItems() failed.");
                            err = 1;
                        } else if (GCFStruct_AppendStringListFV(nameList, name) != 0
                                   || GCFStruct_AppendStringListFV(valueList, value) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SendDiagExecuteResp(): GCFStruct_AppendStringListFV() failed.");
                            err = 1;
                        }
                    }
                }
            }
            if (GCFStruct_AppendFV(resp, nameList) != 0) {
                GCFStruct_FreeFV(nameList);
                CDispatcher_SendError2Router(p->owner, "sPhone_SendDiagExecuteResp():  GCFStruct_AppendFV() failed.");
                err = 1;
            } else if (GCFStruct_AppendFV(resp, valueList) != 0) {
                GCFStruct_FreeFV(valueList);
                CDispatcher_SendError2Router(p->owner, "sPhone_SendDiagExecuteResp():  GCFStruct_AppendFV() failed.");
                err = 1;
            }
        }
        if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendDiagExecuteResp(): sPhone_SendGCFResp() failed.");
            err = 1;
        }
    }
    return err;
}
