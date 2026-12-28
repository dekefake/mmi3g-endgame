/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
};

struct DDReq {
    struct DD *dd;
    int index;
    const char *name;
    const char *number;
    int numberType;
    int category;
    int phonebook;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int PbType_toStr(int storage, const char **out) __asm__("FUN_08089bc4");
int PbCat_toStr(int v, const char **out) __asm__("FUN_08089b38");

int sDD_PhoneEditPhonebookEntry_callDataComposeFunc(void *pCallGCFStruct, struct DDReq *pReq) __asm__("FUN_080885b0");

int sDD_PhoneEditPhonebookEntry_callDataComposeFunc(void *pCallGCFStruct, struct DDReq *pReq)
{
    int ret = 0;
    const char *str = 0;
    const char *cat = 0;

    if (pReq == 0)
        ret = 2;
    else if (pReq->dd == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneEditPhonebookEntry_callDataComposeFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (PbType_toStr(pReq->phonebook, &str) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneEditPhonebookEntry_callDataComposeFunc(), function call DD_PhoneBookTypeString() failed.");
    } else if (GCFStruct_AppendIdentFV(pCallGCFStruct, "phonebook", str) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneEditPhonebookEntry_callDataComposeFunc(), function call GCFStruct_AppendIdentFV(phonebook) failed.");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "index", pReq->index) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneEditPhonebookEntry_callDataComposeFunc(), function call GCFStruct_AppendIntFV(index) failed.");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "name", pReq->name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneEditPhonebookEntry_callDataComposeFunc(), function call GCFStruct_AppendStringFV(name) failed.");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "number", pReq->number) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneEditPhonebookEntry_callDataComposeFunc(), function call GCFStruct_AppendStringFV(number) failed.");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "number_type", pReq->numberType) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneEditPhonebookEntry_callDataComposeFunc(), function call GCFStruct_AppendIntFV(number_type) failed.");
    } else if (PbCat_toStr(pReq->category, &cat) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneEditPhonebookEntry_callDataComposeFunc(), function call DD_CategoryString() failed.");
    } else if (GCFStruct_AppendIdentFV(pCallGCFStruct, "category", cat) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneEditPhonebookEntry_callDataComposeFunc(), function call GCFStruct_AppendIdentFV(category) failed.");
    }
    return ret;
}
