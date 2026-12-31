/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccessSerial {
    int port;
    int baud;
    int data;
    int parity;
    int flow;
    int stop;
};

struct NetAccessCmd {
    int delay;
    const char *cmd;
    const char *response;
    int fc;
    int type;
};

struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
};

struct DPool {
    int words[9];
};

struct MuxChan;
struct SermuxChannel;

struct NetAccessPort {
    int open;
    int owned;
    char flag;
    char pad9[3];
    struct ListNode node;
    struct DPool pool;
    struct MuxChan *chan;
};

struct Sermux {
    char pad0[0x230];
    void (*write)(void *n, const void *buf, int len);
    int f234;
};

struct NetAccessMux {
    struct ListNode list;
    struct Sermux *sermux;
    struct NetAccessPort port[5];
    int f50c;
    int f510;
    unsigned int nmux;
    int f518;
};

struct NetAccessLog {
    unsigned int pos;
    char data[256];
};

struct NetAccess {
    void *owner;
    void *config;
    void *info;
    void *readThread;
    void *readSema;
    int readRunning;
    void *mutex18;
    void *powerThread;
    void *powerSema;
    int powerRunning;
    void *mutex28;
    void *updateThread;
    void *updateSema;
    int updateRunning;
    void *restoreThread;
    void *restoreSema;
    int restoreRunning;
    void *mutex44;
    void *escThread;
    void *escSema;
    int escRunning;
    void *mutex54;
    int portType;
    void *io;
    struct NetAccessSerial serial;
    struct NetAccessSerial serialCur;
    void *nad;
    struct NetAccessCmd *cmds;
    int f98;
    int f9c;
    int fa0;
    char pada4[0x16c - 0xa4];
    char *customerId;
    char *hwRevision;
    char *swRevision;
    char *settingsFile;
    int f17c;
    unsigned int nadStatus;
    unsigned int nadStatusSent;
    unsigned int newStatus;
    unsigned int powerStatus;
    int initialPower;
    int wakeUpDelay;
    int wakeUpRetries;
    int delay;
    int retries;
    void *updSema;
    char pad1a8[0x3c8 - 0x1a8];
    int updDone;
    char pad3cc[0x3d4 - 0x3cc];
    struct NetAccessMux mux;
    char pad51c[0x53c - 0x51c];
    void *restoreGcf;
    void *versionGcf;
    char pad544[0x574 - 0x544];
    unsigned int f574;
    int f578;
    char pad57c[0x7fc - 0x57c];
    void *eventMgr;
    struct NetAccessLog log;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *StarRec_PAL_memmove(void *d, const void *s, int n) __asm__("StarRec_PAL_memmove");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
unsigned int StarRec_PAL_GetTickCount(void) __asm__("StarRec_PAL_getCurrentTime");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
int StarRec_PAL_SemaTryWait(void *sema) __asm__("StarRec_PAL_SemaTryWait");
int StarRec_PAL_SemaDeInit(void **s) __asm__("StarRec_PAL_SemaDeInit");
int StarRec_PAL_ThreadCreate(void *thread, void *func, void *arg) __asm__("StarRec_PAL_ThreadCreate");
int StarRec_PAL_ThreadWait(void *thread, int *ret) __asm__("StarRec_PAL_ThreadWait");
int StarRec_PAL_NADWakeup(void *nad) __asm__("StarRec_PAL_NADWakeup");
int StarRec_PAL_NADGetPowerState(void *nad) __asm__("StarRec_PAL_NADGetStatus");
int StarRec_PAL_NADEnableOutputs(void *nad, int enable) __asm__("StarRec_PAL_NADEnableOutputs");
int ConfigMgr_StoreFile(void *cfg, const char *file, const char *mode, int flags) __asm__("ConfigMgr_StoreFile");
int ConfigMgr_SetValueStringElem(void *cfg, const char *section, const char *key, const char *value) __asm__("ConfigMgr_SetValueString");
int EventMgr_Send(void *mgr, const char *name, const void *data, void *composeFunc) __asm__("EventMgr_Send");
int DPool_Init(struct DPool *pool, unsigned int initial, unsigned int max, unsigned int grow, unsigned int size) __asm__("FUN_0815d24c");
int MuxChan_Create(struct Sermux *mux, unsigned int id, unsigned int txsize, unsigned int rxsize, int arg, struct MuxChan **out) __asm__("FUN_0815d8bc");
int Sermux_Create(void *owner, struct Sermux **pm) __asm__("FUN_0815e4fc");
void Sermux_SetVersion(struct Sermux *m, int version) __asm__("FUN_0815e65a");
int openNetAccessIO(void **io, int type, struct NetAccessSerial *cfg) __asm__("FUN_08154554");
void closeNetAccessIO(void **io) __asm__("FUN_081545a0");
int readNetAccessIO(void *io, void *buf, int len, long *nread, int timeout) __asm__("FUN_081545b4");
int writeNetAccessIO(void *io, const void *buf, int len, long *written) __asm__("FUN_08154600");
int sNetAccess_resetNAD(struct NetAccess *n, unsigned int delay) __asm__("FUN_0814bb9c");
int sNetAccess_checkEvent(struct NetAccess *n) __asm__("FUN_08151b70");
const char *sNetAccess_NADStatusToString(const unsigned int *state) __asm__("FUN_0814bc68");
const char *sNetAccess_NADPowerStateToString(const unsigned int *state) __asm__("FUN_0814bce0");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");
int sNetAccess_SendVersionResponse(struct NetAccess *n, void *gcf, const char *result) __asm__("FUN_0814ec28");
void sNetAccess_ResetSermuxPorts(struct NetAccess *n) __asm__("FUN_0814f120");
void sNetAccess_CloseSermuxPorts(struct NetAccess *n, int wait) __asm__("FUN_0814f17c");
void *sNetAccess_RestoreThread(void *arg) __asm__("FUN_0814bdd4");
int sNetAccess_UpdateThread(void *arg) __asm__("FUN_0814c194");
void *sNetAccess_ESCSequenceThread(void *arg) __asm__("FUN_08151090");
void *sNetAccess_ProcessThread(void *arg) __asm__("FUN_08151344");
void sNetAccess_WriteFunction(void *n, const void *buf, int len) __asm__("FUN_08151a2c");
int sNetAccess_PhonePower_eventDataComposeFunc(void *gcf, const void *data) __asm__("FUN_08151b34");

void *sNetAccess_NADPowerThread(void *arg) __asm__("FUN_08151cb4");

static __inline__ void list_add_tail(struct ListNode *node, struct ListNode *const prev)
{
    node->prev = prev;
    node->next = prev->next;
    prev->next->prev = node;
    prev->next = node;
}

static __inline__ int sNetAccess_writeCustomerID(struct NetAccess *const n)
{
    char *str;
    int waiting = 1;
    long written = 0;
    long nread = 0;
    int len = 0;
    int err = 0;
    int timeout;
    int size;
    int end;
    char *p;
    char *q;
    char cmd[] = "AT^SCFG=\"Misc/CId\",\"%s\"\r";
    char buf[116];

    StarRec_PAL_strcat(n->customerId, ";x");
    size = StarRec_PAL_strlen(cmd) + StarRec_PAL_strlen(n->customerId) - 2;
    str = internStarRec_PAL_calloc(size + 1, 1);
    if (str == 0) {
        CDispatcher_SendError2Router(n->owner, "sNetAccess_writeCustomerID(): StarRec_PAL_calloc() failed.");
        err = 1;
    } else {
        if (StarRec_PAL_sprintf(str, cmd, n->customerId) == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_writeCustomerID(): StarRec_PAL_sprintf() failed.");
            err = 1;
        } else if (writeNetAccessIO(n->io, str, size, &written) != 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_writeCustomerID(): writeNetAccessIO() failed.");
        } else if (size != written) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_writeCustomerID(): could not write entire message.");
        } else {
            timeout = 1000;
            do {
                if (readNetAccessIO(n->io, buf + len, 115 - len, &nread, 10) != 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_writeCustomerID(): readTONetAccessIO() failed.");
                    err = 1;
                } else {
                    if (nread < 0)
                        nread = 0;
                    end = len + nread;
                    if (end > 1) {
                        q = 0;
                        p = buf;
                        buf[end] = 0;
                        while (p != 0 && waiting == 1) {
                            q = StarRec_PAL_strstr(p, "OK");
                            if (q != 0) {
                                waiting = 0;
                                p = q + 2;
                            } else {
                                if (buf[end - 1] == 'O') {
                                    buf[0] = 'O';
                                    end = 1;
                                } else
                                    end = 0;
                                p = 0;
                            }
                        }
                    }
                    len = end < 0 ? 0 : end;
                    buf[len] = 0;
                }
                timeout -= 10;
            } while (waiting && timeout > 0);
            if (timeout <= 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_writeCustomerID(): did not receive response on writing Customer ID.");
                err = 1;
            }
        }
        internStarRec_PAL_free(str);
    }
    return err;
}

