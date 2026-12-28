/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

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
    char pad04[0x20];
    int f24;
    int f28;
    char *f2c;
    char *f30;
    char *f34;
    char *f38;
    char *f3c;
    char *f40;
    char *f44;
    char *dstAddr;
    char pad4c[0x10];
    int f5c;
    char pad60[0x08];
    int state;
    int f6c;
    char pad70[0x0c];
    char *evDest;
    char pad80[0x08];
    char *srcAddr;
    char client[0x66c];
    int simState;
    int f6fc;
    void *eventMgr;
};

struct SimIo {
    struct sSimService *s;
    int dlci;
    int (*write)(struct sSimService *s, const char *data, int len);
    int (*read)(struct sSimService *s, char *buf, int len);
    int (*exec)(struct sSimService *s, int cmd, const char *param);
};

int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int SIMClient_init(void *client) __asm__("FUN_0815e7e4");
int SIMClient_open(void *client, int type, void *f0c, void *arg, void *f10) __asm__("FUN_0815e85c");
int SIMClient_deInit(void *client) __asm__("FUN_0815e822");
int sSimService_SendGCFResp(struct sSimService *s, void *resp, const char *name, const char *value) __asm__("FUN_08154c9c");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int sSimService_GetNextCallId(struct sSimService *s, int *id) __asm__("FUN_08154e58");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int sSimService_SIMClientWrite(struct sSimService *s, const char *data, int len) __asm__("FUN_08156c8c");
int sSimService_SIMClientRead(struct sSimService *s, char *buf, int len) __asm__("FUN_08156608");
int sSimService_SIMClientExec(struct sSimService *s, int cmd, const char *param) __asm__("FUN_08154eb0");
void sSimService_ClientCallback(void *ev, struct sSimService *s) __asm__("FUN_08156858");

