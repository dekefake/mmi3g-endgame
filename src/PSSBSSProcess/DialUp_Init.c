/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DialUp {
    void *owner;
    void *msgMgr;
    void *procList;
};

struct DialUpCall {
    const char *name;
    const char *args;
    const char *result;
    int (*cb)(struct DialUp *d, void *req);
};

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int DialUp_ProcListCreate(void **list) __asm__("FUN_08161c7c");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int DialUp_ProcListDestroy(void **list) __asm__("FUN_08161ca8");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b,
                                   int (*cb)(struct DialUp *d, void *req), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int DialUp_Init(struct DialUp **pp, void *owner, void *cfg, void **dispatcher) __asm__("FUN_0816144c");

void sDialUp_OpenCSDConnection() __asm__("FUN_08160e34");
void sDialUp_OpenGPRSConnection() __asm__("FUN_08160f8c");
void sDialUp_CloseConnection() __asm__("FUN_081610e4");
void sDialUp_GetGPRSContext() __asm__("FUN_081613a8");

const struct DialUpCall dialup_calls[] __asm__("d_08351b74") = {
    { "DialUp_OpenCSDConnection", "device:STRING, number:STRING, username:STRING, password:STRING",
        "result:[DIALUP_RESULT_OK,DIALUP_RESULT_TIMEOUT,DIALUP_RESULT_CONNECTION_FAILED,DIALUP_RESULT_NO_CONNECTION,DIALUP_RESULT_CONNECTION_ALREADY_ACTIVE,DIALUP_RESULT_SYSTEM_ERROR]",
        sDialUp_OpenCSDConnection },
    { "DialUp_OpenGPRSConnection", "device:STRING, apn:STRING, username:STRING, password:STRING",
        "result:[DIALUP_RESULT_OK,DIALUP_RESULT_TIMEOUT,DIALUP_RESULT_CONNECTION_FAILED,DIALUP_RESULT_NO_CONNECTION,DIALUP_RESULT_CONNECTION_ALREADY_ACTIVE,DIALUP_RESULT_SYSTEM_ERROR]",
        sDialUp_OpenGPRSConnection },
    { "DialUp_CloseConnection", "device:STRING",
        "result:[DIALUP_RESULT_OK,DIALUP_RESULT_TIMEOUT,DIALUP_RESULT_CONNECTION_FAILED,DIALUP_RESULT_NO_CONNECTION,DIALUP_RESULT_CONNECTION_ALREADY_ACTIVE,DIALUP_RESULT_SYSTEM_ERROR]",
        sDialUp_CloseConnection },
    { "DialUp_GetGPRSContext", "device:STRING",
        "cid:LIST (1) OF INT, pdp_type:LIST (1) OF STRING, apn:LIST (1) OF STRING, pdp_addr:LIST (1) OF STRING, d_comp:LIST (1) OF INT, h_comp:LIST (1) OF INT, result:[DIALUP_RESULT_OK,DIALUP_RESULT_TIMEOUT,DIALUP_RESULT_CONNECTION_FAILED,DIALUP_RESULT_NO_CONNECTION,DIALUP_RESULT_CONNECTION_ALREADY_ACTIVE,DIALUP_RESULT_SYSTEM_ERROR]",
        sDialUp_GetGPRSContext },
};

int DialUp_Init(struct DialUp **pp, void *owner, void *cfg, void **dispatcher)
{
    struct DialUp *d;
    unsigned int i;
    const struct DialUpCall *c;

    if (pp == 0 || owner == 0 || cfg == 0 || dispatcher == 0)
        return 1;
    d = internStarRec_PAL_calloc(1, 12);
    if (d == 0)
        return 1;
    d->owner = owner;
    d->msgMgr = 0;
    if (DialUp_ProcListCreate(&d->procList) == 0) {
        internStarRec_PAL_free(d);
        return 1;
    }
    if (GCFMsgMgr_Init(&d->msgMgr, 10, "DialUp_GCFMsgMgrThread", 3) != 0) {
        DialUp_ProcListDestroy(&d->procList);
        internStarRec_PAL_free(d);
        return 1;
    }
    for (i = 0; i < 4; i++) {
        c = &dialup_calls[i];
        if (CDispatcher_AddCallMsgListener(owner, *dispatcher, c->name, c->args, c->result, c->cb, d) != 0) {
            DialUp_ProcListDestroy(&d->procList);
            GCFMsgMgr_DeInit(&d->msgMgr);
            internStarRec_PAL_free(d);
            return 1;
        }
    }
    *pp = d;
    return 0;
}