#ifdef OLD_SERVICES
#define NAD_REVISION_LEN 7
#define NAD_RESPONSE_HWREVISION 3
#define NAD_RESPONSE_CUSTOMERID 4
#else
#define NAD_REVISION_LEN 9
#define NAD_RESPONSE_HWREVISION 4
#define NAD_RESPONSE_CUSTOMERID 5
#endif

static __inline__ int sNetAccess_RunIOPort(struct NetAccess *const n, struct NetAccessCmd *const cmds, int *const recover)
{
    char buf[116];
    char at[35];
    int probed = 0;
    int done = 0;
    int len = 0;
    int timeout;
    int retries = 0;
    struct NetAccessCmd *resp;
    struct NetAccessCmd *cmd;
    int err = 0;
    long nread = 0;
    long written = 0;
    int end;
    int size;

    if (n->portType == 0) {
        timeout = 5000;
        while (*recover == 0 && timeout > 0) {
            if (readNetAccessIO(n->io, buf + len, 115 - len, &nread, 10) != 0) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_RunIOPort(): readNetAccessIO() failed.");
                err = 1;
            } else {
                if (nread < 0)
                    nread = 0;
                end = len + nread;
                if (end > 6) {
                    char *p;
                    char *q;
                    char *ok;
                    int pos;

                    buf[end] = 0;
                    pos = 0;
                    p = buf;
                    while (end > 6 && *recover == 0) {
                        q = StarRec_PAL_strstr(p, "SYSSTART");
                        ok = StarRec_PAL_strstr(p, "OK");
                        if (q != 0 || ok != 0) {
                            if (q != 0) {
                                pos = q - p;
                                if (probed == 0) {
                                    *recover = 1;
                                    pos += 10;
                                } else {
                                    p += 7;
                                    end -= 7;
                                }
                            } else {
                                pos = ok - p;
                                pos += 4;
                                *recover = 1;
                            }
                        } else {
                            p++;
                            end--;
                        }
                    }
                    if (end > pos) {
                        int rest = end - pos;

                        if (StarRec_PAL_memmove(buf, p + pos, rest) == 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_RunIOPort(): StarRec_PAL_memmove() failed.");
                            err = 1;
                        } else
                            end = rest;
                    } else
                        end = 0;
                }
                len = end < 0 ? 0 : end;
                buf[len] = 0;
            }
            timeout -= 10;
            if (timeout <= 0 && !probed) {
                probed = 1;
                StarRec_PAL_strcpy(at, "AT\r");
                size = StarRec_PAL_strlen(at);
                if (writeNetAccessIO(n->io, at, size, &written) != 0)
                    err = 1;
                else if (size != written)
                    err = 1;
                else
                    timeout = 1000;
            }
            if (sNetAccess_checkEvent(n) != 0) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_RunIOPort(): StarRec_PAL_MutexWait() failed.");
                err = 1;
            }
        }
        cmd = cmds;
        resp = cmds;
        if (cmds != 0) {
            if (timeout > 0) {
            while (cmd->cmd != 0 && timeout > 0) {
                StarRec_PAL_msleep(cmd->delay);
                size = StarRec_PAL_strlen(cmd->cmd);
                if (writeNetAccessIO(n->io, cmd->cmd, size, &written) != 0)
                    err = 1;
                else if (size != written)
                    err = 1;
                timeout = 1000;
                while (cmd == resp && timeout > 0) {
                    if (readNetAccessIO(n->io, buf + len, 115 - len, &nread, 10) != 0) {
                        CDispatcher_SendError2Router(n->owner, "sNetAccess_RunIOPort(): readTONetAccessIO() failed.");
                        err = 1;
                    } else {
                        if (nread < 0)
                            nread = 0;
                        end = len + nread;
                        if (resp != 0) {
                            switch (resp->type) {
                            case 2:
                                if (n->swRevision == 0) {
                                    if (end > 14) {
                                        char *p;
                                        int pos;

                                        buf[end] = 0;
                                        p = StarRec_PAL_strstr(buf, resp->response);
                                        if (p != 0) {
                                            pos = p - buf;
                                            if (end >= pos + 15) {
                                                n->swRevision = internStarRec_PAL_calloc(NAD_REVISION_LEN, 1);
                                                if (n->swRevision == 0) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_RunIOPort(): StarRec_PAL_calloc() failed.");
                                                    err = 1;
                                                } else if (StarRec_PAL_strncpy(n->swRevision, buf + pos + 9, 6) == 0) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_RunIOPort(): gcf_strcpy() failed.");
                                                    err = 1;
                                                } else if (n->config != 0) {
                                                    if (ConfigMgr_SetValueStringElem(n->config, 0, "SWRevision",
                                                        n->swRevision) != 0) {
                                                        CDispatcher_SendError2Router(n->owner,
                                                            "sNetAccess_RunIOPort(): ConfigMgr_GetValueIntegerElemDef() failed.");
                                                        err = 1;
                                                    }
                                                }
                                                pos += 17;
                                                if (end > pos) {
                                                    int rest = end - pos;

                                                    if (StarRec_PAL_memmove(buf, buf + pos, rest) == 0) {
                                                        CDispatcher_SendError2Router(n->owner,
                                                            "sNetAccess_RunIOPort(): StarRec_PAL_memmove() failed.");
                                                        err = 1;
                                                    } else
                                                        end = rest;
                                                } else
                                                    end = 0;
                                                done = 1;
                                            } else if (end > pos) {
                                                int rest = end - pos;

                                                if (StarRec_PAL_memmove(buf, buf + pos, rest) == 0) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_RunIOPort(): StarRec_PAL_memmove() failed.");
                                                    err = 1;
                                                } else
                                                    end = rest;
                                            } else
                                                end = 0;
                                        }
                                    }
                                }
                                break;
#ifndef OLD_SERVICES
                            case 3:
                                if (n->swRevision != 0) {
                                    if (end > 51) {
                                        char *p;
                                        int pos;

                                        buf[end] = 0;
                                        p = StarRec_PAL_strstr(buf, resp->response);
                                        if (p != 0) {
                                            pos = p - buf;
                                            if (end >= pos + 52) {
                                                int off = pos + 50;
                                                char tail[3] = {0};

                                                StarRec_PAL_memcpy(tail, buf + off, 2);
                                                if (StarRec_PAL_strcat(n->swRevision, tail) == 0) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_RunIOPort(): StarRec_PAL_memcpy() failed.");
                                                    err = 1;
                                                } else if (n->config != 0) {
                                                    if (ConfigMgr_SetValueStringElem(n->config, 0, "SWRevision",
                                                        n->swRevision) != 0) {
                                                        CDispatcher_SendError2Router(n->owner,
                                                            "sNetAccess_RunIOPort(): ConfigMgr_GetValueIntegerElemDef() failed.");
                                                        err = 1;
                                                    }
                                                }
                                                pos += 54;
                                                if (end > pos) {
                                                    int rest = end - pos;

                                                    if (StarRec_PAL_memmove(buf, buf + pos, rest) == 0) {
                                                        CDispatcher_SendError2Router(n->owner,
                                                            "sNetAccess_RunIOPort(): StarRec_PAL_memmove() failed.");
                                                        err = 1;
                                                    } else
                                                        end = rest;
                                                } else
                                                    end = 0;
                                                done = 1;
                                            } else if (end > pos) {
                                                int rest = end - pos;

                                                if (StarRec_PAL_memmove(buf, buf + pos, rest) == 0) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_RunIOPort(): StarRec_PAL_memmove() failed.");
                                                    err = 1;
                                                } else
                                                    end = rest;
                                            } else
                                                end = 0;
                                        }
                                    }
                                }
                                break;
#endif
                            case NAD_RESPONSE_HWREVISION:
                                if (n->hwRevision == 0) {
                                    if (end > 5) {
                                        char *p;
                                        int pos;
                                        int i = 0;

                                        buf[end] = 0;
                                        p = StarRec_PAL_strstr(buf, resp->response);
                                        if (p != 0) {
                                            pos = p - buf;
                                            if (end >= pos + 6) {
                                                n->hwRevision = internStarRec_PAL_calloc(4, 1);
                                                if (n->hwRevision == 0) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_RunIOPort(): StarRec_PAL_calloc() failed.");
                                                    err = 1;
                                                } else if (StarRec_PAL_strncpy(n->hwRevision, buf + pos + 3, 3) == 0) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_CheckDefValues(): gcf_strcpy() failed.");
                                                    err = 1;
                                                } else {
                                                    for (; i < 2; i++) {
                                                        if (n->hwRevision[2] < '0' || n->hwRevision[2] > '9') {
                                                            StarRec_PAL_memmove(n->hwRevision + 1, n->hwRevision, 2);
                                                            n->hwRevision[0] = '0';
                                                        } else
                                                            pos++;
                                                    }
                                                    if (n->config != 0) {
                                                        if (ConfigMgr_SetValueStringElem(n->config, 0, "HWRevision",
                                                            n->hwRevision) != 0) {
                                                            CDispatcher_SendError2Router(n->owner,
                                                                "sNetAccess_GetVerCallback(): ConfigMgr_GetValueIntegerElemDef() failed.");
                                                            err = 1;
                                                        }
                                                    }
                                                }
                                                pos += 8;
                                                if (end > pos) {
                                                    int rest = end - pos;

                                                    if (StarRec_PAL_memmove(buf, buf + pos, rest) == 0) {
                                                        CDispatcher_SendError2Router(n->owner,
                                                            "sNetAccess_RunIOPort(): StarRec_PAL_memmove() failed.");
                                                        err = 1;
                                                    } else
                                                        end = rest;
                                                } else
                                                    end = 0;
                                                done = 1;
                                            } else if (end > pos) {
                                                int rest = end - pos;

                                                if (StarRec_PAL_memmove(buf, buf + pos, rest) == 0) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_RunIOPort(): StarRec_PAL_memmove() failed.");
                                                    err = 1;
                                                } else
                                                    end = rest;
                                            } else
                                                end = 0;
                                        }
                                    }
                                }
                                break;
                            case NAD_RESPONSE_CUSTOMERID:
                                if (n->customerId == 0) {
                                    if (end > 19) {
                                        char *p;
                                        char *q;
                                        int pos;
                                        int size;

                                        buf[end] = 0;
                                        p = StarRec_PAL_strstr(buf, resp->response);
                                        if (p != 0) {
                                            pos = p - buf;
                                            q = StarRec_PAL_strstr(p + 19, "\"");
                                            if (q != 0) {
                                                size = q - p - 19;
                                                n->customerId = internStarRec_PAL_calloc(size + 3, 1);
                                                if (n->customerId == 0) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_RunIOPort(): StarRec_PAL_calloc() failed.");
                                                    err = 1;
                                                } else if (StarRec_PAL_strncpy(n->customerId, buf + pos + 19, size) == 0) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_RunIOPort(): gcf_strcpy() failed.");
                                                    err = 1;
                                                }
                                                pos += size;
                                                pos += 22;
                                                if (end > pos) {
                                                    int rest = end - pos;

                                                    if (StarRec_PAL_memmove(buf, buf + pos, rest) == 0) {
                                                        CDispatcher_SendError2Router(n->owner,
                                                            "sNetAccess_RunIOPort(): StarRec_PAL_memmove() failed.");
                                                        err = 1;
                                                    } else
                                                        end = rest;
                                                } else
                                                    end = 0;
                                                done = 1;
                                            } else if (pos > 0) {
                                                int rest = end - pos;

                                                if (StarRec_PAL_memmove(buf, buf + pos, rest) == 0) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_RunIOPort(): StarRec_PAL_memmove() failed.");
                                                    err = 1;
                                                } else
                                                    end = rest;
                                            } else
                                                end = 0;
                                        }
                                    }
                                }
                                break;
                            case 1:
                                done = 1;
                                break;
                            default:
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_RunIOPort(): invalid response type.");
                                break;
                            }
                            if (end > 1 && done == 1) {
                                char *p;
                                char *q;
                                const char *response;

                                p = buf;
                                q = 0;
                                p[end] = 0;
                                response = resp->response;
                                while (response != 0 && p != 0) {
                                    q = StarRec_PAL_strstr(p, "OK");
                                    if (q != 0) {
                                        resp++;
                                        done = 0;
                                        p = q + 2;
                                    } else {
                                        if (buf[end - 1] == 'O') {
                                            buf[0] = 'O';
                                            end = 1;
                                        } else
                                            end = 0;
                                        p = 0;
                                    }
                                    response = resp->response;
                                }
                            }
                            len = end < 0 ? 0 : end;
                            buf[len] = 0;
                        }
                    }
                    timeout -= 10;
                    if (sNetAccess_checkEvent(n) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                        err = 1;
                    }
                }
                if (timeout <= 0) {
                if (retries > 0) {
#ifndef OLD_SERVICES
                    if (resp->type == 3 && !done) {
                        resp++;
                        cmd++;
                        timeout = 1000;
                        len = 0;
                        buf[len] = 0;
                        if (n->swRevision != 0)
                            StarRec_PAL_strcat(n->swRevision, "00");
                        if (n->config != 0) {
                            if (ConfigMgr_SetValueStringElem(n->config, 0, "SWRevision", n->swRevision) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_RunIOPort(): ConfigMgr_GetValueIntegerElemDef() failed.");
                                err = 1;
                            }
                        }
                    } else
#endif
                        err = 1;
                } else {
                    retries++;
                    timeout = 1000;
                }
                } else {
                    cmd++;
                    retries = 0;
                }
            }
            } else
                err = 1;
        } else
            err = 1;
    } else
        err = 1;
    return err;
}

