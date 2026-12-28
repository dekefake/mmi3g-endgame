/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SermuxPort {
    int id;
    int open;
    char name[48];
    void *queue;
};

struct NetAccess {
    void *owner;
    char pad04[0x28 - 0x04];
    void *ioMutex;
    char pad2c[0x54 - 0x2c];
    void *escMutex;
    char pad58[0x5c - 0x58];
    void *io;
    char pad60[0x180 - 0x60];
    int status;
    char pad184[0x18c - 0x184];
    int power;
    char pad190[0x3e0 - 0x190];
    struct SermuxPort port[5];
    char pad50c[0x514 - 0x50c];
    int escEnabled;
    char pad518[0x520 - 0x518];
    int escPort;
    char pad524[0x528 - 0x524];
    unsigned int lastTick;
    unsigned int escCount;
    unsigned int escTicks[3];
    char pad53c[0x7f8 - 0x53c];
    void *codecMgr;
};

struct NetAccess_Call {
    int type;
};

void *memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
unsigned int StarRec_PAL_GetTickCount(void) __asm__("StarRec_PAL_getCurrentTime");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *str, unsigned int len, void *out, unsigned int *outLen) __asm__("StarRec_StrCodecMgrDecode");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void sNetAccess_XmitSermuxPort(struct NetAccess *n, int port, const void *data, int len) __asm__("FUN_08150b1c");
int writeNetAccessIO(void *io, const void *buf, int len, int *written) __asm__("FUN_08154600");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_WriteCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_08150bb0");

static inline unsigned int sNetAccess_CheckESCSequence(struct NetAccess *n, const char *data, unsigned int *len)
{
    const char *p = data;
    int cont = 1;
    int found = 0;
    unsigned int pending = 0;
    unsigned int i;
    unsigned int now;

    if (n != 0) {
        pending = n->escCount;
        if (p[0] != '+')
            found = 1;
        else if (now = StarRec_PAL_GetTickCount() - n->lastTick, (n->escCount == 0) & (now <= 749))
            found = 1;
        else if (StarRec_PAL_MutexWait(n->escMutex) != 0)
            CDispatcher_SendError2Router(n->owner, "sNetAccess_CheckESCSequence(): StarRec_PAL_MutexWait() failed.");
        else {
            i = 0;
            do {
                if (p[i] == '+') {
                    n->escTicks[n->escCount] = StarRec_PAL_GetTickCount();
                    if (++n->escCount > 3)
                        found = 1;
                } else
                    found = 1;
                i++;
                if (i >= *len || found)
                    cont = 0;
            } while (cont == 1);
            if (StarRec_PAL_MutexSignal(n->escMutex) != 0)
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_CheckESCSequence(): StarRec_PAL_MutexSignal() failed.");
        }
        if (found == 1) {
            if (StarRec_PAL_MutexWait(n->escMutex) != 0)
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_CheckESCSequence(): StarRec_PAL_MutexWait() failed.");
            else {
                StarRec_PAL_memset(&n->lastTick, 0, 20);
                n->lastTick = StarRec_PAL_GetTickCount();
                if (StarRec_PAL_MutexSignal(n->escMutex) != 0)
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_CheckESCSequence(): StarRec_PAL_MutexSignal() failed.");
            }
        } else {
            pending = 0;
            *len = 0;
        }
    }
    return pending;
}

int sNetAccess_WriteCallback(void *h, struct NetAccess_Call *call)
{
    int err = 0;
    void *resp = 0;
    const char *data = 0;
    const char *codec = 0;
    int *handle = 0;
    const char *result = "WRITE_ERROR_NONE";
    char *buf2;
    char *buf = 0;
    unsigned int decLen = 0;
    int written = 0;
    char esc[3] = { '+', '+', '+' };
    unsigned int pending;
    struct NetAccess *n;

    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_WriteCallback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_WriteCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_WriteCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (StarRec_PAL_MutexWait(n->ioMutex) != 0) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_WriteCallback(): StarRec_PAL_MutexWait() failed.");
                err = 1;
            } else {
                if (n->power != 4) {
                    CDispatcher_SendInfo2Router(n->owner, "sNetAccess_WriteCallback(): Phone Power OFF.");
                    result = "WRITE_ERROR_PHONE_OFF";
                } else if (n->status == 5) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_WriteCallback(): NetAccess in status UPDATE.");
                    result = "WRITE_ERROR_PHONE_OFF";
                } else if (GCFStruct_GetInteger(call, "handle", &handle) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_WriteCallback(): GCFStruct_GetInteger(handle) failed.");
                    result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
                } else if (n->port[*handle].id == 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_WriteCallback(): Port not open.");
                    result = "WRITE_ERROR_NOT_OPEN";
                } else if (n->port[*handle].open == 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_WriteCallback(): Port not connected.");
                    result = "WRITE_ERROR_NOT_OPEN";
                } else if (GCFStruct_GetString(call, "data", &data) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_WriteCallback(): GCFStruct_GetString(data) failed.");
                    result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
                } else if (GCFStruct_GetIdentifier(call, "codec", &codec) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_WriteCallback(): GCFStruct_GetString(codec) failed.");
                    result = "WRITE_ERROR_DEFAULT";
                } else if (StarRec_StrCodecMgrDecode(n->codecMgr, codec, data, StarRec_PAL_strlen(data), 0, &decLen) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_WriteCallback(): StarRec_StrCodecMgrDecode() failed.");
                    err = 1;
                } else if ((buf = internStarRec_PAL_calloc(decLen + 1, 1)) == 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_WriteCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else if ((buf2 = internStarRec_PAL_calloc(decLen + 0x80, 1)) == 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_WriteCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else if (StarRec_StrCodecMgrDecode(n->codecMgr, codec, data, StarRec_PAL_strlen(data), buf, &decLen) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_WriteCallback(): StarRec_StrCodecMgrDecode() failed.");
                    err = 1;
                } else {
                    if (n->status == 3) {
                        if (n->escEnabled != 0) {
                            if (n->escPort == *handle) {
                                pending = sNetAccess_CheckESCSequence(n, buf, &decLen);
                                __asm__ volatile ("" : : "r" (pending));
                                if (pending != 0)
                                    sNetAccess_XmitSermuxPort(n, *handle, esc, pending);
                                if (decLen != 0)
                                    sNetAccess_XmitSermuxPort(n, *handle, buf, decLen);
                            } else
                                sNetAccess_XmitSermuxPort(n, *handle, buf, decLen);
                        } else if (writeNetAccessIO(n->io, buf, decLen, &written) != 0)
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_WriteCallback(): writeNetAccessIO() failed.");
                        else if (decLen != written)
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_WriteCallback(): could not write entire message.");
                    }
                    internStarRec_PAL_free(buf2);
                    internStarRec_PAL_free(buf);
                    buf = 0;
                }
                if (StarRec_PAL_MutexSignal(n->ioMutex) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_WriteCallback(): StarRec_PAL_MutexSignal() failed.");
                    err = 1;
                }
            }
            if (err == 0) {
                if (sNetAccess_SendGCFResp(n, resp, "error", result) != 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_WriteCallback(): sPhone_SendGCFResp() failed.");
                    internStarRec_PAL_free(resp);
                    resp = 0;
                    err = 1;
                }
            } else {
                if (resp != 0) {
                    internStarRec_PAL_free(resp);
                    resp = 0;
                }
                if (buf != 0)
                    internStarRec_PAL_free(buf);
            }
        }
    }
    return err;
}
