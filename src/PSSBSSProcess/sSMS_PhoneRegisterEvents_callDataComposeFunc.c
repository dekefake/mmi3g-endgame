/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(void *list, char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");

struct SMS {
    void *owner;
};

struct SMSReq {
    struct SMS *m;
    char **events;
    unsigned int count;
};

int sSMS_PhoneRegisterEvents_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_08095c1c");

int sSMS_PhoneRegisterEvents_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct SMSReq *pReq = pData;
    void *list = 0;
    int ret = 0;
    unsigned int i;

    if (pReq == 0)
        ret = 2;
    else if (pReq->m == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->m->owner,
            "sSMS_PhoneRegisterEvents_callDataComposeFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_InitListFV(&list, "event_list") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->m->owner,
            "sSMS_PhoneRegisterEvents_callDataComposeFunc(), GCFStruct_InitListFV(event_list) failed.");
    } else if (GCFStruct_AppendFV(pCallGCFStruct, list) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->m->owner,
            "sSMS_PhoneRegisterEvents_callDataComposeFunc(), GCFStruct_AppendFV(event_list) failed.");
    } else {
        for (i = 0; i < pReq->count; i++) {
            if (GCFStruct_AppendStringListFV(list, pReq->events[i]) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(pReq->m->owner,
                    "sSMS_PhoneRegisterEvents_callDataComposeFunc(), GCFStruct_AppendStringListFV(event_list) failed.");
            }
        }
    }
    return ret;
}
