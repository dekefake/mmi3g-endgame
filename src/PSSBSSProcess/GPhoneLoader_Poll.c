/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneLoaderInfo {
    int manufacturer;
    int model;
    int revision;
};

struct GPhoneLoaderIo {
    void *h;
    int pad4;
    int ch;
    char pad0c[0x2c - 0x0c];
    int (*write)(void *h, const char *buf, int len, int ch);
    int (*read)(void *h, char *buf, int len, int ch);
};

struct GPhoneLoader {
    unsigned int fI : 1;
    unsigned int fR : 1;
    unsigned int fE : 1;
    unsigned int : 29;
    struct GPhoneLoaderIo *io;
    char pad08[0x10 - 0x08];
    struct GPhoneLoaderInfo info;
    char timer[0x210 - 0x1c];
    int retries;
    char rxBuf[0x204];
    unsigned int rxA;
    unsigned int rxB;
    unsigned int rxLen;
};

typedef void (*GPhoneLoaderHandler)(struct GPhoneLoader *l, char **p, int *status);

struct GPhoneLoaderEntry {
    const char *name;
    GPhoneLoaderHandler fn;
};

struct GPhoneJob;

void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *GPhoneLoader_FlagString(struct GPhoneLoader *l) __asm__("FUN_08162874");
void GPhoneLoader_OnIdent(struct GPhoneLoader *l, char **p, int *status) __asm__("FUN_08162cb0");
int GPhoneParse_Literal(char **p, int *status, const char *s) __asm__("FUN_081639d8");
int GPhoneParse_Skip(char **p, int *status) __asm__("FUN_08163984");
int GPhoneTask_GetCurrent(void *l, struct GPhoneJob **out) __asm__("FUN_08163820");
int GPhoneTask_GetNext(void *l, struct GPhoneJob **out) __asm__("FUN_0816364c");
int GPhoneJob_GetState(struct GPhoneJob *j) __asm__("FUN_081673f6");
int GPhoneJob_Finish(struct GPhoneJob *j, int result, unsigned int delay) __asm__("FUN_08167340");
const char *GPhoneJob_GetId(struct GPhoneJob *j) __asm__("FUN_081673e0");

#define GPHONE_LOADER_TRACE(l, line) \
    { \
        char log[128]; \
        char *q = log; \
        const char *s = GPhoneLoader_FlagString(l); \
        char *e; \
\
        for (e = q + 127; q < e && *s; ) \
            *q++ = *s++; \
        for (s = (line); q < log + 127 && *s; ) \
            *q++ = *s++; \
        *q = 0; \
    }

void GPhoneLoader_OnBRSF() __asm__("FUN_08162ab8");
void GPhoneLoader_OnCHLD() __asm__("FUN_08162ad0");
void GPhoneLoader_OnCIEV() __asm__("FUN_08162ae8");
void GPhoneLoader_OnCIND() __asm__("FUN_08162b00");
void GPhoneLoader_OnCLCC() __asm__("FUN_08162b18");
void GPhoneLoader_OnError() __asm__("FUN_08162b90");
void GPhoneLoader_OnOK() __asm__("FUN_08162b34");

struct GPhoneLoaderEntry loader_handlers[] __asm__("d_083b1ab4") = {
    { "+BRSF:", GPhoneLoader_OnBRSF },
    { "+CGMI:", GPhoneLoader_OnIdent },
    { "+CGMM:", GPhoneLoader_OnIdent },
    { "+CGMR:", GPhoneLoader_OnIdent },
    { "+GMI:", GPhoneLoader_OnIdent },
    { "+GMM:", GPhoneLoader_OnIdent },
    { "+GMR:", GPhoneLoader_OnIdent },
    { "+CHLD:", GPhoneLoader_OnCHLD },
    { "+CIEV:", GPhoneLoader_OnCIEV },
    { "+CIND:", GPhoneLoader_OnCIND },
    { "+CLCC:", GPhoneLoader_OnCLCC },
    { "+CME ERROR", GPhoneLoader_OnError },
    { "ERROR", GPhoneLoader_OnError },
    { "OK", GPhoneLoader_OnOK },
    { 0 },
};

