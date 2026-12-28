/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad04[0x08 - 0x04];
    void *sysCallMgr;
    char pad0c[0x60 - 0x0c];
    char daPrefix[0xd0 - 0x60];
    unsigned int flags;
    char padd4[0x2b8 - 0xd4];
    char phonePrefix[0x380 - 0x2b8];
    int msgQueue;
};

struct PB_CallInfo {
    const char *name;
};

struct PB_Resp {
    int type;
    int pad04;
    int pad08;
    struct PB_CallInfo *call;
};

struct Phonebook_msg {
    long type;
    int result;
    char pad8[0x254 - 8];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_0805c538");
int DaResult_fromStr(const char *s, int *out) __asm__("FUN_0805c634");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int MsgQueue_TrySendMsg(int q, void *msg, int prio) __asm__("MsgQueue_TrySendMsg");
int SysCallMgr_RecvResp(void *mgr, void *resp) __asm__("SysCallMgr_RecvResp");

int sPhonebook_Common_RespCB(struct Phonebook *pb, struct PB_Resp *resp) __asm__("FUN_0805ecf0");

static inline int sPhonebook_PhoneDownloadPhonebook_RespCB(struct Phonebook *const pb, struct PB_Resp *const resp)
{
    int ret = 1;
    const char *result = 0;
    int id = 5;
    struct Phonebook_msg *m;

    if (resp->type != 2)
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_PhoneDownloadPhonebook_RespCB(), invalid message type.");
    else if (!(pb->flags & 1))
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhoneDownloadPhonebook_RespCB(), response of download request will be ignored.");
    else if (GCFStruct_GetIdentifier(resp, "result", &result) != 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhoneDownloadPhonebook_RespCB(), GCFStruct_GetIdentifier(\"result\") failed.");
    else if (PhoneResult_fromStr(result, &id) != 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhoneDownloadPhonebook_RespCB(), PhoneCtrl_GetPhoneResultID() failed.");
    else if ((m = internStarRec_PAL_malloc(sizeof(*m))) == 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhoneDownloadPhonebook_RespCB(), StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(m, 0, sizeof(*m));
        m->result = id;
        m->type = 1;
        if (MsgQueue_TrySendMsg(pb->msgQueue, m, 0) != 0) {
            internStarRec_PAL_free(m);
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_PhoneDownloadPhonebook_RespCB(), function call MsgQueue_TrySendMsg() failed.");
        } else
            ret = 0;
    }
    return ret;
}

static inline int sPhonebook_DAReadPhoneBook_RespCB(struct Phonebook *pb, struct PB_Resp *const resp)
{
    int ret = 1;
    const char *result = 0;
    int id = 4;
    struct Phonebook_msg *m;

    if (resp->type != 2)
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_DAReadPhoneBook_RespCB(), invalid message type.");
    else if (!(pb->flags & 1))
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DAReadPhoneBook_RespCB(), response of download request will be ignored.");
    else if (GCFStruct_GetIdentifier(resp, "result", &result) != 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DAReadPhoneBook_RespCB(), GCFStruct_GetIdentifier(\"result\") failed.");
    else if (DaResult_fromStr(result, &id) != 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DAReadPhoneBook_RespCB(), PhoneCtrl_GetPhoneResultID() failed.");
    else if ((m = internStarRec_PAL_malloc(sizeof(*m))) == 0)
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_DAReadPhoneBook_RespCB(), StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(m, 0, sizeof(*m));
        m->type = ret;
        switch (id) {
        case 1:
            m->result = 1;
            break;
        case 3:
            m->result = 3;
            break;
        case 2:
            m->result = 2;
            break;
        case 6:
            m->result = 6;
            break;
        default:
            m->result = 5;
            break;
        }
        if (MsgQueue_TrySendMsg(pb->msgQueue, m, 0) != 0) {
            internStarRec_PAL_free(m);
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_DAReadPhoneBook_RespCB(), function call MsgQueue_TrySendMsg() failed.");
        } else
            ret = 0;
    }
    return ret;
}

static inline int sPhonebook_DASynchronize_RespCB(struct Phonebook *pb, struct PB_Resp *const resp)
{
    int ret = 1;
    const char *result = 0;
    int id = 4;
    struct Phonebook_msg *m;

    if (resp->type != 2)
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_DASynchronize_RespCB(), invalid message type.");
    else if (!(pb->flags & 1))
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DASynchronize_RespCB(), response of download request will be ignored.");
    else if (GCFStruct_GetIdentifier(resp, "result", &result) != 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DASynchronize_RespCB(), GCFStruct_GetIdentifier(\"result\") failed.");
    else if (DaResult_fromStr(result, &id) != 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DASynchronize_RespCB(), PhoneCtrl_GetPhoneResultID() failed.");
    else if ((m = internStarRec_PAL_malloc(sizeof(*m))) == 0)
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_DAReadPhoneBook_RespCB(), StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(m, 0, sizeof(*m));
        m->type = ret;
        switch (id) {
        case 1:
            m->result = 1;
            break;
        case 3:
            m->result = 3;
            break;
        case 2:
            m->result = 2;
            break;
        case 6:
            m->result = 6;
            break;
        default:
            m->result = 5;
            break;
        }
        if (MsgQueue_TrySendMsg(pb->msgQueue, m, 0) != 0) {
            internStarRec_PAL_free(m);
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_DASynchronize_RespCB(), function call MsgQueue_TrySendMsg() failed.");
        } else
            ret = 0;
    }
    return ret;
}

int sPhonebook_Common_RespCB(struct Phonebook *const pb, struct PB_Resp *const resp)
{
    int ret = 0;
    int handled = 0;
    int r;

    if (pb == 0)
        ret = 1;
    else if (resp == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Common_RespCB(), invalid parameter\"pRespGCFStruct\".");
    } else {
        if (StarRec_PAL_strncmp(resp->call->name, pb->phonePrefix, StarRec_PAL_strlen(pb->phonePrefix)) == 0) {
            if (StarRec_PAL_strcmp(resp->call->name + StarRec_PAL_strlen(pb->phonePrefix), "_DownloadPhonebook") == 0) {
                ret = sPhonebook_PhoneDownloadPhonebook_RespCB(pb, resp);
                handled = 1;
            }
        } else if (StarRec_PAL_strncmp(resp->call->name, pb->daPrefix, StarRec_PAL_strlen(pb->daPrefix)) == 0) {
            if (StarRec_PAL_strcmp(resp->call->name + StarRec_PAL_strlen(pb->daPrefix), "_ReadPhoneBook") == 0) {
                ret = sPhonebook_DAReadPhoneBook_RespCB(pb, resp);
                handled = 1;
            } else if (StarRec_PAL_strcmp(resp->call->name + StarRec_PAL_strlen(pb->daPrefix), "_Synchronize") == 0) {
                ret = sPhonebook_DASynchronize_RespCB(pb, resp);
                handled = 1;
            }
        } else
            handled = 0;
        if (handled == 0) {
            if ((r = SysCallMgr_RecvResp(pb->sysCallMgr, resp)) != 0 && r != 3) {
                ret = 1;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_Common_RespCB(), function call SysCallMgr_RecvResp() failed.");
            }
        }
    }
    return ret;
}
