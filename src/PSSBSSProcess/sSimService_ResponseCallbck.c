/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfAddr {
    char *name;
};

struct GcfMsg {
    int type;
    int pad4;
    int pad8;
    struct GcfAddr *src;
};

struct sSimService {
    void *owner;
    char pad04[0x10 - 0x04];
    void *sema;
    char pad14[0x24 - 0x14];
    int nadHandle;
    int sapHandle;
    char *nadReadName;
    char *nadWriteName;
    char *sapReadName;
    char *sapWriteName;
    char *startName;
    char *stopName;
    char *regName;
    char *deregName;
    char *readBuf;
    int readSize;
    int readPos;
    void *mutex;
    int readPending;
    char pad60[0x68 - 0x60];
    unsigned int state;
    char pad6c[0x74 - 0x6c];
    void *connectResp;
    char pad78[0x80 - 0x78];
    void *codecMgr;
    const char *codec;
    char pad88[0x8c - 0x88];
    char client[0x6f8 - 0x8c];
    unsigned int clientState;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *str, unsigned int len, void *out, unsigned int *outLen) __asm__("StarRec_StrCodecMgrDecode");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int SIMClient_disconnect(void *client, int mode) __asm__("FUN_0815ea50");
int SIMClient_write(void *client, void *data, int len, int *written) __asm__("FUN_0815eae8");
int SIMClient_continue(void *client, int mode, char *state) __asm__("FUN_0815eb34");
int SIMClient_handover(void *client) __asm__("FUN_0815eb72");
int sSimService_SendReadCall(struct sSimService *s, int handle, const char *dst) __asm__("FUN_08156350");
int sSimService_SendGCFResp(struct sSimService *s, void *resp, const char *name, const char *value) __asm__("FUN_08154c9c");

static __inline__ int sSimService_HnWrSIMSrvrResp(struct sSimService *s, struct GcfMsg *msg)
{
    int err = 0;
    char *error = 0;

    if (GCFStruct_GetIdentifier(msg, "error", &error) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_HnWrSIMSrvrResp(): GCFStruct_GetIdentifier(error) failed.");
        err = 1;
    } else if (StarRec_PAL_strcmp(error, "WRITE_ERROR_NONE") != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_HnWrSIMSrvrResp(): data handover failed.");
        err = 1;
    } else if (s->state == 2 || s->state == 3 || s->state == 4) {
        if (SIMClient_handover(s->client) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_HnWrSIMSrvrResp(): SIMClient_continue() failed.");
            err = 1;
        } else if (StarRec_PAL_SemaSignal(s->sema) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_HnWrSIMSrvrResp(): StarRec_PAL_SemaSignal() failed.");
            err = 1;
        }
    }
    return err;
}

static __inline__ int sSimService_HnRdSIMSrvrResp(struct sSimService *s, struct GcfMsg *msg)
{
    int err = 0;
    char *error = 0;
    char *data = 0;
    unsigned int outLen = 0;
    int written = 0;
    char *buf;

    if (GCFStruct_GetString(msg, "data", &data) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_HnRdSIMSrvrResp(): GCFStruct_GetString(data) failed.");
        err = 1;
    } else if (GCFStruct_GetIdentifier(msg, "error", &error) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_HnRdSIMSrvrResp(): GCFStruct_GetIdentifier(error) failed.");
        err = 1;
    } else if (StarRec_PAL_strcmp(error, "READ_ERROR_NONE") != 0) {
        if (s->state == 2 || s->state == 3 || s->state == 4) {
            if (StarRec_PAL_strlen(data) != 0) {
                if (sSimService_SendReadCall(s, s->sapHandle, s->sapReadName) != 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_HnRdSIMSrvrResp(): sSimService_SendReadCall() failed.");
                    err = 1;
                }
            } else if (s->clientState != 3) {
                if (SIMClient_disconnect(s->client, 1) != 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_HnRdSIMSrvrResp(): SIMClient_disconnect() failed.");
                    err = 1;
                } else
                    s->clientState = 3;
            }
        }
    } else if (s->clientState != 1 && s->clientState != 2 && s->clientState != 3)
        CDispatcher_SendInfo2Router(s->owner,
            "sSimService_HnRdSIMSrvrResp(): data received with SIMClient disconnected.");
    else if (StarRec_PAL_strlen(data) != 0) {
        if (StarRec_StrCodecMgrDecode(s->codecMgr, s->codec, data, StarRec_PAL_strlen(data), 0, &outLen) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_HnRdSIMSrvrResp(): StarRec_StrCodecMgrDecode() failed.");
            err = 1;
        } else if ((buf = internStarRec_PAL_calloc(outLen, 1)) == 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_HnRdSIMSrvrResp(): StarRec_PAL_calloc() failed.");
            err = 1;
        } else if (StarRec_StrCodecMgrDecode(s->codecMgr, s->codec, data, StarRec_PAL_strlen(data), buf, &outLen) != 0) {
            internStarRec_PAL_free(buf);
            CDispatcher_SendError2Router(s->owner,
                "sSimService_HnRdSIMSrvrResp(): StarRec_StrCodecMgrDecode() failed.");
            err = 1;
        } else {
            if (SIMClient_write(s->client, buf, outLen, &written) != 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_HnRdSIMSrvrResp(): SIMClient_write() failed.");
                err = 1;
            } else if (written < 0)
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_HnRdSIMSrvrResp(): failed to write data in SIMClient_write.");
            else if (outLen > (unsigned int)written)
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_HnRdSIMSrvrResp(): could not write entire data in SIMClient_write.");
            internStarRec_PAL_free(buf);
        }
    } else if (s->state == 2 || s->state == 3 || s->state == 4) {
        if (sSimService_SendReadCall(s, s->sapHandle, s->sapReadName) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_HnRdSIMSrvrResp(): sSimService_SendReadCall() failed.");
            err = 1;
        }
    }
    return err;
}

