/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneCmd {
    int id;
    long type;
    char pad08[0x48 - 0x08];
    int flags;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *phone;
    char pad10[0xe0 - 0x10];
    int notOpen;
    char pade4[0xef4 - 0xe4];
    unsigned int diagOpened;
    void *sema;
    long sysResult;
    char *dest;
    char partNumber[10];
    unsigned char hwWeek;
    unsigned char hwYear;
    unsigned char swWeek;
    unsigned char swYear;
    unsigned char supplier;
    unsigned char manuYear;
    unsigned char manuMonth;
    unsigned char manuDay;
    unsigned char serial[4];
    unsigned char btAddr[6];
    char btName[20];
    unsigned char signal;
    char padf35[0xf38 - 0xf35];
    int started;
    char padf3c[0x1018 - 0xf3c];
    int paused;
};

struct DiagExecuteData {
    struct sPhone *p;
    void *resp;
    void *strs;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int StarRec_PAL_SemaWait(void *sema) __asm__("StarRec_PAL_SemaWait");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_sprintf(char *d, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_Get(void *a, int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendDiagExecuteResp(struct sPhone *p, void *resp, void *names, void *values, const char *result) __asm__("FUN_08134f18");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

enum DiagCmd {
    DIAG_CMD_NONE,
    DIAG_CMD_START,
    DIAG_CMD_RESET,
    DIAG_CMD_CONNECTOR,
    DIAG_CMD_COMPENSATOR
};

void sPhone_GcfMsgMgr_Call_DiagExecuteCB(void *arg, int status) __asm__("FUN_08135668");

void sPhone_GcfMsgMgr_Call_DiagExecuteCB(void *arg, int status)
{
    struct DiagExecuteData *d = arg;
    struct sPhoneCmd cmd;
    char buf[32];
    int err = 0;
    void *names = 0;
    void *values = 0;
    char *str = 0;
    enum DiagCmd which = DIAG_CMD_NONE;
    const char *result = "DIAG_RESULT_OK";

    if (d == 0)
        return;
    if (d->p != 0) {
        if (status == 1) {
            if (d->p->notOpen != 0) {
                CDispatcher_SendError2Router(d->p->owner, "sPhone_GcfMsgMgr_Call_DiagExecuteCB(): phone not opened.");
                result = "DIAG_RESULT_NOT_ALLOWED";
            } else if (d->p->paused != 0) {
                CDispatcher_SendError2Router(d->p->owner, "sPhone_GcfMsgMgr_Call_DiagExecuteCB(): driver paused.");
                result = "DIAG_RESULT_NOT_ALLOWED";
            } else if (GCFStrArray_Init(&names) != 0) {
                CDispatcher_SendError2Router(d->p->owner,
                    "sPhone_GcfMsgMgr_Call_DiagExecuteCB(): GCFStrArray_Init() failed.");
                result = "DIAG_RESULT_SYSTEM_ERROR";
            } else if (GCFStrArray_Init(&values) != 0) {
                GCFStrArray_DeInit(&names);
                CDispatcher_SendError2Router(d->p->owner,
                    "sPhone_GcfMsgMgr_Call_DiagExecuteCB(): GCFStrArray_Init() failed.");
                result = "DIAG_RESULT_SYSTEM_ERROR";
            } else {
                switch (d->p->diagOpened) {
                case 1:
                    if (GCFStrArray_Get(d->strs, 0, &str) != 0) {
                        CDispatcher_SendError2Router(d->p->owner,
                            "sPhone_GcfMsgMgr_Call_DiagExecuteCB(): GCFStrArray_Get() failed.");
                        result = "DIAG_RESULT_SYSTEM_ERROR";
                            break;
                    }
                    if (StarRec_PAL_strcmp("DIAG_CMD_START", str) == 0)
                        which = DIAG_CMD_START;
                    else if (StarRec_PAL_strcmp("DIAG_CMD_RESET", str) == 0)
                        which = DIAG_CMD_RESET;
                    else if (StarRec_PAL_strcmp("DIAG_CMD_COMPENSATOR", str) == 0)
                        which = DIAG_CMD_COMPENSATOR;
                    else if (StarRec_PAL_strcmp("DIAG_CMD_CONNECTOR", str) == 0)
                        which = DIAG_CMD_CONNECTOR;
                    switch (which) {
                    case DIAG_CMD_START:
                        if (d->p->started == 0) {
                            if (StarRec_PAL_SemaWait(d->p->sema) != 0)
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                            else
                                d->p->started = 1;
                        }
                        StarRec_PAL_memset(buf, 0, sizeof(buf));
                        StarRec_PAL_strcpy(buf, "DIAG_CMD_START");
                        if (GCFStrArray_Add(values, buf) != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        } else if (GCFStrArray_Add(names, "Command") != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        }
                        break;
                    case DIAG_CMD_RESET:
                        cmd.type = 83;
                        cmd.id = 0;
                        cmd.flags = 1;
                        d->p->sysResult = 0;
                        if (GPhone_Execute(d->p->phone, &cmd, 0) != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                        } else if (StarRec_PAL_SemaWait(d->p->sema) != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                        } else if (d->p->sysResult == 2) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                        }
                        StarRec_PAL_memset(buf, 0, sizeof(buf));
                        StarRec_PAL_strcpy(buf, "DIAG_CMD_RESET");
                        if (GCFStrArray_Add(values, buf) != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        } else if (GCFStrArray_Add(names, "Command") != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        }
                        break;
                    case DIAG_CMD_CONNECTOR:
                        cmd.type = 80;
                        cmd.id = 0;
                        cmd.flags = 1;
                        d->p->sysResult = 0;
                        if (GPhone_Execute(d->p->phone, &cmd, 0) != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        } else if (StarRec_PAL_SemaWait(d->p->sema) != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        } else if (d->p->sysResult == 2) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        }
                        if (err == 0) {
                            cmd.type = 81;
                            cmd.id = 0;
                            cmd.flags = 1;
                            d->p->sysResult = 0;
                            if (GPhone_Execute(d->p->phone, &cmd, 0) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (StarRec_PAL_SemaWait(d->p->sema) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (d->p->sysResult == 2) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        StarRec_PAL_memset(buf, 0, sizeof(buf));
                        StarRec_PAL_strcpy(buf, "DIAG_CMD_CONNECTOR");
                        if (GCFStrArray_Add(values, buf) != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        } else if (GCFStrArray_Add(names, "Command") != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_sprintf(buf, "%02x%02x%02x%02x", d->p->serial[0], d->p->serial[1],
                                d->p->serial[2], d->p->serial[3]);
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "SerialNumber") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_sprintf(buf, "%02x%02x%02x%02x%02x%02x", d->p->btAddr[0], d->p->btAddr[1],
                                d->p->btAddr[2], d->p->btAddr[3], d->p->btAddr[4], d->p->btAddr[5]);
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "BTAddr") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_sprintf(buf, "%02x", d->p->supplier);
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "SupplierID") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_sprintf(buf, "%02x", d->p->hwYear);
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "HWVersionYear") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_sprintf(buf, "%02x", d->p->hwWeek);
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "HWVersionWeek") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_sprintf(buf, "%02x", d->p->swYear);
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "SWVersionYear") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_sprintf(buf, "%02x", d->p->swWeek);
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "SWVersionWeek") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_strncpy(buf, d->p->partNumber, sizeof(d->p->partNumber));
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "PartNumPart") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_strcpy(buf, "00");
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "AnalogVoltageRange") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_strcpy(buf, "00");
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "DigitalVoltageRange") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_strcpy(buf, "00");
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "PowerSupplyRange") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_strncpy(buf, d->p->btName, sizeof(d->p->btName));
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "BTUserFriendlyName") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_sprintf(buf, "%02x", d->p->manuYear);
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "ManuDateYear") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_sprintf(buf, "%02x", d->p->manuMonth);
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "ManuDateMonth") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_sprintf(buf, "%02x", d->p->manuDay);
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "ManuDateDay") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        break;
                    case DIAG_CMD_COMPENSATOR:
                        cmd.type = 82;
                        cmd.id = 0;
                        cmd.flags = 1;
                        d->p->sysResult = 0;
                        if (GPhone_Execute(d->p->phone, &cmd, 0) != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        } else if (StarRec_PAL_SemaWait(d->p->sema) != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        } else if (d->p->sysResult == 2) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        }
                        StarRec_PAL_memset(buf, 0, sizeof(buf));
                        StarRec_PAL_strcpy(buf, "DIAG_CMD_COMPENSATOR");
                        if (GCFStrArray_Add(values, buf) != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        } else if (GCFStrArray_Add(names, "Command") != 0) {
                            result = "DIAG_RESULT_SYSTEM_ERROR";
                            err = 1;
                        }
                        if (err == 0) {
                            StarRec_PAL_memset(buf, 0, sizeof(buf));
                            StarRec_PAL_sprintf(buf, "%02x", d->p->signal);
                            if (GCFStrArray_Add(values, buf) != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            } else if (GCFStrArray_Add(names, "SignalStrength") != 0) {
                                result = "DIAG_RESULT_SYSTEM_ERROR";
                                err = 1;
                            }
                        }
                        break;
                    }
                    break;
                case 2:
                    CDispatcher_SendError2Router(d->p->owner,
                        "sPhone_GcfMsgMgr_Call_DiagExecuteCB(): invalid diagnosis mode.");
                    result = "DIAG_RESULT_PARAMETER_ERROR";
                    break;
                case 0:
                    CDispatcher_SendError2Router(d->p->owner,
                        "sPhone_GcfMsgMgr_Call_DiagExecuteCB(): diagnosis of phone not opened.");
                    result = "DIAG_RESULT_NOT_OPEN";
                    break;
                default:
                    result = "DIAG_RESULT_SYSTEM_ERROR";
                }
            }
            if (sPhone_SendDiagExecuteResp(d->p, d->resp, names, values, result) != 1)
                d->resp = 0;
        } else if (status == 2) {
            if (sPhone_SendDiagExecuteResp(d->p, d->resp, 0, 0, result) != 0)
                CDispatcher_SendError2Router(d->p->owner,
                    "sPhone_GcfMsgMgr_Call_DiagExecuteCB(): sPhone_SendDiagExecuteResp() failed.");
            else
                d->resp = 0;
            CDispatcher_SendInfo2Router(d->p->owner,
                "sPhone_GcfMsgMgr_Call_DiagExecuteCB(), system call <phone>_DiagExecute aborted.");
        } else
            CDispatcher_SendInfo2Router(d->p->owner,
                "sPhone_GcfMsgMgr_Call_DiagExecuteCB(), system call <phone>_DiagExecute discarded.");
    }
    if (d->resp != 0)
        GCFStruct_FreeGCFStruct(d->resp);
    if (d->strs != 0)
        GCFStrArray_DeInit(&d->strs);
    internStarRec_PAL_free(d);
}