static __inline__ int sGPhoneLoader_ReadLine(struct GPhoneLoader *l, char **line, unsigned int *len)
{
    int ret = 0;
    int room;
    int n;
    char c;

    if (l == 0)
        return -9999;
    if (line == 0)
        ret = -201;
    else if (len == 0)
        ret = -202;
    else {
        *len = 0;
        *line = 0;
        room = 0x200 - l->rxA;
        if (room > 0) {
            n = l->io->read(l->io->h, l->rxBuf + l->rxA, room, l->io->ch);
            if (n > 0)
                l->rxA += n;
        }
        while (l->rxB < l->rxA && *len == 0) {
            c = l->rxBuf[l->rxB++];
            switch (c) {
            case '\n':
                break;
            case '\r':
                if (l->rxLen != 0) {
                    l->rxBuf[l->rxLen] = 0;
                    GPHONE_LOADER_TRACE(l, l->rxBuf)
                    *len = l->rxLen;
                    *line = l->rxBuf;
                    l->rxLen = 0;
                }
                if (l->rxB < l->rxA && l->rxBuf[l->rxB] == '\n')
                    l->rxB++;
                break;
            case 0:
                c = 0x80;
            default:
                l->rxBuf[l->rxLen++] = c;
                if (l->rxLen > 0x1ff) {
                    l->rxBuf[l->rxLen] = 0;
                    GPHONE_LOADER_TRACE(l, l->rxBuf)
                    *len = l->rxLen;
                    *line = l->rxBuf;
                    l->rxLen = 0;
                }
            }
            if (l->rxLen == 2 && l->rxBuf[0] == '>' && l->rxBuf[1] == ' ') {
                l->rxBuf[l->rxLen] = 0;
                GPHONE_LOADER_TRACE(l, l->rxBuf)
                *len = l->rxLen;
                *line = l->rxBuf;
                l->rxLen = 0;
            }
        }
        if (l->rxB >= l->rxA) {
            l->rxA = l->rxLen;
            l->rxB = l->rxLen;
        } else
            ret = l->rxA - l->rxB;
    }
    return ret;
}

static __inline__ void sGPhoneLoader_ToUpper(char *p)
{
    while (*p != 0) {
        if (*p >= 'a' && *p <= 'z')
            *p -= 'a' - 'A';
        p++;
    }
}

static __inline__ void sGPhoneLoader_FindHandler(char **p, GPhoneLoaderHandler *fn)
{
    struct GPhoneLoaderEntry *t = loader_handlers;
    int status = 1;
    int i;

    *fn = 0;
    for (i = 0; t[i].name != 0 && t[i].fn != 0; i++) {
        if (GPhoneParse_Literal(p, &status, t[i].name) != 0) {
            *fn = t[i].fn;
            break;
        }
    }
}

static __inline__ void sGPhoneLoader_HandleLine(struct GPhoneLoader *l, char *line)
{
    char *p = line;
    int status = 1;
    GPhoneLoaderHandler fn;

    sGPhoneLoader_FindHandler(&p, &fn);
    if (fn != 0) {
        GPhoneParse_Skip(&p, &status);
        fn(l, &p, &status);
    } else {
        GPhoneParse_Skip(&p, &status);
        GPhoneLoader_OnIdent(l, &p, &status);
    }
}

int GPhoneLoader_Poll(struct GPhoneLoader *l, struct GPhoneLoaderInfo *info) __asm__("FUN_08162d2c");

int GPhoneLoader_Poll(struct GPhoneLoader *l, struct GPhoneLoaderInfo *info)
{
    const char *cmd;
    int n = 0;
    char *line = 0;
    int rest;
    unsigned int len = 0;
    int ret = 0;
    struct GPhoneJob *job;

    do {
        rest = sGPhoneLoader_ReadLine(l, &line, &len);
        if (line != 0) {
            sGPhoneLoader_ToUpper(line);
            sGPhoneLoader_HandleLine(l, line);
        }
        StarRec_PAL_msleep(0);
    } while (rest > 0);
    GPhoneTask_GetCurrent(l->timer, &job);
    if (job != 0 && GPhoneJob_GetState(job) == 4) {
        l->retries++;
        GPhoneJob_Finish(job, 2, 100);
    }
    GPhoneTask_GetNext(l->timer, &job);
    if (job != 0) {
        cmd = GPhoneJob_GetId(job);
        n = StarRec_PAL_strlen(cmd);
        GPHONE_LOADER_TRACE(l, cmd)
        l->io->write(l->io->h, cmd, n, l->io->ch);
    }
    if (l->fR) {
        if (l->fE)
            ret = -1;
        else {
            *info = l->info;
            ret = 1;
        }
    }
    return ret;
}
