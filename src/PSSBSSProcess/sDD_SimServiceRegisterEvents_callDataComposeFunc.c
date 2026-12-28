/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStruct_AppendStringListFV(void *list, char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");

struct DD {
    void *owner;
};

struct DDReq {
    struct DD *m;
    void *events;
};

int sDD_SimServiceRegisterEvents_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_08088890");

int sDD_SimServiceRegisterEvents_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DDReq *pReq = pData;
    int ret = 0;
    unsigned int n = 0;
    char *name = 0;
    void *list = 0;
    unsigned int i;

    if (pReq == 0)
        ret = 2;
    else if (pReq->m == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->m->owner,
            "sDD_SimServiceRegisterEvents_callDataComposeFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStrArray_GetNumOfItems(pReq->events, &n) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->m->owner,
            "sDD_SimServiceRegisterEvents_callDataComposeFunc(), function  call GCFStrArray_GetNumOfItems() failed.");
    } else if (GCFStruct_InitListFV(&list, "event_list") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->m->owner,
            "sDD_SimServiceRegisterEvents_callDataComposeFunc(), function call GCFStruct_InitListFV(event_list) failed.");
    } else {
        for (i = 0; i < n; i++) {
            if (GCFStrArray_Get(pReq->events, i, &name) != 0) {
                ret = 1;
                i = n;
                CDispatcher_SendError2Router(pReq->m->owner,
                    "sDD_SimServiceRegisterEvents_callDataComposeFunc(), function call GCFStrArray_Get() failed.");
            } else if (name == 0) {
                ret = 1;
                i = n;
                CDispatcher_SendError2Router(pReq->m->owner,
                    "sDD_SimServiceRegisterEvents_callDataComposeFunc(), invalid event name.");
            } else if (GCFStruct_AppendStringListFV(list, name) != 0) {
                ret = 1;
                i = n;
                CDispatcher_SendError2Router(pReq->m->owner,
                    "sDD_SimServiceRegisterEvents_callDataComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
            }
        }
        if (GCFStruct_AppendFV(pCallGCFStruct, list) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pReq->m->owner,
                "sDD_SimServiceRegisterEvents_callDataComposeFunc(), function call GCFStruct_AppendFV() failed.");
        }
    }
    return ret;
}
