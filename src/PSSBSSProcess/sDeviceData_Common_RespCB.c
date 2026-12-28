/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad04[0x08 - 0x04];
    void *sysCallMgr;
    char pad0c[0x34 - 0x0c];
    char phonePrefix[0x8c - 0x34];
    unsigned int flags;
    char pad90[0xec - 0x90];
    int msgQueue;
    char padf0[0x5f0 - 0xf0];
    char daPrefix[1];
};

struct DD_CallInfo {
    const char *name;
};

struct DD_Resp {
    int type;
    int pad04;
    int pad08;
    struct DD_CallInfo *call;
};

struct DD_msg {
    long type;
    int result;
    char pad8[0xd4 - 8];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08089b8c");
int DaResult_fromStr(const char *s, int *out) __asm__("FUN_08089c88");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int MsgQueue_TrySendMsg(int q, void *msg, int prio) __asm__("MsgQueue_TrySendMsg");
int SysCallMgr_RecvResp(void *mgr, void *resp) __asm__("SysCallMgr_RecvResp");

int sDeviceData_Common_RespCB(struct DD *dd, struct DD_Resp *resp) __asm__("FUN_0808bc7c");

static inline int sDeviceData_PhoneDownloadPhonebook_RespCB(struct DD *const dd, struct DD_Resp *const resp)
{
    int ret = 0;
    const char *result = 0;
    int id = 5;
    struct DD_msg *m;

    if (resp->type != 2) {
        ret = 1;
        CDispatcher_SendError2Router(dd->owner, "sDeviceData_PhoneDownloadPhonebook_RespCB(), invalid message type.");
    } else if (!(dd->flags & 1))
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_PhoneDownloadPhonebook_RespCB(), response of download request will be ignored.");
    else if (GCFStruct_GetIdentifier(resp, "result", &result) != 0)
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_PhoneDownloadPhonebook_RespCB(), function call GCFStruct_GetIdentifier(\"result\") failed.");
    else if (PhoneResult_fromStr(result, &id) != 0)
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_PhoneDownloadPhonebook_RespCB(), function call PhoneCtrl_GetPhoneResultID() failed.");
    else if ((m = internStarRec_PAL_malloc(sizeof(*m))) == 0)
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_PhoneDownloadPhonebook_RespCB(), function call StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(m, 0, sizeof(*m));
        m->type = 1;
        m->result = id;
        if (MsgQueue_TrySendMsg(dd->msgQueue, m, 0) != 0) {
            internStarRec_PAL_free(m);
            CDispatcher_SendError2Router(dd->owner,
                "sDeviceData_PhoneDownloadPhonebook_RespCB(), function call MsgQueue_TrySendMsg(DD_MSGQ_TYPE_DOWNLOAD_RESPONSE) failed.");
        }
    }
    return ret;
}

static inline int sDeviceData_DAReadPhoneBook_RespCB(struct DD *dd, struct DD_Resp *const resp)
{
    int ret = 0;
    const char *result = 0;
    int id = 4;
    struct DD_msg *m;

    if (resp->type != 2) {
        ret = 1;
        CDispatcher_SendError2Router(dd->owner, "sDeviceData_DAReadPhoneBook_RespCB(), invalid message type.");
    } else if (!(dd->flags & 1))
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_DAReadPhoneBook_RespCB(), response of download request will be ignored.");
    else if (GCFStruct_GetIdentifier(resp, "result", &result) != 0)
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_DAReadPhoneBook_RespCB(), function call GCFStruct_GetIdentifier(\"result\") failed.");
    else if (DaResult_fromStr(result, &id) != 0)
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_DAReadPhoneBook_RespCB(), functoion call DD_DataAccessResultID() failed.");
    else if ((m = internStarRec_PAL_malloc(sizeof(*m))) == 0)
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_DAReadPhoneBook_RespCB(), function call StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(m, 0, sizeof(*m));
        m->type = 1;
        switch (id) {
        case 1:
            m->result = 1;
            break;
        case 2:
            m->result = 2;
            break;
        case 6:
            m->result = 6;
            break;
        case 3:
        case 8:
            m->result = 3;
            break;
        default:
            m->result = 5;
            break;
        }
        if (MsgQueue_TrySendMsg(dd->msgQueue, m, 0) != 0) {
            internStarRec_PAL_free(m);
            CDispatcher_SendError2Router(dd->owner,
                "sDeviceData_DAReadPhoneBook_RespCB(), function call MsgQueue_TrySendMsg(DD_MSGQ_TYPE_DOWNLOAD_RESPONSE) failed.");
        }
    }
    return ret;
}