static __inline__ int sSimService_SendRegisterEventsCall(struct sSimService *s)
{
    int err = 0;
    struct GCFStruct *gcf = 0;
    void *list = 0;

    if (GCFStruct_Init(&gcf) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SendRegEvntCall(): GCFStruct_Init() failed.");
        err = 1;
    } else if (GCFStruct_AddGCFAddr(&gcf->dst, s->f44) != 0
               || GCFStruct_AddGCFAddr(&gcf->src, s->srcAddr) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SendRegEvntCall(): GCFStruct_AddGCFAddr() failed.");
        err = 1;
    } else if (sSimService_GetNextCallId(s, &gcf->seq) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SendRegEvntCall(): SysCallMgr_GetNextCallId() failed.");
        err = 1;
    } else {
        gcf->type = 1;
        if (GCFStruct_InitListFV(&list, "event_list") != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_SendRegEvntCall(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendStringListFV(list, "PHONE_EV_SIMSTATE") != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SendRegEvntCall(): GCFStruct_AppendStringListFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, list) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_SendRegEvntCall(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (CDispatcher_SendGCFStruct2Router(s->owner, gcf) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SendRegEvntCall(): CDispatcher_SendGCFStruct2Router() failed.");
            err = 1;
        }
    }
    if (err != 0 && gcf != 0)
        GCFStruct_FreeGCFStruct(gcf);
    return err;
}

int sSimService_OpenCallback(struct sSimService *handle, struct GcfMsg *msg) __asm__("FUN_08155aac");

int sSimService_OpenCallback(struct sSimService *handle, struct GcfMsg *msg)
{
    struct sSimService *s;
    int ok = 0;
    const char *result = "SIMSERVICE_RESULT_OK";
    char *sapRead = 0;
    char *sapWrite = 0;
    char *nadPhone = 0;
    char *nadRead = 0;
    char *nadWrite = 0;
    void *resp = 0;
    int *dlci = 0;
    int *nadHandle = 0;
    int *sapHandle = 0;
    struct SimIo io;

    if (handle == 0)
        ok = 1;
    else if (s = handle, msg == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : invalid message.");
        ok = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : invalid message type.");
        ok = 1;
    } else {
        if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_OpenCallback()   : GCFStruct_CreateRespHeader() failed.");
            ok = 1;
        } else if (GCFStruct_GetInteger(msg, "sap_handle", &sapHandle) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_OpenCallback()   : GCFStruct_GetString(sap_handle) failed.");
            result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
        } else if (GCFStruct_GetString(msg, "sap_read_name", &sapRead) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_OpenCallback()   : GCFStruct_GetString(sap_read_name) failed.");
            result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
        } else if (GCFStruct_GetString(msg, "sap_write_name", &sapWrite) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_OpenCallback()   : GCFStruct_GetString(sap_write_name) failed.");
            result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
        } else if (GCFStruct_GetInteger(msg, "nad_handle", &nadHandle) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_OpenCallback()   : GCFStruct_GetString(nad_handle) failed.");
            result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
        } else if (GCFStruct_GetInteger(msg, "dlci", &dlci) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : GCFStruct_GetString(dlci) failed.");
            result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
        } else if (GCFStruct_GetString(msg, "nad_phone_name", &nadPhone) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_OpenCallback()   : GCFStruct_GetString(nad_phone_name) failed.");
            result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
        } else if (GCFStruct_GetString(msg, "nad_read_name", &nadRead) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_OpenCallback()   : GCFStruct_GetString(nad_read_name) failed.");
            result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
        } else if (GCFStruct_GetString(msg, "nad_write_name", &nadWrite) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_OpenCallback()   : GCFStruct_GetString(nad_write_name) failed.");
            result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
        } else if (s->state != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : sim_service already open.");
            result = "SIMSERVICE_RESULT_NOT_ALLOWED";
        } else {
            if ((s->f38 = internStarRec_PAL_calloc(StarRec_PAL_strlen(sapWrite) + 1, 1)) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_calloc() failed.");
                ok = 1;
            } else if ((s->f34 = internStarRec_PAL_calloc(StarRec_PAL_strlen(sapRead) + 1, 1)) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_calloc() failed.");
                ok = 1;
            } else if ((s->f30 = internStarRec_PAL_calloc(StarRec_PAL_strlen(nadWrite) + 1, 1)) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_calloc() failed.");
                ok = 1;
            } else if ((s->f2c = internStarRec_PAL_calloc(StarRec_PAL_strlen(nadRead) + 1, 1)) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_calloc() failed.");
                ok = 1;
            } else if ((s->f3c = internStarRec_PAL_calloc(StarRec_PAL_strlen(nadPhone) + StarRec_PAL_strlen("_SimAPStart") + 1,
                1)) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_calloc() failed.");
                ok = 1;
            } else if ((s->f40 = internStarRec_PAL_calloc(StarRec_PAL_strlen(nadPhone) + StarRec_PAL_strlen("_SimAPStop") + 1,
                1)) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_calloc() failed.");
                ok = 1;
            } else if ((s->f44 = internStarRec_PAL_calloc(StarRec_PAL_strlen(nadPhone) + StarRec_PAL_strlen("_RegisterEvents") + 1,
                1)) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_calloc() failed.");
                ok = 1;
            } else if ((s->dstAddr = internStarRec_PAL_calloc(StarRec_PAL_strlen(nadPhone) + StarRec_PAL_strlen("_DeRegisterEvents") + 1,
                1)) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_calloc() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcpy(s->f38, sapWrite) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcpy(s->f34, sapRead) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcpy(s->f30, nadWrite) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcpy(s->f2c, nadRead) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcpy(s->f3c, nadPhone) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcat(s->f3c, "_SimAPStart") == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcpy(s->f40, nadPhone) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcat(s->f40, "_SimAPStop") == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcpy(s->f44, nadPhone) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcat(s->f44, "_RegisterEvents") == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcpy(s->dstAddr, nadPhone) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else if (StarRec_PAL_strcat(s->dstAddr, "_DeRegisterEvents") == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : StarRec_PAL_strcpy() failed.");
                ok = 1;
            } else {
                s->f6c = 0;
                s->f24 = *nadHandle;
                s->f28 = *sapHandle;
                io.s = s;
                io.dlci = *dlci;
                io.read = sSimService_SIMClientRead;
                io.write = sSimService_SIMClientWrite;
                io.exec = sSimService_SIMClientExec;
                if (SIMClient_init(s->client) != 0) {
                    CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : SIMClient_init() failed.");
                    ok = 1;
                } else if (SIMClient_open(s->client, 0, sSimService_ClientCallback, &io, s) != 0) {
                    SIMClient_deInit(s->client);
                    CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : SIMClient_open() failed.");
                    ok = 1;
                } else
                    s->state = 1;
            }
        }
        if (ok == 0) {
            CDispatcher_SendInfo2Router(s->owner, "SIMService service component, 1.0.15");
            if (sSimService_SendGCFResp(s, resp, "result", result) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_OpenCallback()   : sSimService_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
                ok = 1;
            }
            if (s->evDest == 0) {
                char *name = msg->src->name;
                if (EventMgr_RegisterEvent(s->eventMgr, "SIMSERVICE_EV_DISC_REMOTE", name) != 0
                    || EventMgr_RegisterEvent(s->eventMgr, "SIMSERVICE_EV_ERROR", name) != 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_OpenCallback()   : EventMgr_RegisterEvent() failed.");
                    ok = 1;
                } else {
                    s->evDest = internStarRec_PAL_calloc(StarRec_PAL_strlen(name) + 1, 1);
                    if (s->evDest == 0) {
                        CDispatcher_SendError2Router(s->owner,
                            "sSimService_OpenCallback()   : StarRec_PAL_calloc() failed.");
                        ok = 1;
                    } else if (StarRec_PAL_strcpy(s->evDest, name) == 0) {
                        CDispatcher_SendError2Router(s->owner, "sSimService_OpenCallback()   : gcf_strcpy() failed.");
                        ok = 1;
                    }
                }
            }
            if (sSimService_SendRegisterEventsCall(s) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_OpenCallback()   : sSimService_SendRegisterEventsCall() failed.");
                ok = 1;
            }
        } else {
            if (s->f38 != 0) {
                internStarRec_PAL_free(s->f38);
                s->f38 = 0;
            }
            if (s->f34 != 0) {
                internStarRec_PAL_free(s->f34);
                s->f34 = 0;
            }
            if (s->f30 != 0) {
                internStarRec_PAL_free(s->f30);
                s->f30 = 0;
            }
            if (s->f2c != 0) {
                internStarRec_PAL_free(s->f2c);
                s->f2c = 0;
            }
            if (s->f3c != 0) {
                internStarRec_PAL_free(s->f3c);
                s->f3c = 0;
            }
            if (s->f40 != 0) {
                internStarRec_PAL_free(s->f40);
                s->f40 = 0;
            }
            if (s->f44 != 0) {
                internStarRec_PAL_free(s->f44);
                s->f44 = 0;
            }
            if (s->dstAddr != 0) {
                internStarRec_PAL_free(s->dstAddr);
                s->dstAddr = 0;
            }
            if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return ok;
}