static __inline__ int sSimService_HnWrSIMClntResp(struct sSimService *s, struct GcfMsg *msg)
{
    int err = 0;
    char *error = 0;

    if (GCFStruct_GetIdentifier(msg, "error", &error) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_HnWrSIMClntResp(): GCFStruct_GetIdentifier(error) failed.");
        err = 1;
    } else if (StarRec_PAL_strcmp(error, "WRITE_ERROR_NONE") != 0) {
        if (s->clientState != 2 && s->clientState != 3)
            CDispatcher_SendInfo2Router(s->owner,
                "sSimService_HnWrSIMClntResp(): data handover failed with SIMClient disconnected.");
        else {
            CDispatcher_SendError2Router(s->owner, "sSimService_HnWrSIMClntResp(): data handover failed.");
            err = 1;
        }
    } else if (s->state == 2 || s->state == 3 || s->state == 4) {
        if (sSimService_SendReadCall(s, s->sapHandle, s->sapReadName) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_HnWrSIMClntResp(): sSimService_SendReadCall() failed.");
            err = 1;
        }
    }
    return err;
}

static __inline__ int sSimService_HnRdSIMClntResp(struct sSimService *s, struct GcfMsg *msg)
{
    int err = 0;
    char *error = 0;
    char *data = 0;
    unsigned int outLen = 0;

    if (GCFStruct_GetString(msg, "data", &data) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_HnRdSIMClntResp(): GCFStruct_GetString(data) failed.");
        err = 1;
    } else if (GCFStruct_GetIdentifier(msg, "error", &error) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_HnRdSIMClntResp(): GCFStruct_GetIdentifier(error) failed.");
        err = 1;
    } else if (StarRec_PAL_strcmp(error, "READ_ERROR_NONE") != 0) {
        if (s->clientState != 2 && s->clientState != 3)
            CDispatcher_SendInfo2Router(s->owner, "sSimService_HnRdSIMClntResp(): SIMClient disconnected.");
        else if (StarRec_PAL_strcmp(error, "READ_ERROR_PHONE_OFF") == 0) {
            CDispatcher_SendInfo2Router(s->owner, "sSimService_HnRdSIMClntResp(): Phone is off.");
            if (s->state == 2 || s->state == 3 || s->state == 4) {
                s->state = 1;
                if (s->connectResp != 0) {
                    if (sSimService_SendGCFResp(s, s->connectResp, "result", "SIMSERVICE_RESULT_OK") != 0) {
                        CDispatcher_SendError2Router(s->owner,
                            "sSimService_HnRdSIMClntResp(): sSimService_SendGCFResp() failed.");
                        GCFStruct_FreeGCFStruct(s->connectResp);
                    }
                    s->connectResp = 0;
                }
            }
        } else {
            CDispatcher_SendInfo2Router(s->owner, "sSimService_HnRdSIMClntResp(): allow another read from Client.");
            s->readPending = 0;
        }
    } else if (StarRec_PAL_MutexWait(s->mutex) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_HnRdSIMClntResp(): StarRec_PAL_MutexWait() failed.");
        err = 1;
    } else {
        if (StarRec_StrCodecMgrDecode(s->codecMgr, s->codec, data, StarRec_PAL_strlen(data), 0, &outLen) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_HnRdSIMClntResp(): StarRec_StrCodecMgrDecode() failed.");
            err = 1;
        } else if ((s->readBuf = internStarRec_PAL_calloc(outLen, 1)) == 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_HnRdSIMClntResp(): StarRec_PAL_calloc() failed.");
            err = 1;
        } else if (StarRec_StrCodecMgrDecode(s->codecMgr, s->codec, data, StarRec_PAL_strlen(data), s->readBuf, &outLen) != 0) {
            internStarRec_PAL_free(s->readBuf);
            s->readBuf = 0;
            CDispatcher_SendError2Router(s->owner,
                "sSimService_HnRdSIMClntResp(): StarRec_StrCodecMgrDecode() failed.");
            err = 1;
        } else
            s->readSize = outLen;
        if (StarRec_PAL_MutexSignal(s->mutex) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_HnRdSIMClntResp(): StarRec_PAL_MutexSignal() failed.");
            err = 1;
        }
        if (s->state == 2 || s->state == 3 || s->state == 4) {
            if (StarRec_PAL_SemaSignal(s->sema) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_HnRdSIMClntResp(): StarRec_PAL_SemaSignal() failed.");
                err = 1;
            }
        }
    }
    return err;
}

