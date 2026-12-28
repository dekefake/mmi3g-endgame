/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhonePbEntry {
    int index;
    char name[161];
    char number[41];
    char padce[0xd0 - 0xce];
    int numberType;
    long fd4;
    int book;
};

struct sPhonePbEntryEditCmd {
    int id;
    int type;
    union {
        struct {
            struct sPhonePbEntry *entry;
        } p;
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
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhonePbEntryEditCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_EditPhonebookEntryCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813a670");

int sPhone_EditPhonebookEntryCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhonePbEntryEditCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    int respId = 0;
    const char *book = 0;
    int *index = 0;
    const char *name = 0;
    const char *number = 0;
    const char *category = 0;
    int *numberType = 0;
    struct sPhonePbEntry *entry = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_EditPhonebookEntryCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_EditPhonebookEntryCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 40;
            cmd.id = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_EditPhonebookEntryCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetInteger(msg, "index", &index) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_EditPhonebookEntryCallback(): GCFStruct_GetInteger(index) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetString(msg, "name", &name) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_EditPhonebookEntryCallback(): GCFStruct_GetString(name) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetString(msg, "number", &number) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_EditPhonebookEntryCallback(): GCFStruct_GetString(number) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetInteger(msg, "number_type", &numberType) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_EditPhonebookEntryCallback(): GCFStruct_GetInteger(number_type) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetIdentifier(msg, "category", &category) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_EditPhonebookEntryCallback(): GCFStruct_GetIdentifier(category) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetIdentifier(msg, "phonebook", &book) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_EditPhonebookEntryCallback(): GCFStruct_GetIdentifier(phonebook) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_EditPhonebookEntryCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_EditPhonebookEntryCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                entry = internStarRec_PAL_calloc(1, sizeof(struct sPhonePbEntry));
                if (entry == 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_EditPhonebookEntryCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else {
                    entry->fd4 = 0;
                    entry->index = *index;
                    entry->numberType = *numberType;
                    if (StarRec_PAL_strncpy(entry->name, name, sizeof(entry->name)) == 0
                        || StarRec_PAL_strncpy(entry->number, number, sizeof(entry->number)) == 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_EditPhonebookEntryCallback(): gcf_strncpy() failed.");
                        err = 1;
                    } else if (StarRec_PAL_strcmp(book, "PB_TYPE_SM") == 0)
                        entry->book = 0;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_ME") == 0)
                        entry->book = 1;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_LD") == 0)
                        entry->book = 2;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_DC") == 0)
                        entry->book = 3;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_MC") == 0)
                        entry->book = 4;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_RC") == 0)
                        entry->book = 5;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_MT") == 0)
                        entry->book = 6;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_ON") == 0)
                        entry->book = 7;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_FD") == 0)
                        entry->book = 8;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_EN") == 0)
                        entry->book = 9;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_TA") == 0)
                        entry->book = 10;
                    else if (StarRec_PAL_strcmp(book, "PB_TYPE_AP") == 0)
                        entry->book = 11;
                    else {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_EditPhonebookEntryCallback(): Invalid phonebook type.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    }
                    if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                        cmd.u.p.entry = entry;
                        if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_EditPhonebookEntryCallback(): ResponseMgr_Add() failed.");
                            err = 1;
                        } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_EditPhonebookEntryCallback(): GPhone_Execute() failed.");
                            ResponseMgr_Remove(p->respMgr, resp);
                            err = 1;
                        }
                    }
                }
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
                if (entry != 0)
                    internStarRec_PAL_free(entry);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_EditPhonebookEntryCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
