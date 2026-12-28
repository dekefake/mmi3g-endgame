/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfNode {
    struct GcfNode *next;
    char pad04[0x10 - 0x04];
    int type;
    union {
        struct GcfNode *list;
        int value;
    } u;
};

struct GcfMsg {
    int type;
    int pad4;
    int id;
    char **src;
    void *dst;
    int pad14;
    struct GcfNode *fields;
};

struct PhoneEvent {
    char pad00[0x14];
    void *value;
    char pad18[0x90 - 0x18];
};

struct GPhoneOpenParam {
    void *handle;
    int numIf;
    int ifHandle[4];
    int numModem;
    int modemHandle[4];
    int (*write)();
    int (*read)();
};

struct GPhoneCtx {
    int hfpVersion;
    int features;
};

enum sPhoneAudioIf {
    AUDIO_IF_HFP = 0,
    AUDIO_IF_NAD = 1,
    AUDIO_IF_PEIKER = 3
};

struct sPhoneChan {
    int handle;
    char pad04[0x14 - 0x04];
    int pending;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *dev;
    char pad10[0x18 - 0x10];
    char *writeCallName;
    char *readCallName;
    struct sPhoneChan chan[8];
    int notOpen;
    char pade4[0xc70 - 0xe4];
    void *callMgr;
    char padc74[0xc88 - 0xc74];
    enum sPhoneAudioIf audioIf;
    char padc8c[0xed8 - 0xc8c];
    char peikerSeq;
    char paded9[0xeec - 0xed9];
    char *addr;
    char padef0[0xf40 - 0xef0];
    char *evDest;
    char *device;
    int deviceLen;
    char padf4c[0xf90 - 0xf4c];
    void *eventMgr;
    char padf94[0xf9c - 0xf94];
    int hfpVersion;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetNextFV4Name(struct GcfNode *fields, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
int GCFStruct_Init(struct GcfMsg **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void *field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int StringList_Append(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
char *StarRec_PAL_strchr(const char *s, int c) __asm__("StarRec_PAL_strchr");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GPhone_Open(void *g, struct GPhoneOpenParam *p, struct GPhoneCtx *ctx) __asm__("FUN_0815904c");
int sPhone_AppendEvPowerState(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137690");
int sPhone_PeikerReadFunc() __asm__("FUN_08133710");
int sPhone_PeikerWriteFunc() __asm__("FUN_081334e4");
int sPhone_ReadFunc() __asm__("FUN_081212d4");
int sPhone_WriteFunc() __asm__("FUN_081313f0");
int sPhone_SetAudioMode(struct sPhone *p, const char *mode) __asm__("FUN_081291c4");
int sPhone_SendReadCall(struct sPhone *p) __asm__("FUN_08121b00");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");

const char *nad_events[] __asm__("d_083b16a0") = {
    "NET_ACCESS_EV_PHONE_POWER", "NET_ACCESS_EV_MODEM_STATUS", 0
};

static __inline__ int sPhone_RegisterNADEvents(void *handle)
{
    int err = 0;
    void *list = 0;
    struct GcfMsg *gcf = 0;
    const char *const *name;

    if (handle == 0)
        err = 1;
    else {
        struct sPhone *p = handle;

        if (GCFStruct_Init(&gcf) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_RegisterNADEvents(): GCFStruct_Init() failed.");
            err = 1;
        } else if (GCFStruct_AddGCFAddr(&gcf->dst, "NetAccess_RegisterEvents") != 0 || GCFStruct_AddGCFAddr(&gcf->src,
            p->addr) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_RegisterNADEvents(): GCFStruct_AddGCFAddr() failed.");
            err = 1;
        } else if (SysCallMgr_GetNextCallId(p->callMgr, &gcf->id) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_RegisterNADEvents(): SysCallMgr_GetNextCallId() failed.");
            err = 1;
        } else if (GCFStruct_InitListFV(&list, "event_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_RegisterNADEvents(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, list) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_RegisterNADEvents(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else {
            gcf->type = 1;
            for (name = nad_events; *name != 0 && err == 0; name++) {
                if (StringList_Append(list, *name) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_RegisterNADEvents(): GCFStruct_AppendStringListFV() failed.");
                }
            }
            if (err == 0) {
                if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SetHandsfreeCallback(): CDispatcher_SendGCFStruct2Router() failed.");
                    err = 1;
                }
            }
        }
        if (err != 0) {
            if (gcf != 0) {
                internStarRec_PAL_free(gcf);
                gcf = 0;
            }
        }
    }
    return err;
}

static __inline__ int sPhone_GetNADPower(struct sPhone *p)
{
    int err = 0;
    struct GcfMsg *gcf = 0;

    if (p == 0)
        err = 1;
    else {
        if (GCFStruct_Init(&gcf) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetNADPower(): GCFStruct_Init() failed.");
            err = 1;
        } else if (GCFStruct_AddGCFAddr(&gcf->dst, "NetAccess_GetPhonePower") != 0 || GCFStruct_AddGCFAddr(&gcf->src,
            p->addr) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetNADPower(): GCFStruct_AddGCFAddr() failed.");
            err = 1;
        } else if (SysCallMgr_GetNextCallId(p->callMgr, &gcf->id) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetNADPower(): SysCallMgr_GetNextCallId() failed.");
            err = 1;
        } else {
            gcf->type = 1;
            if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetNADPower(): CDispatcher_SendGCFStruct2Router() failed.");
                err = 1;
            }
        }
        if (err != 0) {
            if (gcf != 0) {
                internStarRec_PAL_free(gcf);
                gcf = 0;
            }
        }
    }
    return err;
}

int sPhone_OpenCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_081294f4");

int sPhone_OpenCallback(void *handle, struct GcfMsg *msg)
{
    int err;
    const char *result;
    int ifHandle[4];
    int modemHandle[4];
    struct GPhoneOpenParam open;
    struct PhoneEvent ev;
    void *resp;
    char *writeName;
    char *readName;
    const char *phoneType;
    int *hfpVersion;
    int *features;
    struct GcfNode *fv;
    int count;
    struct GPhoneCtx ctx;
    struct GcfNode *item;
    struct sPhone *p;
    char *dest;
    char *s;
    int idx;
    int numIf;
    int numModem;
    int i;
    int r;
    int sent;

    err = 0;
    writeName = 0;
    readName = 0;
    result = "PHONE_RESULT_OK";
    phoneType = 0;
    fv = 0;
    resp = 0;
    count = 0;
    hfpVersion = 0;
    features = 0;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): invalid message type.");
            err = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): GCFStruct_CreateRespHeader() failed.");
            err = 1;
        } else if (GCFStruct_GetString(msg, "write_call_name", &writeName) != 0)
            CDispatcher_SendError2Router(p->owner,
                "sPhone_OpenCallback(): GCFStruct_GetString(write_call_name) failed.");
        else if (GCFStruct_GetString(msg, "read_call_name", &readName) != 0)
            CDispatcher_SendError2Router(p->owner,
                "sPhone_OpenCallback(): GCFStruct_GetString(read_call_name) failed.");
        else if (GCFStruct_GetIdentifier(msg, "phone_type", &phoneType) != 0)
            CDispatcher_SendError2Router(p->owner,
                "sPhone_OpenCallback(): GCFStruct_GetIdentifier(phone_type) failed.");
        else if (GCFStruct_GetInteger(msg, "hfp_version", &hfpVersion) != 0)
            CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): GCFStruct_GetInteger(hfp_version) failed.");
        else if (GCFStruct_GetInteger(msg, "remote_features", &features) != 0)
            CDispatcher_SendError2Router(p->owner,
                "sPhone_OpenCallback(): GCFStruct_GetInteger(remote_features) failed.");
        else if (GCFStruct_GetNextFV4Name(msg->fields, "atc_handles", &fv) != 0)
            CDispatcher_SendError2Router(p->owner,
                "sPhone_OpenCallback(): GCFStruct_GetNextFV4Name(atc_handles) failed.");
        else if (fv == 0 || fv->type != 5)
            CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): invalid type of parameter.");
        else if (GCFStruct_CountListElements(fv, &count) != 0)
            CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): GCFStruct_CountListElements() failed.");
        else if (count > 0) {
            idx = 0;
            numIf = 0;
            numModem = 0;
            item = fv->u.list;
            for (i = 0; i < 4; i++) {
                ifHandle[i] = -1;
                modemHandle[i] = -1;
            }
            while (item != 0 && numIf <= 3) {
                if (item->type != 3) {
                    idx = 0;
                    CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): invalid parameter type.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                } else {
                    p->chan[idx].handle = item->u.value;
                    ifHandle[numIf] = idx;
                    idx++;
                    numIf++;
                }
                item = item->next;
            }
            item = 0;
            fv = 0;
            if (GCFStruct_GetNextFV4Name(msg->fields, "modem_handles", &fv) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_OpenCallback(): GCFStruct_GetNextFV4Name(modem_handles) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (fv == 0 || fv->type != 5) {
                CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): invalid type of parameter.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_CountListElements(fv, &count) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): GCFStruct_CountListElements() failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (count > 0) {
                item = fv->u.list;
                while (item != 0 && numModem <= 3) {
                    if (item->type != 3) {
                        idx = 0;
                        CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): invalid parameter type.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    } else {
                        p->chan[idx].handle = item->u.value;
                        modemHandle[numModem] = idx;
                        idx++;
                        numModem++;
                    }
                    item = item->next;
                }
            }
            if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                if (p->notOpen != 2) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): phone already open.");
                    result = "PHONE_RESULT_NOT_ALLOWED";
                } else if ((p->writeCallName = internStarRec_PAL_calloc(StarRec_PAL_strlen(writeName) + 1, 1)) == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else if ((p->readCallName = internStarRec_PAL_calloc(StarRec_PAL_strlen(readName) + 1, 1)) == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else if (StarRec_PAL_strcpy(p->writeCallName, writeName) == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): StarRec_PAL_strcpy() failed.");
                    err = 1;
                } else if (StarRec_PAL_strcpy(p->readCallName, readName) == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): StarRec_PAL_strcpy() failed.");
                    err = 1;
                } else {
                    dest = *msg->src;
                    if (EventMgr_RegisterEvent(p->eventMgr, "PHONE_EV_DRIVER_ERROR", dest) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_OpenCallback(): EventMgr_RegisterEvent() failed.");
                        err = 1;
                    } else if (EventMgr_RegisterEvent(p->eventMgr, "PHONE_EV_LINESTATE", dest) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_OpenCallback(): EventMgr_RegisterEvent() failed.");
                        err = 1;
                    } else if (EventMgr_RegisterEvent(p->eventMgr, "PHONE_EV_NADPOWER", dest) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_OpenCallback(): EventMgr_RegisterEvent() failed.");
                        err = 1;
                    } else if (EventMgr_RegisterEvent(p->eventMgr, "PHONE_EV_SIMAP", "SIMService") != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_OpenCallback(): EventMgr_RegisterEvent() failed.");
                        err = 1;
                    } else if ((p->evDest = internStarRec_PAL_calloc(StarRec_PAL_strlen(dest) + 1, 1)) == 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): StarRec_PAL_calloc() failed.");
                        err = 1;
                    } else if (StarRec_PAL_strcpy(p->evDest, dest) == 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): StarRec_PAL_strcpy() failed.");
                        err = 1;
                    } else {
                        if (StarRec_PAL_strcmp(phoneType, "PHONE_TYPE_NAD") == 0) {
                            if (EventMgr_RegisterEvent(p->eventMgr, "PHONE_EV_SIMSTATE", dest) != 0) {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_OpenCallback(): EventMgr_RegisterEvent() failed.");
                                err = 1;
                            } else if (sPhone_RegisterNADEvents(p) != 0) {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_OpenCallback(): sPhone_RegisterNADEvents() failed.");
                                err = 1;
                            } else {
                                ev.value = 0;
                                sent = EventMgr_Send(p->eventMgr, "PHONE_EV_POWERSTATE", &ev,
                                    sPhone_AppendEvPowerState);
                                if (sent != 0 && sent != 3) {
                                    CDispatcher_SendError2Router(p->owner,
                                        "sPhone_OpenCallback(): EventMgr_Send() failed.");
                                    err = 1;
                                } else if (sPhone_GetNADPower(p) != 0) {
                                    CDispatcher_SendError2Router(p->owner,
                                        "sPhone_OpenCallback(): sPhone_GetNADPower() failed.");
                                    err = 1;
                                }
                            }
                        }
                        s = StarRec_PAL_strchr(readName, '_');
                        if (s != 0) {
                            p->deviceLen = s - readName;
                            if ((p->device = internStarRec_PAL_calloc(p->deviceLen + 1, 1)) == 0) {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_OpenCallback(): StarRec_PAL_calloc() failed.");
                                err = 1;
                            } else if (StarRec_PAL_strncpy(p->device, readName, p->deviceLen) == 0) {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_OpenCallback(): StarRec_PAL_strcpy() failed.");
                                err = 1;
                            }
                        }
                    }
                    for (i = 0; i < 4; i++) {
                        open.ifHandle[i] = ifHandle[i];
                        open.modemHandle[i] = modemHandle[i];
                    }
                    if (StarRec_PAL_strcmp(phoneType, "PHONE_TYPE_PEIKER") == 0) {
                        open.read = sPhone_PeikerReadFunc;
                        open.write = sPhone_PeikerWriteFunc;
                        open.handle = p;
                        open.numIf = 1;
                        open.numModem = 1;
                        p->audioIf = AUDIO_IF_PEIKER;
                    } else if (StarRec_PAL_strcmp(phoneType, "PHONE_TYPE_NAD") == 0) {
                        open.read = sPhone_ReadFunc;
                        open.write = sPhone_WriteFunc;
                        open.handle = p;
                        open.numIf = numIf;
                        open.numModem = numModem;
                        p->audioIf = AUDIO_IF_NAD;
                        if (sPhone_SetAudioMode(p, "PHONE_AUDIO_ON") != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_OpenCallback(): sPhone_SetAudioMode() failed.");
                            err = 1;
                        }
                    } else {
                        open.read = sPhone_ReadFunc;
                        open.write = sPhone_WriteFunc;
                        open.handle = p;
                        open.numIf = idx;
                        open.numModem = numModem;
                        p->audioIf = AUDIO_IF_HFP;
                    }
                    p->hfpVersion = *hfpVersion;
                    ctx.hfpVersion = *hfpVersion;
                    ctx.features = *features;
                    r = GPhone_Open(p->dev, &open, &ctx);
                    if (r != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): GPhone_Open() failed.");
                        err = 1;
                    } else {
                        p->notOpen = 0;
                        if (StarRec_PAL_strcmp(phoneType, "PHONE_TYPE_PEIKER") == 0) {
                            p->peikerSeq = -1;
                            if (sPhone_SendReadCall(p) != 0) {
                                CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): GPhone_Open() failed.");
                                err = 1;
                            }
                        }
                    }
                }
                if (err == 0) {
                    if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): sPhone_SendGCFResp() failed.");
                        GCFStruct_FreeGCFStruct(resp);
                        err = 1;
                    }
                } else {
                    if (p->writeCallName != 0) {
                        internStarRec_PAL_free(p->writeCallName);
                        p->writeCallName = 0;
                    }
                    if (p->readCallName != 0) {
                        internStarRec_PAL_free(p->readCallName);
                        p->readCallName = 0;
                    }
                    if (p->device != 0) {
                        internStarRec_PAL_free(p->device);
                        p->device = 0;
                    }
                    if (resp != 0)
                        GCFStruct_FreeGCFStruct(resp);
                }
            } else if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): sPhone_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
                err = 1;
            }
        } else {
            CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): no interface handles given.");
            if (sPhone_SendGCFResp(p, resp, "result", "PHONE_RESULT_PARAMETER_ERROR") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): sPhone_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
                err = 1;
            }
        }
    }
    return err;
}