static inline int sDeviceData_DASynchronize_RespCB(struct DD *dd, struct DD_Resp *const resp)
{
    int ret = 0;
    const char *result = 0;
    int id = 4;
    struct DD_msg *m;

    if (resp->type != 2) {
        ret = 1;
        CDispatcher_SendError2Router(dd->owner, "sDeviceData_DASynchronize_RespCB(), invalid message type.");
    } else if (!(dd->flags & 1))
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_DASynchronize_RespCB(), response of download request will be ignored.");
    else if (GCFStruct_GetIdentifier(resp, "result", &result) != 0)
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_DASynchronize_RespCB(), function call GCFStruct_GetIdentifier(\"result\") failed.");
    else if (DaResult_fromStr(result, &id) != 0)
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_DASynchronize_RespCB(), function call DD_DataAccessResultID() failed.");
    else if ((m = internStarRec_PAL_calloc(1, sizeof(*m))) == 0)
        CDispatcher_SendError2Router(dd->owner,
            "sDeviceData_DASynchronize_RespCB(), function call StarRec_PAL_malloc() failed.");
    else {
        m->type = 5;
        switch (id) {
        case 1:
            m->result = 1;
            break;
        case 2:
            m->result = 2;
            break;
        case 6:
            m->result = 6;
            break;
        case 3:
        case 8:
            m->result = 3;
            break;
        default:
            m->result = 5;
            break;
        }
        if (MsgQueue_TrySendMsg(dd->msgQueue, m, 0) != 0) {
            internStarRec_PAL_free(m);
            CDispatcher_SendError2Router(dd->owner,
                "sDeviceData_DASynchronize_RespCB(), function call MsgQueue_TrySendMsg(DD_MSGQ_TYPE_DA_SYNCHRONIZE_RESPONSE) failed.");
        }
    }
    return ret;
}

int sDeviceData_Common_RespCB(struct DD *const dd, struct DD_Resp *const resp)
{
    int ret = 0;
    int handled = 0;
    int r;

    if (dd == 0)
        ret = 1;
    else if (resp == 0) {
        ret = 1;
        CDispatcher_SendError2Router(dd->owner, "sDeviceData_Common_RespCB(), invalid parameter\"pRespGCFStruct\".");
    } else {
        if (StarRec_PAL_strncmp(resp->call->name, dd->phonePrefix, StarRec_PAL_strlen(dd->phonePrefix)) == 0) {
            if (StarRec_PAL_strcmp(resp->call->name + StarRec_PAL_strlen(dd->phonePrefix), "_DownloadPhonebook") == 0) {
                ret = sDeviceData_PhoneDownloadPhonebook_RespCB(dd, resp);
                handled = 1;
            }
        } else if (StarRec_PAL_strncmp(resp->call->name, dd->daPrefix, StarRec_PAL_strlen(dd->daPrefix)) == 0) {
            if (StarRec_PAL_strcmp(resp->call->name + StarRec_PAL_strlen(dd->daPrefix), "_ReadPhoneBook") == 0) {
                ret = sDeviceData_DAReadPhoneBook_RespCB(dd, resp);
                handled = 1;
            } else if (StarRec_PAL_strcmp(resp->call->name + StarRec_PAL_strlen(dd->daPrefix), "_Synchronize") == 0) {
                ret = sDeviceData_DASynchronize_RespCB(dd, resp);
                handled = 1;
            }
        } else
            handled = 0;
        if (handled == 0) {
            if ((r = SysCallMgr_RecvResp(dd->sysCallMgr, resp)) != 0 && r != 3) {
                ret = 1;
                CDispatcher_SendError2Router(dd->owner,
                    "sDeviceData_Common_RespCB(), function call SysCallMgr_RecvResp() failed.");
            }
        }
    }
    return ret;
}