static __inline__ int sNetAccess_CheckNADRecovery(struct NetAccess *const n)
{
    struct NetAccessSerial cfg;
    char buf[33];
    char cmd[36];
    int found = 0;
    long nread = 0;
    int len = 0;
    int timeout;
    long written = 0;
    int err = 0;
    int remain;
    int size;
    int end;

    if (n->portType == 0) {
        cfg = n->serialCur;
        cfg.baud = 11;
        if (openNetAccessIO(&n->io, n->portType, &cfg) != 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_CheckNADRecovery(): openNetAccessIO() failed.");
        } else {
            StarRec_PAL_strcpy(cmd, "AT^SFDL\r");
            size = StarRec_PAL_strlen(cmd);
            if (writeNetAccessIO(n->io, cmd, size, &written) == 0 && size == written) {
                timeout = 2000;
                remain = 32;
                do {
                    if (readNetAccessIO(n->io, buf + len, remain, &nread, 10) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_CheckNADRecovery(): readTONetAccessIO() failed.");
                        err = 1;
                    } else {
                        end = len + nread;
                        if (nread > 0) {
                            buf[end] = 0;
                            if (StarRec_PAL_strstr(buf, "OK") != 0)
                                found = 1;
                            else if (StarRec_PAL_strstr(buf, "SHUTDOWN") != 0)
                                err = 1;
                            else {
                                if (end > 7) {
                                    StarRec_PAL_memmove(buf, buf + end - 7, 7);
                                    len = 7;
                                } else
                                    len = end;
                                remain = 32 - len;
                            }
                        }
                    }
                    timeout -= 10;
                } while (!found && timeout > 0 && err == 0);
            }
            closeNetAccessIO(&n->io);
        }
    }
    return found;
}

