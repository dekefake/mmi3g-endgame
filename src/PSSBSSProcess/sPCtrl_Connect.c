/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl_Service {
    unsigned int type;
    int f4;
    int f8;
};

struct PhoneModelData {
    char vendor[32];
    char model[32];
    char version[32];
};

struct PCtrlNames {
    char *s[2];
};

struct PCtrl_Phone {
    int used;
    char name[64];
    unsigned int type;
    int dispos;
    int nIdsA;
    int nIdsB;
    struct PhoneModelData model;
    int fb4;
    struct PCtrl_Service *svc;
    int fbc;
    int fc0;
    int fc4;
    int fc8;
    int fcc;
    int fd0;
    int fd4;
    int fd8;
    int fdc;
    int fe0;
    int fe4;
    int fe8;
    int fec;
    int ff0;
    int ff4;
    int ff8;
    int ffc;
    int f100;
    int handle;
    int ids[4];
    int dlci[4];
    int gwHandle;
    int maxRead;
    int maxWrite;
    int f134;
    char btAddr[20];
};

struct PCtrl {
    void *owner;
    void *info;
    struct PCtrl_Service *services;
    unsigned int busy;
    void *mutex;
    unsigned int count;
    struct PCtrl_Phone *inst;
    char pad1c[0x34 - 0x1c];
    const char *dunGWCompName;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int PCtrl_GetInstByName(struct PCtrl *pc, const char *name, struct PCtrl_Phone **pp) __asm__("FUN_0814029c");
int sPCtrl_GetInstBySvcType(struct PCtrl *pc, int type, struct PCtrl_Phone **pp) __asm__("FUN_0814032c");
int sPCtrl_Disconnect(struct PCtrl *pc, struct PCtrl_Phone *inst, int svcType, int *pResult) __asm__("FUN_08140394");
void PCtrlDump(struct PCtrl *pc) __asm__("FUN_081414bc");
int PCtrl_BssHfpOpen_Call(struct PCtrl *pc, int *id) __asm__("FUN_08143ed8");
int PCtrl_BssHfpConnect_Call(struct PCtrl *pc, struct PCtrl_Phone *inst, int *id, unsigned int *error) __asm__("FUN_08144274");
int PCtrl_PhoneOpen_Call(struct PCtrl *pc, struct PCtrl_Phone *inst, int *ids, int hfpVersion, int features) __asm__("FUN_081444a0");
int PCtrl_PhoneSelectModel_Call(struct PCtrl *pc, struct PCtrl_Phone *inst, struct PhoneModelData *model) __asm__("FUN_08144aec");
int PCtrl_BSSServiceConnected_Call(struct PCtrl *pc, int handle, int result) __asm__("FUN_08144db0");
int PCtrl_BssSppOpen_Call(struct PCtrl *pc, int *id) __asm__("FUN_08145714");
int PCtrl_BssSppConnect_Call(struct PCtrl *pc, struct PCtrl_Phone *inst, int *id) __asm__("FUN_081459cc");
int PCtrl_BssSapConnect_Call(struct PCtrl *pc, struct PCtrl_Phone *inst, unsigned int *error) __asm__("FUN_08145fe4");
int PCtrl_SimServiceOpen_Call(struct PCtrl *pc, struct PCtrl_Phone *inst, struct PCtrl_Phone *modem) __asm__("FUN_081462fc");
int PCtrl_SimServiceConnect_Call(struct PCtrl *pc, struct PCtrl_Phone *inst) __asm__("FUN_0814676c");
int PCtrl_PhoneConnected_Event(struct PCtrl *pc, struct PCtrl_Phone *inst) __asm__("FUN_08146a58");
int PCtrl_DmlMgrRegisterDmlService_Call(struct PCtrl *pc, char *btAddr, char *svc, char *sysCall) __asm__("FUN_08146c74");
int PCtrl_DmlMgrGetDeviceProperties_Call(struct PCtrl *pc, char *btAddr, char *svc, struct PhoneModelData *model, void *services,
                                         void *handles) __asm__("FUN_08146e3c");
int PCtrl_NetAccessOpen_Call(struct PCtrl *pc, char *device, int *id, int *dlci, int *maxRead, int *maxWrite) __asm__("FUN_08147250");
int PCtrl_PhoneModemOpen_Call(struct PCtrl *pc, struct PCtrl_Phone *inst) __asm__("FUN_08147934");
int PCtrl_BssDunConnect_Call(struct PCtrl *pc, char *btAddr, int *id, int *maxRead, int *maxWrite) __asm__("FUN_08147d04");
int PCtrl_ModemOpen_Call(struct PCtrl *pc, struct PCtrl_Phone *inst, struct PCtrl_Phone *modem) __asm__("FUN_08147fb4");
int PCtrl_BssDunGWAccept_Call(struct PCtrl *pc, char *btAddr, int *id) __asm__("FUN_08148780");
int PCtrl_DunGWOpen_Call(struct PCtrl *pc, const char *name, struct PCtrl_Phone *inst, struct PCtrl_Phone *modem) __asm__("FUN_08148bb0");
int PCtrl_BssHfpRemoteFeaturesGet_Call(struct PCtrl *pc, int handle, int *version, int *features, unsigned int *error) __asm__("FUN_0814910c");
int PCtrl_GetServiceTypeID(const char *s, unsigned int *value) __asm__("FUN_08149668");
int sPCtrl_Connect(struct PCtrl *pc, char *addr, char *service, char *name, int handle, int dispos) __asm__("FUN_08141828");

const struct PCtrlNames netPhoneNames __asm__("d_08338124") = { { "PHONE_ATC", "PHONE_AT2" } };

const struct PCtrlNames netModemNames __asm__("d_0833813c") = { { "MODEM_PORT", "" } };

static __inline__ int sPCtrl_GetServiceByName(struct PCtrl *const pc, const char *const name, struct PCtrl_Service **svc)
{
    int ret = 1;
    unsigned int type = 0;
    int i;

    if (pc != 0) {
        if (name == 0)
            CDispatcher_SendError2Router(pc->owner, "sPCtrl_GetServiceByName(), invalid parameter \"pServiceName\".");
        else if (PCtrl_GetServiceTypeID(name, &type) == 1)
            CDispatcher_SendError2Router(pc->owner,
                "sPCtrl_GetServiceByName(), function call PCtrl_GetServiceTypeID() failed.");
        else {
            i = 0;
            *svc = 0;
            while ((pc->services[i].type != 0) & (ret == 1)) {
                if (type == pc->services[i].type) {
                    ret = 0;
                    *svc = &pc->services[i];
                } else
                    i++;
            }
        }
    }
    return ret;
}

int sPCtrl_Connect(struct PCtrl *const pc, char *const addr, char *const service, char *const name, const int handle, const int dispos)
{
    unsigned int state = 1;
    int err = 0;
    int result = 0;
    struct PCtrl_Phone *inst = 0;
    struct PCtrl_Service *svc = 0;
    void *services = 0;
    void *handles = 0;
    struct PhoneModelData model = { "" };
    int hfpVersion = 0;
    int features = 0;
    unsigned int hfpError;
    unsigned int rfError;
    unsigned int sapError;
    struct PCtrl_Phone *gwModem;
    struct PCtrl_Phone *phModem;
    struct PCtrl_Phone *simModem;
    int dcResult;
    unsigned int vendorLen;
    unsigned int modelLen;
    int i;
    int j;
    unsigned int k;

    if (pc == 0)
        err = 1;
    else if (addr == 0) {
        err = 1;
        CDispatcher_SendError2Router(pc->owner, "sPCtrl_Connect(), invalid parameter \"BTAddress\".");
    } else if (service == 0) {
        err = 1;
        CDispatcher_SendError2Router(pc->owner, "sPCtrl_Connect(), invalid parameter \"pService\".");
    } else if (name == 0) {
        err = 1;
        CDispatcher_SendError2Router(pc->owner, "sPCtrl_Connect(), invalid parameter \"pInstance\".");
    } else {
        do {
            if (StarRec_PAL_MutexWait(pc->mutex) != 0) {
                err = 1;
                CDispatcher_SendError2Router(pc->owner,
                    "sPCtrl_Connect(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                switch (pc->busy) {
                case 0:
                    break;
                case 1:
                    state = 0;
                    break;
                case 2:
                    state = 0;
                    break;
                default:
                    state = 0;
                    CDispatcher_SendError2Router(pc->owner, "sPCtrl_Connect(), invalid control mode.");
                    break;
                }
                if (StarRec_PAL_MutexSignal(pc->mutex) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), function call StarRec_PAL_MutexSignal() failed.");
                }
            }
            switch (state) {
            case 0:
                break;
            case 1:
                if (PCtrl_GetInstByName(pc, name, &inst) != 0) {
                    state = 25;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), PhoneCtrl_GetPhoneDataPtrByName() failed, wrong or unknown phone instance (please check phone configuration).");
                    PCtrlDump(pc);
                } else if (dispos != inst->dispos) {
                    state = 25;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), phone disposition isn't correct (please check phone configuration).");
                    PCtrlDump(pc);
                } else if ((inst->type > 1) & (inst->type != 3)) {
                    state = 25;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), phone type isn't set to neither PHONE_TYPE_BT nor PHONE_TYPE_NAD nor PHONE_TYPE_PEIKER (please check phone configuration).");
                    PCtrlDump(pc);
                } else
                    state = 2;
                break;
            case 2:
                if (sPCtrl_GetServiceByName(pc, service, &svc) != 0) {
                    state = 25;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), sPCtrl_GetServiceByName() failed, wrong or unknown service identifier.");
                    PCtrlDump(pc);
                } else
                    state = 3;
                break;
            case 3:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [1].");
                    PCtrlDump(pc);
                } else if (inst->svc != 0) {
                    state = 25;
                    err = 1;
                    result = 5;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), phone instance already connected to service, please disconnect first.");
                    PCtrlDump(pc);
                } else
                    state = 4;
                break;
            case 4:
                if (inst == 0 || svc == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData and pServiceCfg pointer respectively.");
                    PCtrlDump(pc);
                } else {
                    if (svc->type == 1 || svc->type == 2) {
                        char callName[64] = "";

                        if (StarRec_PAL_strlen(inst->name) + StarRec_PAL_strlen("_IdentifyModel") > 63) {
                            state = 0;
                            err = 1;
                            CDispatcher_SendError2Router(pc->owner, "sPCtrl_Connect(), system call name too long.");
                        } else {
                            StarRec_PAL_strcpy(callName, inst->name);
                            StarRec_PAL_strcat(callName, "_IdentifyModel");
                            if (PCtrl_DmlMgrRegisterDmlService_Call(pc, addr, service, callName) != 0) {
                                state = 0;
                                err = 1;
                            }
                        }
                    }
                    if (err == 0) {
                        inst->handle = handle;
                        inst->svc = svc;
                        StarRec_PAL_strcpy(inst->btAddr, addr);
                        inst->f134 = 0;
                        switch (svc->type) {
                        case 1:
                            state = 5;
                            break;
                        case 2:
                            state = 6;
                            break;
                        case 3:
                            state = 12;
                            break;
                        case 4:
                            state = 7;
                            break;
                        case 5:
                            state = 9;
                            break;
                        case 6:
                            state = 8;
                            break;
                        case 7:
                            state = 16;
                            break;
                        default:
                            state = 24;
                            err = 1;
                            result = 5;
                            CDispatcher_SendError2Router(pc->owner,
                                "sPCtrl_Connect(), internal failure, unknown service identifer.");
                            PCtrlDump(pc);
                        }
                    }
                }
                break;
            case 5:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [2].");
                } else {
                    if (PCtrl_BssHfpOpen_Call(pc, &inst->ids[0]) != 0) {
                        inst->fbc = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        inst->fbc = -1;
                        inst->fc4 = 0;
                        state = 10;
                    }
                }
                break;
            case 6:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [3].");
                } else {
                    if (PCtrl_BssSppOpen_Call(pc, &inst->ids[0]) != 0) {
                        inst->fc8 = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        inst->fc8 = -1;
                        inst->fd0 = 0;
                        state = 11;
                    }
                }
                break;
            case 7:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [4].");
                } else {
                    struct PCtrlNames phoneNames = netPhoneNames;
                    struct PCtrlNames modemNames = netModemNames;

                    j = 0;
                    i = 0;
                    inst->fd8 = 0;
                    while (j <= 1 && i < inst->nIdsA) {
                        if (PCtrl_NetAccessOpen_Call(pc, phoneNames.s[j], &inst->ids[i], &inst->dlci[i], &inst->maxRead, &inst->maxWrite) != 0) {
                            state = 24;
                            err = 1;
                            result = 5;
                            break;
                        }
                        inst->fd8 = -1;
                        j++;
                        i++;
                    }
                    if (err == 0) {
                        j = 0;
                        for (k = 0; j <= 1 && k < pc->count; k++) {
                            struct PCtrl_Phone *p = &pc->inst[k];

                            if (p->used == 1 && p->type == 1) {
                                if (PCtrl_NetAccessOpen_Call(pc, modemNames.s[j], &inst->ids[i], &inst->dlci[i], &inst->maxRead, &inst->maxWrite) != 0) {
                                    state = 24;
                                    err = 1;
                                    result = 5;
                                    break;
                                }
                                j++;
                                i++;
                                inst->nIdsB++;
                            }
                        }
                    }
                    if (err == 0)
                        state = 13;
                }
                break;
            case 8:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [5].");
                } else {
                    if (PCtrl_BssDunGWAccept_Call(pc, inst->btAddr, &inst->ids[0]) != 0) {
                        inst->fec = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        inst->fec = -1;
                        state = 15;
                    }
                }
                break;
            case 9:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [6].");
                } else {
                    if (PCtrl_BssDunConnect_Call(pc, inst->btAddr, &inst->ids[0], &inst->maxRead, &inst->maxWrite) != 0) {
                        inst->fe4 = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        inst->fe4 = -1;
                        state = 14;
                    }
                }
                break;
            case 10:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [7].");
                } else {
                    hfpError = 4;
                    if (PCtrl_BssHfpConnect_Call(pc, inst, &inst->ids[0], &hfpError) != 0) {
                        inst->fc0 = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                        PCtrlDump(pc);
                    } else {
                        inst->fc0 = 0;
                        state = 24;
                        err = 1;
                        switch (hfpError) {
                        case 0:
                            inst->fc0 = -1;
                            state = 19;
                            err = 0;
                            break;
                        case 1:
                            result = 1;
                            break;
                        case 2:
                            result = 3;
                            break;
                        default:
                            result = 5;
                            break;
                        }
                    }
                }
                break;
            case 19:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [7b].");
                } else {
                    rfError = 4;
                    if (PCtrl_BssHfpRemoteFeaturesGet_Call(pc, inst->ids[0], &hfpVersion, &features, &rfError) != 0) {
                        state = 24;
                        err = 1;
                        result = 5;
                        PCtrlDump(pc);
                    } else {
                        switch (rfError) {
                        case 0:
                            state = 13;
                            break;
                        case 5:
                            hfpVersion = 0;
                            features = 0;
                            state = 13;
                            break;
                        default:
                            state = 24;
                            err = 1;
                            result = 5;
                            break;
                        }
                    }
                }
                break;
            case 11:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [8].");
                } else {
                    if (PCtrl_BssSppConnect_Call(pc, inst, &inst->ids[0]) != 0) {
                        inst->fcc = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        inst->fcc = -1;
                        state = 13;
                    }
                }
                break;
            case 12:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer.");
                } else {
                    sapError = 3;
                    if (PCtrl_BssSapConnect_Call(pc, inst, &sapError) != 0) {
                        inst->fd4 = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        inst->fd4 = 0;
                        state = 24;
                        err = 1;
                        switch (sapError) {
                        case 0:
                            inst->fd4 = -1;
                            state = 17;
                            err = 0;
                            break;
                        case 1:
                            result = 3;
                            break;
                        case 2:
                            result = 4;
                            break;
                        default:
                            result = 5;
                            break;
                        }
                    }
                }
                break;
            case 13:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer  [9].");
                } else {
                    if (PCtrl_PhoneOpen_Call(pc, inst, &inst->ids[0], hfpVersion, features) != 0) {
                        inst->ff8 = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        inst->ff8 = -1;
                        state = 20;
                    }
                }
                break;
            case 14:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [10].");
                } else {
                    if (PCtrl_ModemOpen_Call(pc, inst, 0) != 0) {
                        inst->ff8 = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        inst->ff8 = -1;
                        state = 25;
                    }
                }
                break;
            case 15:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [11].");
                } else {
                    gwModem = 0;
                    if (sPCtrl_GetInstBySvcType(pc, 4, &gwModem) != 0)
                        CDispatcher_SendError2Router(pc->owner, "sPCtrl_Connect(), sPCtrl_GetInstBySvcType() failed.");
                    if (gwModem == 0) {
                        inst->fe8 = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        if (PCtrl_NetAccessOpen_Call(pc, "DUNGW_DATA", &inst->gwHandle, &inst->dlci[0], &inst->maxRead,
                            &inst->maxWrite) != 0)
                            CDispatcher_SendError2Router(pc->owner,
                                "sPCtrl_Connect(), PCtrl_NetAccessOpen_Call() failed.");
                        if (PCtrl_DunGWOpen_Call(pc, pc->dunGWCompName, inst, gwModem) != 0) {
                            inst->fe8 = 0;
                            state = 24;
                            err = 1;
                            result = 5;
                        } else {
                            inst->fe8 = -1;
                            state = 25;
                        }
                    }
                }
                break;
            case 16:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [12].");
                } else {
                    phModem = 0;
                    if (sPCtrl_GetInstBySvcType(pc, 4, &phModem) != 0)
                        CDispatcher_SendError2Router(pc->owner, "sPCtrl_Connect(), sPCtrl_GetInstBySvcType() failed.");
                    if (phModem == 0) {
                        inst->ff8 = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else if (PCtrl_PhoneModemOpen_Call(pc, phModem) != 0) {
                        phModem->ffc = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        phModem->ffc = -1;
                        if (PCtrl_ModemOpen_Call(pc, inst, phModem) != 0) {
                            inst->ff8 = 0;
                            state = 24;
                            err = 1;
                            result = 5;
                        } else {
                            inst->ff8 = -1;
                            state = 26;
                        }
                    }
                }
                break;
            case 17:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [13].");
                } else {
                    simModem = 0;
                    if (sPCtrl_GetInstBySvcType(pc, 4, &simModem) != 0)
                        CDispatcher_SendError2Router(pc->owner, "sPCtrl_Connect(), sPCtrl_GetInstBySvcType() failed.");
                    if (simModem == 0) {
                        inst->ff0 = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        if (PCtrl_NetAccessOpen_Call(pc, "SIMAP_DATA", &inst->gwHandle, &inst->dlci[0], &inst->maxRead,
                            &inst->maxWrite) != 0)
                            CDispatcher_SendError2Router(pc->owner,
                                "sPCtrl_Connect(), PCtrl_NetAccessOpen_Call() failed.");
                        if (PCtrl_SimServiceOpen_Call(pc, inst, simModem) != 0) {
                            inst->ff0 = 0;
                            state = 24;
                            err = 1;
                            result = 5;
                        } else {
                            inst->ff0 = -1;
                            state = 18;
                        }
                    }
                }
                break;
            case 18:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [14].");
                } else {
                    if (PCtrl_SimServiceConnect_Call(pc, inst) != 0) {
                        inst->ff4 = 0;
                        state = 24;
                        err = 1;
                        result = 5;
                    } else {
                        inst->ff4 = -1;
                        state = 25;
                    }
                }
                break;
            case 20:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [15].");
                } else {
                    vendorLen = StarRec_PAL_strlen(inst->model.vendor);
                    modelLen = StarRec_PAL_strlen(inst->model.model);
                    state = 22;
                    if ((vendorLen != 0) & (modelLen != 0)) {
                        StarRec_PAL_memcpy(&model, &inst->model, sizeof(model));
                        state = 23;
                    }
                }
                break;
            case 22:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [16].");
                } else {
                    StarRec_PAL_memset(&model, 0, sizeof(model));
                    if (GCFStrArray_Init(&services) != 0) {
                        state = 24;
                        err = 1;
                        result = 5;
                        CDispatcher_SendError2Router(pc->owner,
                            "sPCtrl_Connect(), function call GCFStrArray_Init(1) failed.");
                    } else if (GCFStrArray_Init(&handles) != 0) {
                        state = 24;
                        err = 1;
                        result = 5;
                        CDispatcher_SendError2Router(pc->owner,
                            "sPCtrl_Connect(), function call GCFStrArray_Init(2) failed.");
                    } else {
                        state = 23;
                        if (PCtrl_DmlMgrGetDeviceProperties_Call(pc, addr, service, &model, services, handles) != 0) {
                            state = 24;
                            err = 1;
                            result = 5;
                        }
                    }
                    if (services != 0 && GCFStrArray_DeInit(&services) != 0) {
                        state = 24;
                        err = 1;
                        result = 5;
                        CDispatcher_SendError2Router(pc->owner,
                            "sPCtrl_Connect(), function call GCFStrArray_DeInit(1) failed.");
                    }
                    if (handles != 0 && GCFStrArray_DeInit(&handles) != 0) {
                        state = 24;
                        err = 1;
                        result = 5;
                        CDispatcher_SendError2Router(pc->owner,
                            "sPCtrl_Connect(), function call GCFStrArray_DeInit(2) failed.");
                    }
                }
                break;
            case 23:
                if (inst == 0) {
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), internal failure, invalid pInstData pointer [16a].");
                } else {
                    switch (svc->type) {
                    case 1:
                    case 2:
                    case 3:
                        if (PCtrl_PhoneSelectModel_Call(pc, inst, &model) != 0) {
                            state = 24;
                            err = 1;
                            result = 5;
                            CDispatcher_SendError2Router(pc->owner,
                                "sPCtrl_Connect(), PhoneCtrl_PhoneSelectModel_Call() failed.");
                        } else {
                            state = 25;
                            inst->f100 = -1;
                        }
                        break;
                    case 4:
                        state = 25;
                        break;
                    }
                }
                break;
            case 24:
                if (svc != 0) {
                    dcResult = 0;
                    sPCtrl_Disconnect(pc, inst, svc->type, &dcResult);
                }
                state = 25;
                break;
            case 25:
                if ((handle != -1) & (dispos == 1) && PCtrl_BSSServiceConnected_Call(pc, handle, result) != 0)
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), PhoneCtrl_BTServiceConnected_Call() failed.");
                if (err == 1)
                    state = 0;
                else
                    state = 26;
                break;
            case 26:
                if (inst != 0 && inst->used == 0 && PCtrl_PhoneConnected_Event(pc, inst) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(pc->owner,
                        "sPCtrl_Connect(), function call PCtrl_PhoneConnected_Event() failed.");
                }
                state = 0;
                break;
            default:
                state = 0;
                err = 1;
                CDispatcher_SendError2Router(pc->owner, "sPCtrl_Connect(), invalid state.");
                break;
            }
        } while (state != 0);
    }
    return err;
}
