/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhonePbPropertyCmd {
    int id;
    int type;
    union {
        struct {
            int book;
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
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendReadPhonebookPropertyResp(struct sPhone *p, void *gcf, int used, int total, int firstIndex,
                                         int lastIndex, int numberLength, int nameLength,
                                         const char *result) __asm__("FUN_0812a1c4");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhonePbPropertyCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_ReadPhonebookPropertyCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_081340e8");

int sPhone_ReadPhonebookPropertyCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhonePbPropertyCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    const char *book = 0;
    int respId = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadPhonebookPropertyCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadPhonebookPropertyCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 42;
            cmd.id = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ReadPhonebookPropertyCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(msg, "phonebook", &book) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ReadPhonebookPropertyCallback(): GCFStruct_GetIdentifier(phonebook) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadPhonebookPropertyCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadPhonebookPropertyCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                if (StarRec_PAL_strcmp(book, "PB_TYPE_SM") == 0)
                    cmd.u.p.book = 0;
                else if (StarRec_PAL_strcmp(book, "PB_TYPE_ME") == 0)
                    cmd.u.p.book = 1;
                else if (StarRec_PAL_strcmp(book, "PB_TYPE_LD") == 0)
                    cmd.u.p.book = 2;
                else if (StarRec_PAL_strcmp(book, "PB_TYPE_DC") == 0)
                    cmd.u.p.book = 3;
                else if (StarRec_PAL_strcmp(book, "PB_TYPE_MC") == 0)
                    cmd.u.p.book = 4;
                else if (StarRec_PAL_strcmp(book, "PB_TYPE_RC") == 0)
                    cmd.u.p.book = 5;
                else if (StarRec_PAL_strcmp(book, "PB_TYPE_MT") == 0)
                    cmd.u.p.book = 6;
                else if (StarRec_PAL_strcmp(book, "PB_TYPE_ON") == 0)
                    cmd.u.p.book = 7;
                else if (StarRec_PAL_strcmp(book, "PB_TYPE_FD") == 0)
                    cmd.u.p.book = 8;
                else if (StarRec_PAL_strcmp(book, "PB_TYPE_EN") == 0)
                    cmd.u.p.book = 9;
                else if (StarRec_PAL_strcmp(book, "PB_TYPE_TA") == 0)
                    cmd.u.p.book = 10;
                else if (StarRec_PAL_strcmp(book, "PB_TYPE_AP") == 0)
                    cmd.u.p.book = 7;
                else {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadPhonebookPropertyCallback(): Invalid phonebook type.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                    if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ReadPhonebookPropertyCallback(): ResponseMgr_Add() failed.");
                        err = 1;
                    } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ReadPhonebookPropertyCallback(): GPhone_Execute() failed.");
                        ResponseMgr_Remove(p->respMgr, resp);
                        err = 1;
                    }
                }
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendReadPhonebookPropertyResp(p, resp, 0, 0, 0, 0, 0, 0, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadPhonebookPropertyCallback(): sPhone_SendReadPhonebookPropertyResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