static __inline__ int sSimService_HnStrtSimAPResp(struct sSimService *s, struct GcfMsg *msg)
{
    int err = 0;
    char *result = 0;
    char *simapResult = 0;
    char *buf;
    unsigned int len;

    if (GCFStruct_GetIdentifier(msg, "result", &result) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_HnStrtSimAPResp(): GCFStruct_GetString(result) failed.");
        err = 1;
    } else if (GCFStruct_GetIdentifier(msg, "simap_result", &simapResult) != 0) {
        CDispatcher_SendError2Router(s->owner,
            "sSimService_HnStrtSimAPResp(): GCFStruct_GetString(simap_result) failed.");
        err = 1;
    } else {
        len = StarRec_PAL_strlen(result) + 1;
        len += StarRec_PAL_strlen(simapResult);
        buf = internStarRec_PAL_calloc(len + 1, 1);
        if (buf == 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_HnStrtSimAPResp(): StarRec_PAL_calloc() failed.");
            err = 1;
        } else {
            if (StarRec_PAL_strcpy(buf, result) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_HnStrtSimAPResp(): StarRec_PAL_strcpy() failed.");
                err = 1;
            } else if (StarRec_PAL_strcat(buf, " ") == 0 || StarRec_PAL_strcat(buf, simapResult) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_HnStrtSimAPResp(): StarRec_PAL_strcat() failed.");
                err = 1;
            } else if (SIMClient_continue(s->client, 0, buf) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_HnStrtSimAPResp(): SIMClient_SetResponse() failed.");
                err = 1;
            }
            internStarRec_PAL_free(buf);
        }
    }
    return err;
}

static __inline__ int sSimService_HnStopSimAPResp(struct sSimService *s, struct GcfMsg *msg)
{
    int err = 0;
    char *result = 0;
    char *simapResult = 0;
    char *buf;
    unsigned int len;

    if (GCFStruct_GetIdentifier(msg, "result", &result) != 0 || GCFStruct_GetIdentifier(msg, "simap_result",
        &simapResult) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_HnStopSimAPResp(): GCFStruct_GetString(data) failed.");
        err = 1;
    } else {
        len = StarRec_PAL_strlen(result) + 1;
        len += StarRec_PAL_strlen(simapResult);
        buf = internStarRec_PAL_calloc(len + 1, 1);
        if (buf == 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_HnStopSimAPResp(): StarRec_PAL_calloc() failed.");
            err = 1;
        } else {
            if (StarRec_PAL_strcpy(buf, result) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_HnStopSimAPResp(): StarRec_PAL_strcpy() failed.");
                err = 1;
            } else if (StarRec_PAL_strcat(buf, " ") == 0 || StarRec_PAL_strcat(buf, simapResult) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_HnStopSimAPResp(): StarRec_PAL_strcat() failed.");
                err = 1;
            } else if (SIMClient_continue(s->client, 1, buf) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_HnStopSimAPResp(): SIMClient_SetResponse() failed.");
                err = 1;
            }
            internStarRec_PAL_free(buf);
        }
    }
    return err;
}

int sSimService_ResponseCallbck(void *handle, struct GcfMsg *msg) __asm__("FUN_08156f60");

int sSimService_ResponseCallbck(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sSimService *s;

    if (handle == 0)
        err = 1;
    else {
        s = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_ResponseCallbck(): invalid message.");
            err = 1;
        } else if (msg->type != 2) {
            CDispatcher_SendError2Router(s->owner, "sSimService_ResponseCallbck(): invalid message type.");
            err = 1;
        } else if (s->sapWriteName != 0 && StarRec_PAL_strcmp(s->sapWriteName, msg->src->name) == 0)
            err = sSimService_HnWrSIMSrvrResp(s, msg);
        else if (s->sapReadName != 0 && StarRec_PAL_strcmp(s->sapReadName, msg->src->name) == 0)
            err = sSimService_HnRdSIMSrvrResp(s, msg);
        else if (s->nadWriteName != 0 && StarRec_PAL_strcmp(s->nadWriteName, msg->src->name) == 0)
            err = sSimService_HnWrSIMClntResp(s, msg);
        else if (s->nadReadName != 0 && StarRec_PAL_strcmp(s->nadReadName, msg->src->name) == 0)
            err = sSimService_HnRdSIMClntResp(s, msg);
        else if (s->startName != 0 && StarRec_PAL_strcmp(s->startName, msg->src->name) == 0)
            err = sSimService_HnStrtSimAPResp(s, msg);
        else if (s->stopName != 0 && StarRec_PAL_strcmp(s->stopName, msg->src->name) == 0)
            err = sSimService_HnStopSimAPResp(s, msg);
        else if (s->regName != 0 && StarRec_PAL_strcmp(s->regName, msg->src->name) == 0)
            ;
        else if (s->deregName != 0 && StarRec_PAL_strcmp(s->deregName, msg->src->name) == 0)
            ;
    }
    return err;
}
