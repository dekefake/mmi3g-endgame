/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhonePbReadCmd {
    int id;
    int type;
    union {
        struct {
            int book;
            int first;
            int last;
            void *entries;
            int count;
        } r;
        char *str[16];
    } u;
    int flags;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *phone;
    char pad10[0xe0 - 0x10];
    int notOpen;
    char pade4[0xc54 - 0xe4];
    void *respMgr;
    char padc58[0x1018 - 0xc58];
    int paused;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, struct GcfResp **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhonePbReadCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SendReadPhonebookEntryResp(struct sPhone *p, void *gcf, void *fv1, void *fv2, void *fv3, void *fv4,
                                      void *fv5, const char *result) __asm__("FUN_0812a0c8");
int sPhone_ReadPhonebookEntryCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_081339e8");

int sPhone_ReadPhonebookEntryCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhonePbReadCmd cmd;
    int respId;
    void *indexList;
    void *numberList;
    void *numberTypeList;
    void *categoryList;
    void *nameList;
    struct GcfResp *resp;
    const char *book;
    int *first;
    int *last;
    const char *result;
    struct sPhone *p;
    int n;

    respId = 0;
    indexList = 0;
    numberList = 0;
    numberTypeList = 0;
    categoryList = 0;
    result = "PHONE_RESULT_OK";
    resp = 0;
    book = 0;
    first = 0;
    last = 0;
    nameList = 0;
    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadPhonebookEntryCallback(): invalid message.");
            goto fail;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadPhonebookEntryCallback(): invalid message type.");
fail:
            err = 1;
        } else {
            cmd.type = 41;
            cmd.id = 0;
            cmd.u.r.entries = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ReadPhonebookEntryCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(msg, "phonebook", &book) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ReadPhonebookEntryCallback(): GCFStruct_GetIdentifier(phonebook) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetInteger(msg, "first_index", &first) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ReadPhonebookEntryCallback(): GCFStruct_GetInteger(first_index) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetInteger(msg, "last_index", &last) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ReadPhonebookEntryCallback(): GCFStruct_GetInteger(last_index) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadPhonebookEntryCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadPhonebookEntryCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else if (*first < 0 || *last < 0 || (n = *last - *first) < 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadPhonebookEntryCallback(): invalid index parameter.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else {
                cmd.u.r.entries = internStarRec_PAL_calloc(n + 1, 0xdc);
                if (cmd.u.r.entries == 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadPhonebookEntryCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else {
                    cmd.u.r.first = *first;
                    cmd.u.r.last = *last;
                    cmd.u.r.count = *last - *first + 1;
                    if (StarRec_PAL_strcmp(book, "PB_TYPE_SM") == 0)
                        cmd.u.r.book = 0;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_ME") == 0)
                        cmd.u.r.book = 1;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_LD") == 0)
                        cmd.u.r.book = 2;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_DC") == 0)
                        cmd.u.r.book = 3;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_MC") == 0)
                        cmd.u.r.book = 4;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_RC") == 0)
                        cmd.u.r.book = 5;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_MT") == 0)
                        cmd.u.r.book = 6;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_ON") == 0)
                        cmd.u.r.book = 7;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_FD") == 0)
                        cmd.u.r.book = 8;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_EN") == 0)
                        cmd.u.r.book = 9;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_TA") == 0)
                        cmd.u.r.book = 10;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_AP") == 0)
                        cmd.u.r.book = 11;
                    else {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ReadPhonebookEntryCallback(): Invalid phonebook type.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    }
                    if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                        if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ReadPhonebookEntryCallback(): ResponseMgr_Add() failed.");
                            err = 1;
                        } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ReadPhonebookEntryCallback(): GPhone_Execute() failed.");
                            ResponseMgr_Remove(p->respMgr, resp);
                            err = 1;
                        }
                    }
                }
            }
            if (err != 0) {
                if (cmd.u.r.entries != 0) {
                    internStarRec_PAL_free(cmd.u.r.entries);
                    cmd.u.r.entries = 0;
                }
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (GCFStruct_InitListFV(&indexList, "index_list") != 0
                    || GCFStruct_InitListFV(&numberList, "number_list") != 0
                    || GCFStruct_InitListFV(&numberTypeList, "number_type_list") != 0
                    || GCFStruct_InitListFV(&categoryList, "category_list") != 0
                    || GCFStruct_InitListFV(&nameList, "name_list") != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadPhonebookEntryCallback(): GCFStruct_InitListFV() failed.");
                    goto fail;
                } else if (sPhone_SendReadPhonebookEntryResp(p, resp, indexList, numberList, numberTypeList,
                                                             categoryList, nameList, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_GetPhonebooksCallback(): sPhone_SendReadPhonebookEntryResp() failed.");
                    __asm__ volatile ("");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                    GCFStruct_FreeFV(indexList);
                    GCFStruct_FreeFV(numberList);
                    GCFStruct_FreeFV(numberTypeList);
                    GCFStruct_FreeFV(categoryList);
                    GCFStruct_FreeFV(nameList);
                }
            }
        }
    }
    return err;
}
