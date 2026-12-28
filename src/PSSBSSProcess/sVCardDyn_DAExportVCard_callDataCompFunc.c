/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard_exportData {
    void *owner;
    const char *key;
    int complete;
    const char *type;
    void *params;
    void *values;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitListFV");
int GCFStruct_FreeFV(void *fv) __asm__("GCFStruct_FreeFV");
int GCFStruct_AppendStringListFV(void *list, char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");

int sVCardDyn_DAExportVCard_callDataCompFunc(void *pCallGCFStruct, struct VCard_exportData *d) __asm__("FUN_0809f9c8");

int sVCardDyn_DAExportVCard_callDataCompFunc(void *pCallGCFStruct, struct VCard_exportData *d)
{
    int ret = 0;
    void *paramList = 0;
    void *valueList = 0;
    char *str = 0;
    unsigned int n = 0;
    unsigned int i = 0;

    if (d == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(d->owner,
            "sVCardDyn_DAExportVCard_callDataCompFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "type", d->type) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(d->owner,
            "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStruct_AppendStringFV(type) failed.");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "key", d->key) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(d->owner,
            "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStruct_AppendStringFV(key) failed.");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "complete", d->complete) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(d->owner,
            "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStruct_AppendStringFV(complete) failed.");
    } else if (GCFStruct_InitListFV(&paramList, "param") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(d->owner,
            "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStruct_InitListFV(param) failed.");
    } else if (GCFStruct_InitListFV(&valueList, "value") != 0) {
        ret = 1;
        GCFStruct_FreeFV(paramList);
        CDispatcher_SendError2Router(d->owner,
            "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStruct_InitListFV(value) failed.");
    } else {
        if (d->params != 0) {
            if (GCFStrArray_GetNumOfItems(d->params, &n) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(d->owner,
                    "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStrArray_GetNumOfItems() failed.");
            }
            for (; i < n && ret == 0; i++) {
                if (GCFStrArray_Get(d->params, i, &str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(d->owner,
                        "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStrArray_Get() failed.");
                } else if (GCFStruct_AppendStringListFV(paramList, str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(d->owner,
                        "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
            }
        }
        if (GCFStruct_AppendFV(pCallGCFStruct, paramList) != 0) {
            ret = 1;
            GCFStruct_FreeFV(paramList);
            CDispatcher_SendError2Router(d->owner,
                "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStruct_AppendFV(pFVParamList) failed.");
        }
        if (d->values != 0) {
            if (GCFStrArray_GetNumOfItems(d->values, &n) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(d->owner,
                    "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStrArray_GetNumOfItems() failed.");
            }
            for (i = 0; i < n && ret == 0; i++) {
                if (GCFStrArray_Get(d->values, i, &str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(d->owner,
                        "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStrArray_Get() failed.");
                } else if (GCFStruct_AppendStringListFV(valueList, str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(d->owner,
                        "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
            }
        }
        if (GCFStruct_AppendFV(pCallGCFStruct, valueList) != 0) {
            ret = 1;
            GCFStruct_FreeFV(valueList);
            CDispatcher_SendError2Router(d->owner,
                "sVCardDyn_DAExportVCard_callDataCompFunc(), function call GCFStruct_AppendFV(pFVValueList) failed.");
        }
    }
    return ret;
}