static __inline__ int sNetAccess_InitSermuxPort(struct NetAccessMux *const mux, const int i, const int arg)
{
    struct NetAccessPort *port;
    int ret = 0;

    if (i > 4)
        ret = 1;
    else {
        port = &mux->port[i];
        port->chan = 0;
        port->flag = 0;
        port->owned = 0;
        StarRec_PAL_memset(&port->node, 0, sizeof(port->node));
        StarRec_PAL_memset(&port->pool, 0, sizeof(port->pool));
        port->node.next = port->node.prev = &port->node;
        DPool_Init(&port->pool, 10, 100, 10, 28);
        ret = MuxChan_Create(mux->sermux, i, 0x800, 0x800, arg, &port->chan);
        if (ret == 0)
            list_add_tail(&port->node, mux->list.prev);
    }
    return ret;
}

static __inline__ int sNetAccess_InitSermux(struct NetAccess *n)
{
    int i;
    int err = 0;

    StarRec_PAL_memset(&n->mux.list, 0, sizeof(n->mux.list));
    n->mux.sermux = 0;
    n->mux.list.next = n->mux.list.prev = &n->mux.list;
    if (Sermux_Create(n, &n->mux.sermux) != 0)
        err = 1;
    else {
        n->mux.sermux->write = sNetAccess_WriteFunction;
        for (i = 1; i <= n->mux.nmux; i++) {
            if (sNetAccess_InitSermuxPort(&n->mux, i, n->fa0) != 0) {
                err = 1;
                break;
            }
        }
        if (n->f9c == 0)
            Sermux_SetVersion(n->mux.sermux, 3);
    }
    return err;
}

static __inline__ int sNetAccess_StartSermux(struct NetAccess *const n)
{
    char cmd[36];
    char buf[115];
    int found = 0;
    int len = 0;
    long nread = 0;
    long written = 0;
    int err = 0;
    int timeout;
    int remain;
    int size;
    int end;

    if (sNetAccess_InitSermux(n) != 0) {
        CDispatcher_SendError2Router(n->owner, "sNetAccess_NADPowerThread(): sNetAccess_InitSermux() failed.");
        err = 1;
    } else {
        StarRec_PAL_strcpy(cmd, "AT+CMUX=0\r");
        size = StarRec_PAL_strlen(cmd);
        if (writeNetAccessIO(n->io, cmd, size, &written) != 0)
            err = 1;
        else if (size != written)
            err = 1;
        else {
            timeout = 300;
            remain = 115;
            while (!found && timeout > 0 && err == 0) {
                if (readNetAccessIO(n->io, buf + len, remain, &nread, 10) != 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_StartSermux(): readTONetAccessIO() failed.");
                    err = 1;
                } else {
                    end = len + nread;
                    if (nread > 0) {
                        __asm__ ("" : : : "r0");
                        buf[end] = 0;
                        if (StarRec_PAL_strstr(buf, "OK") != 0)
                            found = 1;
                    }
                }
                timeout -= 10;
            }
            if (timeout <= 0)
                err = 1;
        }
    }
    return err;
}

void *sNetAccess_NADPowerThread(void *arg)
{
    char dump[257];
    char msg[256];
    struct NetAccess *n;
    int recover = 0;
    int result = 0;
    int err = 0;
    int state = 1;
    int sem;
    int last;
    int r;
    int ret;
    unsigned int i;
    unsigned char c;

    if (arg != 0) {
        n = arg;
        if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
            err = 1;
        } else {
            if (n->powerStatus == 2) {
                CDispatcher_SendInfo2Router(n->owner, "sNetAccess_NADPowerThread(): wake up NAD for initial check.");
                n->powerStatus = 1;
                if (StarRec_PAL_NADWakeup(n->nad) == 0) {
                    state = StarRec_PAL_NADGetPowerState(n->nad);
                    if (state == 1) {
                        CDispatcher_SendInfo2Router(n->owner,
                            "sNetAccess_NADPowerThread(): NAD status still OFF after wakeup -> activeNADStatus = INOPERABLE.");
                        if (StarRec_PAL_NADEnableOutputs(n->nad, 0) != 0)
                            CDispatcher_SendInfo2Router(n->owner,
                                "sNetAccess_NADPowerThread(): StarRec_PAL_NADEnableOutputs(FALSE) returned ERROR.");
                        n->nadStatus = 7;
                        n->retries = n->wakeUpRetries;
                        CDispatcher_SendInfo2Router(n->owner,
                            "sNetAccess_NADPowerThread(): start delay for another wakeup attempt.");
                        n->delay = n->wakeUpDelay;
                    } else
                        n->newStatus = 2;
                } else
                    CDispatcher_SendInfo2Router(n->owner,
                        "sNetAccess_NADPowerThread(): StarRec_PAL_NADWakeup returned ERROR.");
            } else
                state = StarRec_PAL_NADGetPowerState(n->nad);
            if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                err = 1;
            }
        }
        sem = StarRec_PAL_SemaTryWait(n->powerSema);
        while (sem != 0 && !err) {
            switch (sem) {
            case 0:
                break;
            case 1:
                if (n->newStatus != 0 && n->nadStatus != n->newStatus) {
                    StarRec_PAL_sprintf(msg, "sNetAccess_NADPowerThread(): switch to status %s from %s",
                        sNetAccess_NADStatusToString(&n->newStatus),
                                        sNetAccess_NADStatusToString(&n->nadStatus));
                    CDispatcher_SendInfo2Router(n->owner, msg);
                    switch (n->newStatus) {
                    case 2:
                        if (n->nadStatus == 0) {
                            n->nadStatus = 2;
                            break;
                        }
                    case 0:
                    case 1:
                    case 7:
                        CDispatcher_SendError2Router(n->owner, "sNetAccess_NADPowerThread(): cannot switch to status.");
                        break;
                    case 3:
                        if (n->nadStatus == 5) {
                            if (n->updateRunning == 1) {
                                StarRec_PAL_SemaSignal(n->updateSema);
                                if (n->updSema != 0)
                                    StarRec_PAL_SemaSignal(n->updSema);
                                StarRec_PAL_ThreadWait(n->updateThread, &result);
                            }
                            if (n->updSema != 0) {
                                if (StarRec_PAL_SemaDeInit(&n->updSema) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_SemaDeInit() failed.");
                                    err = 1;
                                } else
                                    n->updSema = 0;
                            }
                            if (n->updDone == 1) {
                                if (result == 1) {
                                    state = StarRec_PAL_NADGetPowerState(n->nad);
                                    while (state == 0) {
                                        StarRec_PAL_msleep(100);
                                        state = StarRec_PAL_NADGetPowerState(n->nad);
                                    }
                                    r = StarRec_PAL_NADWakeup(n->nad);
                                    if (r == 0) {
                                        state = r = StarRec_PAL_NADGetPowerState(n->nad);
                                        if (state == 1) {
                                            if (StarRec_PAL_NADEnableOutputs(n->nad, 0) != 0)
                                                CDispatcher_SendInfo2Router(n->owner,
                                                    "sNetAccess_NADPowerThread(): StarRec_PAL_NADEnableOutputs(FALSE) returned ERROR.");
                                        } else {
                                            StarRec_PAL_msleep(3000);
                                            r = 0;
                                            if (sNetAccess_writeCustomerID(n) != 0)
                                                CDispatcher_SendError2Router(n->owner,
                                                    "sNetAccess_NADPowerThread(): sNetAccess_writeCustomerID() failed.");
                                            sNetAccess_resetNAD(n, 10);
                                        }
                                    } else
                                        CDispatcher_SendInfo2Router(n->owner,
                                            "sNetAccess_NADPowerThread(): StarRec_PAL_NADWakeup returned ERROR.");
                                }
                                n->nadStatus = 3;
                                closeNetAccessIO(&n->io);
                            } else {
                                if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                    err = 1;
                                } else {
                                    state = StarRec_PAL_NADGetPowerState(n->nad);
                                    if (state == 0) {
                                        CDispatcher_SendInfo2Router(n->owner,
                                            "sNetAccess_NADPowerThread(): NAD still ON after failed UPDATE switch it OFF.");
                                        sNetAccess_resetNAD(n, 10);
                                    }
                                    if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                        CDispatcher_SendError2Router(n->owner,
                                            "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                        err = 1;
                                    }
                                }
                                n->nadStatus = 7;
                                closeNetAccessIO(&n->io);
                            }
                        } else if (n->nadStatus == 4) {
                            if (n->restoreRunning == 1) {
                                StarRec_PAL_SemaSignal(n->restoreSema);
                                StarRec_PAL_ThreadWait(n->restoreThread, &result);
                            }
                            closeNetAccessIO(&n->io);
                            if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                err = 1;
                            } else {
                                CDispatcher_SendInfo2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): Switch NAD OFF after factory settings restored.");
                                if (sNetAccess_resetNAD(n, 10) == 0) {
                                    CDispatcher_SendInfo2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): Switch NAD ON again.");
                                    if (StarRec_PAL_NADWakeup(n->nad) == 0) {
                                        state = StarRec_PAL_NADGetPowerState(n->nad);
                                        if (state == 1) {
                                            CDispatcher_SendInfo2Router(n->owner,
                                                "sNetAccess_NADPowerThread(): NAD did not wake up.");
                                            if (StarRec_PAL_NADEnableOutputs(n->nad, 0) != 0)
                                                CDispatcher_SendInfo2Router(n->owner,
                                                    "sNetAccess_NADPowerThread(): StarRec_PAL_NADEnableOutputs(FALSE) returned ERROR.");
                                            CDispatcher_SendInfo2Router(n->owner,
                                                "sNetAccess_NADPowerThread(): start delay for second wakeup attempt.");
                                            n->retries = n->wakeUpRetries;
                                            n->delay = n->wakeUpDelay;
                                            n->powerStatus = 1;
                                            n->nadStatus = 7;
                                            r = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "CHECK",
                                                sNetAccess_PhonePower_eventDataComposeFunc);
                                            if (r != 0 && r != 3)
                                                CDispatcher_SendError2Router(n->owner,
                                                    "sNetAccess_NADPowerThread(): EventMgr_Send() failed.");
                                        } else {
                                            n->powerStatus = 3;
                                            n->nadStatus = 3;
                                            n->nadStatusSent = 3;
                                        }
                                    } else
                                        CDispatcher_SendInfo2Router(n->owner,
                                            "sNetAccess_NADPowerThread(): StarRec_PAL_NADWakeup returned ERROR.");
                                } else {
                                    CDispatcher_SendInfo2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): NAD status ON after reset -> nadPowerStatus = UNDEFINED.");
                                    n->powerStatus = 0;
                                    r = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "UNDEFINED",
                                        sNetAccess_PhonePower_eventDataComposeFunc);
                                    if (r != 0 && r != 3)
                                        CDispatcher_SendError2Router(n->owner,
                                            "sNetAccess_NADPowerThread(): EventMgr_Send() failed.");
                                    CDispatcher_SendInfo2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): activeNADStatus = NOT AVAILABLE.");
                                    n->nadStatus = 1;
                                }
                                if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                    err = 1;
                                }
                            }
                        } else
                            n->nadStatus = 3;
                        break;
                    case 5:
                        if (n->powerStatus == 4 && n->readRunning != 0) {
                            r = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "OFF",
                                sNetAccess_PhonePower_eventDataComposeFunc);
                            if (r != 0 && r != 3) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): EventMgr_Send() failed.");
                                err = 1;
                            }
                            if (n->mux.nmux != 0)
                                sNetAccess_CloseSermuxPorts(n, 1);
                            StarRec_PAL_SemaSignal(n->readSema);
                            StarRec_PAL_ThreadWait(n->readThread, &result);
                            if (n->escRunning != 0) {
                                StarRec_PAL_SemaSignal(n->escSema);
                                StarRec_PAL_ThreadWait(n->escThread, &result);
                            }
                            if (n->mux.nmux != 0)
                                sNetAccess_ResetSermuxPorts(n);
                            closeNetAccessIO(&n->io);
                        }
                        if (openNetAccessIO(&n->io, n->portType, &n->serialCur) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): openNetAccessIO() failed.");
                            err = 1;
                        } else if (StarRec_PAL_ThreadCreate(n->updateThread, sNetAccess_UpdateThread, n) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): StarRec_PAL_ThreadCreate() failed.");
                            err = 1;
                            closeNetAccessIO(&n->io);
                        } else {
                            n->updateRunning = 1;
                            if (n->swRevision != 0) {
                                internStarRec_PAL_free(n->swRevision);
                                n->swRevision = 0;
                            }
                            if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                err = 1;
                            } else {
                                n->powerStatus = 5;
                                if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                    err = 1;
                                }
                            }
                        }
                        n->nadStatus = 5;
                        break;
                    case 4:
                        if (n->powerStatus == 4) {
                            if (n->readRunning != 0) {
                                r = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "OFF",
                                    sNetAccess_PhonePower_eventDataComposeFunc);
                                if (r != 0 && r != 3) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): EventMgr_Send() failed.");
                                    err = 1;
                                }
                                if (n->mux.nmux != 0)
                                    sNetAccess_CloseSermuxPorts(n, 1);
                                StarRec_PAL_SemaSignal(n->readSema);
                                StarRec_PAL_ThreadWait(n->readThread, &result);
                                if (n->escRunning != 0) {
                                    StarRec_PAL_SemaSignal(n->escSema);
                                    StarRec_PAL_ThreadWait(n->escThread, &result);
                                }
                                if (n->mux.nmux != 0)
                                    sNetAccess_ResetSermuxPorts(n);
                                closeNetAccessIO(&n->io);
                            }
                            if (openNetAccessIO(&n->io, n->portType, &n->serial) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): openNetAccessIO() failed.");
                                err = 1;
                            } else if (StarRec_PAL_ThreadCreate(n->restoreThread, sNetAccess_RestoreThread, n) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_ThreadCreate() failed.");
                                err = 1;
                                closeNetAccessIO(&n->io);
                            } else {
                                n->restoreRunning = 1;
                                if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                    err = 1;
                                } else {
                                    n->powerStatus = 6;
                                    if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                        CDispatcher_SendError2Router(n->owner,
                                            "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                        err = 1;
                                    }
                                }
                            }
                            n->nadStatus = 4;
                            n->nadStatusSent = 4;
                        } else if (StarRec_PAL_MutexWait(n->mutex44) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                            err = 1;
                        } else {
                            if (n->restoreGcf != 0) {
                                if (sNetAccess_SendGCFResp(n, n->restoreGcf, "result",
                                    "NET_ACCESS_RESULT_SYSTEM_ERROR") != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): sPhone_SendGCFResp() failed.");
                                    internStarRec_PAL_free(n->restoreGcf);
                                    n->restoreGcf = 0;
                                    err = 1;
                                }
                                n->restoreGcf = 0;
                            }
                            if (StarRec_PAL_MutexSignal(n->mutex44) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                err = 1;
                            }
                        }
                        break;
                    case 6:
                    default:
                        CDispatcher_SendError2Router(n->owner, "sNetAccess_NADPowerThread(): invalid newNADStatus.");
                        break;
                    }
                    n->newStatus = 0;
                } else if (n->powerStatus == 3 || n->powerStatus == 1) {
                    if (state == 0) {
                        StarRec_PAL_sprintf(msg, "sNetAccess_NADPowerThread(): NAD status ON with nadPowerStatus %s",
                            sNetAccess_NADPowerStateToString(&n->powerStatus));
                        CDispatcher_SendInfo2Router(n->owner, msg);
                        switch (n->nadStatus) {
                        case 0:
                        case 1:
                        case 4:
                        case 5:
                            CDispatcher_SendError2Router(n->owner, "sNetAccess_NADPowerThread(): illegal status.");
                            break;
                        case 2:
                        case 3:
                        case 7:
                            n->mux.f518 = 0;
                            n->mux.f50c = 0;
                            n->mux.f510 = 0;
                            recover = n->f98 == 0;
                            if (n->swRevision != 0) {
                                internStarRec_PAL_free(n->swRevision);
                                n->swRevision = 0;
                            }
                            if (n->hwRevision != 0) {
                                internStarRec_PAL_free(n->hwRevision);
                                n->hwRevision = 0;
                            }
                            if (n->customerId != 0) {
                                internStarRec_PAL_free(n->customerId);
                                n->customerId = 0;
                            }
                            if (openNetAccessIO(&n->io, n->portType, &n->serial) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): openNetAccessIO() failed.");
                                err = 1;
                            } else if (sNetAccess_RunIOPort(n, n->cmds, &recover) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): sNetAccess_RunIOPort() failed.");
                                closeNetAccessIO(&n->io);
                                if (recover == 0) {
                                    int found = sNetAccess_CheckNADRecovery(n);

                                    switch (found) {
                                    case 1:
                                        n->nadStatus = 6;
                                        if (n->portType == 0)
                                            n->serialCur.baud = 11;
                                        break;
                                    default:
                                        n->nadStatus = 7;
                                        break;
                                    }
                                } else
                                    n->nadStatus = 7;
                            } else {
                                n->nadStatus = 3;
                                StarRec_PAL_memset(&n->log, 0, sizeof(n->log));
                            }
                            if (n->config != 0) {
                                if (ConfigMgr_StoreFile(n->config, n->settingsFile, "*", 0) != 0)
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): ConfigMgr_StoreFile() failed.");
                            }
                            if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                err = 1;
                            } else {
                                if (n->nadStatus == 7) {
                                    last = 0;
                                    CDispatcher_SendInfo2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): NAD status INOPERABLE, switch it OFF.");
                                    if (sNetAccess_resetNAD(n, 10) == 0) {
                                        if (n->retries > 0)
                                            n->retries--;
                                        else
                                            n->retries = n->wakeUpRetries;
                                        if (n->retries <= 0) {
                                            n->retries = -1;
                                            n->delay = -1;
                                            CDispatcher_SendInfo2Router(n->owner,
                                                "sNetAccess_NADPowerThread(): last attempt failed, set NAD power UNDEFINED.");
                                            n->powerStatus = 0;
                                            r = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "UNDEFINED",
                                                sNetAccess_PhonePower_eventDataComposeFunc);
                                            if (r != 0 && r != 3)
                                                CDispatcher_SendError2Router(n->owner,
                                                    "sNetAccess_NADPowerThread(): EventMgr_Send() failed.");
                                            last = 1;
                                        } else {
                                            CDispatcher_SendInfo2Router(n->owner,
                                                "sNetAccess_NADPowerThread(): start delay for another wakeup attempt.");
                                            n->delay = n->wakeUpDelay;
                                            if (n->powerStatus != 1) {
                                                n->powerStatus = 1;
                                                r = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "CHECK",
                                                    sNetAccess_PhonePower_eventDataComposeFunc);
                                                if (r != 0 && r != 3) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_NADPowerThread(): EventMgr_Send() failed.");
                                                    err = 1;
                                                }
                                            }
                                        }
                                    } else {
                                        CDispatcher_SendInfo2Router(n->owner,
                                            "sNetAccess_NADPowerThread(): NAD status ON after reset -> nadPowerStatus = UNDEFINED.");
                                        n->powerStatus = 0;
                                        CDispatcher_SendInfo2Router(n->owner,
                                            "sNetAccess_NADPowerThread(): activeNADStatus = NOT AVAILABLE.");
                                        n->nadStatus = 1;
                                        last = 1;
                                    }
                                    if (last == 1 && n->versionGcf != 0) {
                                        if (sNetAccess_SendVersionResponse(n, n->versionGcf,
                                            "NET_ACCESS_RESULT_SYSTEM_ERROR") != 0) {
                                            CDispatcher_SendError2Router(n->owner,
                                                "sNetAccess_NADPowerThread(): sNetAccess_SendVersionResponse() failed.");
                                            err = 1;
                                        }
                                        n->versionGcf = 0;
                                    }
                                } else {
                                    if (n->versionGcf != 0) {
                                        if (sNetAccess_SendVersionResponse(n, n->versionGcf,
                                            "NET_ACCESS_RESULT_OK") != 0) {
                                            CDispatcher_SendError2Router(n->owner,
                                                "sNetAccess_NADPowerThread(): sNetAccess_SendVersionResponse() failed.");
                                            err = 1;
                                        }
                                        n->versionGcf = 0;
                                    }
                                    if (n->powerStatus == 1) {
                                        n->retries = -1;
                                        n->delay = -1;
                                        if (n->initialPower == 4)
                                            n->powerStatus = 4;
                                        else {
                                            closeNetAccessIO(&n->io);
                                            if (sNetAccess_resetNAD(n, 10) == 0) {
                                                n->powerStatus = 2;
                                                r = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "OFF",
                                                    sNetAccess_PhonePower_eventDataComposeFunc);
                                                if (r != 0 && r != 3)
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_OpenCallback(): EventMgr_Send() failed.");
                                            } else
                                                n->powerStatus = 0;
                                        }
                                    } else
                                        n->powerStatus = 4;
                                }
                                if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                    err = 1;
                                }
                                if (n->nadStatus == 3 && n->powerStatus == 4) {
                                    ret = 0;
                                    if (n->mux.nmux == 0) {
                                        n->f578 = 0;
                                        n->f574 = StarRec_PAL_GetTickCount();
                                    } else {
                                        ret = sNetAccess_StartSermux(n);
                                        if (ret == 0)
                                            StarRec_PAL_msleep(100);
                                    }
                                    if (ret != 0) {
                                        CDispatcher_SendError2Router(n->owner,
                                            "sNetAccess_NADPowerThread(): sNetAccess_InitSermux() failed.");
                                        err = 1;
                                    } else if (StarRec_PAL_ThreadCreate(n->readThread, sNetAccess_ProcessThread, n) != 0) {
                                        CDispatcher_SendError2Router(n->owner,
                                            "sNetAccess_NADPowerThread(): StarRec_PAL_ThreadCreate() failed.");
                                        err = 1;
                                        closeNetAccessIO(&n->io);
                                    } else {
                                        n->readRunning = 1;
                                        if (StarRec_PAL_ThreadCreate(n->escThread, sNetAccess_ESCSequenceThread, n) != 0) {
                                            CDispatcher_SendError2Router(n->owner,
                                                "sNetAccess_NADPowerThread(): StarRec_PAL_ThreadCreate() failed.");
                                            err = 1;
                                            closeNetAccessIO(&n->io);
                                        } else {
                                            n->escRunning = 1;
                                            if (n->mux.nmux == 0) {
                                                r = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "ON",
                                                    sNetAccess_PhonePower_eventDataComposeFunc);
                                                if (r != 0 && r != 3) {
                                                    CDispatcher_SendError2Router(n->owner,
                                                        "sNetAccess_ProcessThread(): EventMgr_Send() failed.");
                                                    err = 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            break;
                        case 6:
                            if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                err = 1;
                            } else {
                                n->powerStatus = 4;
                                if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                    err = 1;
                                }
                            }
                            break;
                        default:
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): invalid activeNADStatus.");
                            err = 1;
                            break;
                        }
                    } else {
                        switch (n->nadStatus) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                        case 6:
                            break;
                        case 7:
                            if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                err = 1;
                            } else {
                                if (n->delay > 0) {
                                    n->delay--;
                                    if (n->delay <= 0) {
                                        StarRec_PAL_sprintf(msg,
                                            "sNetAccess_NADPowerThread(): attempt #%d to wakeup NAD after delay",
                                            n->wakeUpRetries - n->retries + 1);
                                        CDispatcher_SendInfo2Router(n->owner, msg);
                                        if (n->powerStatus != 3) {
                                            if (StarRec_PAL_NADWakeup(n->nad) == 0) {
                                                state = StarRec_PAL_NADGetPowerState(n->nad);
                                                if (state == 1) {
                                                    CDispatcher_SendInfo2Router(n->owner,
                                                        "sNetAccess_NADPowerThread(): NAD status still OFF after wakeup.");
                                                    if (StarRec_PAL_NADEnableOutputs(n->nad, 0) != 0)
                                                        CDispatcher_SendInfo2Router(n->owner,
                                                            "sNetAccess_NADPowerThread(): StarRec_PAL_NADEnableOutputs(FALSE) returned ERROR.");
                                                    n->retries--;
                                                    if (n->retries <= 0) {
                                                        CDispatcher_SendInfo2Router(n->owner,
                                                            "sNetAccess_NADPowerThread(): last attempt failed, set NAD power UNDEFINED.");
                                                        n->retries = -1;
                                                        n->delay = -1;
                                                        n->powerStatus = 0;
                                                        r = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER",
                                                            "UNDEFINED", sNetAccess_PhonePower_eventDataComposeFunc);
                                                        if (r != 0 && r != 3)
                                                            CDispatcher_SendError2Router(n->owner,
                                                                "sNetAccess_NADPowerThread(): EventMgr_Send() failed.");
                                                        if (n->versionGcf != 0) {
                                                            if (sNetAccess_SendVersionResponse(n, n->versionGcf,
                                                                "NET_ACCESS_RESULT_SYSTEM_ERROR") != 0) {
                                                                CDispatcher_SendError2Router(n->owner,
                                                                    "sNetAccess_NADPowerThread(): sNetAccess_SendVersionResponse() failed.");
                                                                err = 1;
                                                            }
                                                            n->versionGcf = 0;
                                                        }
                                                    } else {
                                                        CDispatcher_SendInfo2Router(n->owner,
                                                            "sNetAccess_NADPowerThread(): start delay for another wakeup attempt.");
                                                        n->delay = n->wakeUpDelay;
                                                    }
                                                }
                                            } else
                                                CDispatcher_SendInfo2Router(n->owner,
                                                    "sNetAccess_NADPowerThread(): StarRec_PAL_NADWakeup returned ERROR.");
                                        } else
                                            CDispatcher_SendInfo2Router(n->owner,
                                                "sNetAccess_NADPowerThread(): allready switching ON.");
                                    }
                                }
                                if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                    err = 1;
                                }
                            }
                            break;
                        case 3:
                            CDispatcher_SendInfo2Router(n->owner,
                                "sNetAccess_NADPowerThread(): NAD switched OFF again while switching ON.");
                            if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                err = 1;
                            } else {
                                n->retries = n->wakeUpRetries;
                                n->delay = n->wakeUpDelay;
                                if (n->nadStatus != 7)
                                    n->nadStatus = 7;
                                if (n->powerStatus != 1) {
                                    n->powerStatus = 1;
                                    r = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "CHECK",
                                        sNetAccess_PhonePower_eventDataComposeFunc);
                                    if (r != 0 && r != 3) {
                                        CDispatcher_SendError2Router(n->owner,
                                            "sNetAccess_NADPowerThread(): EventMgr_Send() failed.");
                                        err = 1;
                                    }
                                }
                                if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                    err = 1;
                                }
                            }
                            break;
                        default:
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): invalid activeNADStatus.");
                            err = 1;
                            break;
                        }
                    }
                } else if (n->powerStatus == 4) {
                    if (state == 1) {
                        StarRec_PAL_sprintf(msg, "sNetAccess_NADPowerThread(): NAD status OFF with nadPowerStatus %s",
                            sNetAccess_NADPowerStateToString(&n->powerStatus));
                        CDispatcher_SendInfo2Router(n->owner, msg);
                        if (StarRec_PAL_NADEnableOutputs(n->nad, 0) != 0)
                            CDispatcher_SendInfo2Router(n->owner,
                                "sNetAccess_NADPowerThread(): StarRec_PAL_NADEnableOutputs(FALSE) returned ERROR.");
                        switch (n->nadStatus) {
                        case 0:
                        case 1:
                        case 7:
                            CDispatcher_SendError2Router(n->owner, "sNetAccess_NADPowerThread(): illegal status.");
                            break;
                        case 2:
                        case 3:
                            if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                err = 1;
                            } else {
                                n->powerStatus = 2;
                                if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                    err = 1;
                                }
                            }
                            if (n->mux.nmux != 0)
                                sNetAccess_CloseSermuxPorts(n, 0);
                            if (n->readRunning != 0) {
                                StarRec_PAL_SemaSignal(n->readSema);
                                StarRec_PAL_ThreadWait(n->readThread, &result);
                            }
                            if (n->escRunning != 0) {
                                StarRec_PAL_SemaSignal(n->escSema);
                                StarRec_PAL_ThreadWait(n->escThread, &result);
                            }
                            if (n->mux.nmux != 0)
                                sNetAccess_ResetSermuxPorts(n);
                            closeNetAccessIO(&n->io);
                            struct NetAccessLog *const log = &n->log;

                            i = 0;
                            while (log->data[log->pos] != 0) {
                                c = log->data[log->pos];
                                if (c == '\n' || c == '\r' || (c >= 32 && c <= 127))
                                    *(char *)(i + (unsigned int)dump) = c;
                                else
                                    *(char *)(i + (unsigned int)dump) = '.';
                                i++;
                                log->pos = (log->pos + 1) & 0xff;
                                if (i > 255)
                                    break;
                            }
                            if (i != 0) {
                                dump[i] = 0;
                                CDispatcher_SendInfo2Router(n->owner, dump);
                            }
                            r = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "OFF",
                                sNetAccess_PhonePower_eventDataComposeFunc);
                            if (r != 0 && r != 3) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): EventMgr_Send() failed.");
                                err = 1;
                            }
                            break;
                        case 5:
                            break;
                        case 6:
                            if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                err = 1;
                            } else {
                                n->powerStatus = 2;
                                if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                    err = 1;
                                }
                            }
                            break;
                        case 4:
                        default:
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): invalid activeNADStatus.");
                            err = 1;
                            break;
                        }
                    }
                } else if (n->powerStatus == 5) {
                    if (state == 1) {
                        StarRec_PAL_sprintf(msg, "sNetAccess_NADPowerThread(): NAD status OFF with nadPowerStatus %s",
                            sNetAccess_NADPowerStateToString(&n->powerStatus));
                        CDispatcher_SendInfo2Router(n->owner, msg);
                        if (StarRec_PAL_NADEnableOutputs(n->nad, 0) != 0)
                            CDispatcher_SendInfo2Router(n->owner,
                                "sNetAccess_NADPowerThread(): StarRec_PAL_NADEnableOutputs(FALSE) returned ERROR.");
                        switch (n->nadStatus) {
                        case 0:
                        case 1:
                        case 2:
                        case 4:
                        case 6:
                            break;
                        case 7:
                            closeNetAccessIO(&n->io);
                            break;
                        case 5:
                            if (n->updateRunning == 1) {
                                StarRec_PAL_SemaSignal(n->updateSema);
                                if (n->updSema != 0)
                                    StarRec_PAL_SemaSignal(n->updSema);
                                StarRec_PAL_ThreadWait(n->updateThread, &result);
                                if (n->updDone != 1)
                                    n->nadStatus = 7;
                            }
                            if (n->updSema != 0) {
                                if (StarRec_PAL_SemaDeInit(&n->updSema) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_SemaDeInit() failed.");
                                    err = 1;
                                } else
                                    n->updSema = 0;
                            }
                        case 3:
                            n->serialCur = n->serial;
                            break;
                        default:
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): invalid activeNADStatus.");
                            err = 1;
                            break;
                        }
                        if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                            err = 1;
                        } else {
                            n->powerStatus = 2;
                            if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                err = 1;
                            }
                        }
                    }
                } else if (n->powerStatus == 6) {
                    if (state == 1) {
                        StarRec_PAL_sprintf(msg, "sNetAccess_NADPowerThread(): NAD status OFF with nadPowerStatus %s",
                            sNetAccess_NADPowerStateToString(&n->powerStatus));
                        CDispatcher_SendInfo2Router(n->owner, msg);
                        if (StarRec_PAL_NADEnableOutputs(n->nad, 0) != 0)
                            CDispatcher_SendInfo2Router(n->owner,
                                "sNetAccess_NADPowerThread(): StarRec_PAL_NADEnableOutputs(FALSE) returned ERROR.");
                        switch (n->nadStatus) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                        case 5:
                        case 6:
                        case 7:
                            break;
                        case 4:
                            if (n->restoreRunning == 1) {
                                StarRec_PAL_SemaSignal(n->restoreSema);
                                StarRec_PAL_ThreadWait(n->restoreThread, &result);
                            }
                            closeNetAccessIO(&n->io);
                            if (n->restoreGcf != 0) {
                                if (sNetAccess_SendGCFResp(n, n->restoreGcf, "result",
                                    "NET_ACCESS_RESULT_SYSTEM_ERROR") != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): sPhone_SendGCFResp() failed.");
                                    internStarRec_PAL_free(n->restoreGcf);
                                    n->restoreGcf = 0;
                                    err = 1;
                                }
                                n->restoreGcf = 0;
                            }
                            if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                err = 1;
                            } else {
                                n->nadStatus = 7;
                                CDispatcher_SendInfo2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): switch to status INOPERABLE from RESTORE.");
                                if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed..");
                                    err = 1;
                                }
                            }
                            break;
                        default:
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): invalid activeNADStatus.");
                            err = 1;
                            break;
                        }
                        if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                            err = 1;
                        } else {
                            n->powerStatus = 2;
                            if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                err = 1;
                            }
                        }
                    }
                } else if (n->powerStatus == 0) {
                    if (state == 1) {
                        switch (n->nadStatus) {
                        case 0:
                        case 2:
                        case 3:
                        case 5:
                        case 6:
                        case 7:
                            break;
                        case 1:
                            StarRec_PAL_sprintf(msg,
                                "sNetAccess_NADPowerThread(): NAD status OFF with nadPowerStatus %s",
                                sNetAccess_NADPowerStateToString(&n->powerStatus));
                            CDispatcher_SendInfo2Router(n->owner, msg);
                            if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                                err = 1;
                            } else {
                                n->nadStatus = 7;
                                CDispatcher_SendInfo2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): switch to status INOPERABLE from NOT AVAILABLE.");
                                if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                    err = 1;
                                }
                            }
                            break;
                        default:
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): invalid activeNADStatus.");
                            err = 1;
                            break;
                        }
                    }
                } else if (n->powerStatus == 2) {
                    if (state == 0) {
                        StarRec_PAL_sprintf(msg, "sNetAccess_NADPowerThread(): NAD status ON with nadPowerStatus %s",
                            sNetAccess_NADPowerStateToString(&n->powerStatus));
                        CDispatcher_SendInfo2Router(n->owner, msg);
                        if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                            err = 1;
                        } else {
                            if (n->powerStatus == 2) {
                                CDispatcher_SendInfo2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): NAD switched ON by itself -> switch it OFF again.");
                                if (sNetAccess_resetNAD(n, 10) != 0) {
                                    CDispatcher_SendInfo2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): NAD status ON after reset -> nadPowerStatus = UNDEFINED.");
                                    n->powerStatus = 0;
                                    CDispatcher_SendInfo2Router(n->owner,
                                        "sNetAccess_NADPowerThread(): activeNADStatus = NOT AVAILABLE.");
                                    n->nadStatus = 1;
                                }
                            }
                            if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                                err = 1;
                            }
                        }
                    }
                } else
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_NADPowerThread(): Invalid nadPowerStatus.");
                if (sNetAccess_checkEvent(n) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                    err = 1;
                }
                StarRec_PAL_msleep(100);
                if (StarRec_PAL_MutexWait(n->mutex28) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_NADPowerThread(): StarRec_PAL_MutexWait() failed.");
                    err = 1;
                } else {
                    state = StarRec_PAL_NADGetPowerState(n->nad);
                    if (StarRec_PAL_MutexSignal(n->mutex28) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_NADPowerThread(): StarRec_PAL_MutexSignal() failed.");
                        err = 1;
                    }
                }
                sem = StarRec_PAL_SemaTryWait(n->powerSema);
                break;
            default:
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_NADPowerThread(): StarRec_PAL_SemaTryWait() failed.");
                err = 1;
                break;
            }
        }
        n->powerRunning = 0;
    }
    return arg;
}
