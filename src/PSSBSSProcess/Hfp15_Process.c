/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;
struct GPhoneJob;
struct GPhoneSms;

struct Hfp15Pdu {
    int f0;
    unsigned int type;
    char f8[0x34 - 0x08];
    char pdu[0x128 - 0x34];
};

struct GPhoneReq {
    int id;
    int code;
    void *arg;
    int f0c;
    struct Hfp15Pdu *pdus;
    unsigned int count;
    char pad18[0x4c - 0x18];
};

struct Hfp15 {
    unsigned int open : 1;
    unsigned int wait : 1;
    unsigned int vr : 1;
    unsigned int : 29;
    struct GPhoneSrv *srv;
    int ch;
    struct GPhoneReq req;
    char reqData[0x94 - 0x58];
    unsigned char flags[0x9c - 0x94];
    char task[0x248 - 0x9c];
    char job[0x4c4 - 0x248];
    int line;
    char f4c8[0x4d0 - 0x4c8];
    char job2[0x4f0 - 0x4d0];
    unsigned int retries;
    char f4f4[0x58c - 0x4f4];
    char ind[0x848 - 0x58c];
    char info[0xa68 - 0x848];
    char sms[0xab8 - 0xa68];
};

struct Hfp15Map {
    int key;
    void (*val)();
};

struct Hfp15Urc {
    const char *prefix;
    void (*handler)(struct Hfp15 *d, char **line, int *status);
};

typedef void (*Hfp15ReqFn)(struct Hfp15 *d, struct GPhoneReq *req);

extern const struct Hfp15Map hfp15_reqMap[] __asm__("d_083b482c");
extern const struct Hfp15Map hfp15_cmdMap[] __asm__("d_083b473c");

int Hfp15_MapLookup(int key, const struct Hfp15Map *m) __asm__("FUN_0818b404");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *memcpy(void *d, const void *s, unsigned int n) __asm__("memcpy");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_GetSimState(struct GPhoneSrv *d) __asm__("FUN_0815b3aa");
int GPhoneSrv_ReadLine(struct GPhoneSrv *d, char **line, int *len, int ch) __asm__("FUN_0815b488");
int GPhoneParse_Literal(char **p, int *status, const char *s) __asm__("FUN_081639d8");
int GPhoneParse_Skip(char **p, int *status) __asm__("FUN_08163984");
int GPhoneJob_GetState(void *j) __asm__("FUN_081673f6");
void GPhoneInfo_Parse(void *p, char **line, int *status) __asm__("FUN_081a5e30");
int GPhoneInd_AtStart(void *p) __asm__("FUN_08167850");
int GPhoneTask_GetCurrent(void *l, struct GPhoneJob **out) __asm__("FUN_08163820");
int GPhoneTask_GetNext(void *l, struct GPhoneJob **out) __asm__("FUN_0816364c");
int GPhoneSrv_SendData(struct GPhoneSrv *d, int type, void *data, int len) __asm__("FUN_0815b2d0");
int GPhoneSrv_Write(struct GPhoneSrv *d, const char *buf, int ch) __asm__("FUN_0815c9bc");
int GPhoneJob_Finish(struct GPhoneJob *j, int result, unsigned int delay) __asm__("FUN_08167340");
int GPhoneSrv_SetSimState(struct GPhoneSrv *s, unsigned int state) __asm__("FUN_0815c694");
int GPhoneJob_Start(void *j, const char *cmd, unsigned int arg, unsigned int delay, unsigned int timeout, void *cb, void *p) __asm__("FUN_081672e4");
int GPhoneJob_Trigger(void *j) __asm__("FUN_08167388");
int GPhoneSrv_FlushChannel(struct GPhoneSrv *d, unsigned int ch) __asm__("FUN_0815b948");
const char *GPhoneJob_GetId(struct GPhoneJob *j) __asm__("FUN_081673e0");
int pdu_InitString(void *pdu, const char *str, int flag) __asm__("FUN_08159bcc");
void GPhoneSms_ParseCmtPdu(struct GPhoneSms *s, char **line, int *status) __asm__("FUN_081a7320");
int GPhoneSrv_AddLine(struct GPhoneSrv *d, const char *text, int *out) __asm__("FUN_0815c1c0");

int Hfp15_Process(struct Hfp15 *d, struct GPhoneReq *req) __asm__("FUN_0818dbfc");

void Hfp15_UrcBrsf() __asm__("FUN_0818c5e4");
void Hfp15_UrcBsir() __asm__("FUN_0818c634");
void Hfp15_UrcCcwa() __asm__("FUN_0818c694");
void Hfp15_UrcInfo() __asm__("FUN_0818d52c");
void Hfp15_UrcChld() __asm__("FUN_0818c6c8");
void Hfp15_UrcCiev() __asm__("FUN_0818c6e4");
void Hfp15_UrcCind() __asm__("FUN_0818c700");
void Hfp15_UrcClcc() __asm__("FUN_0818c71c");
void Hfp15_UrcClip() __asm__("FUN_0818c970");
void Hfp15_UrcCmeError() __asm__("FUN_0818d254");
void Hfp15_UrcCmgl() __asm__("FUN_0818d008");
void Hfp15_UrcCmgr() __asm__("FUN_0818d024");
void Hfp15_UrcCmgs() __asm__("FUN_0818d040");
void Hfp15_UrcCmgw() __asm__("FUN_0818d05c");
void Hfp15_UrcCmss() __asm__("FUN_0818d078");
void Hfp15_UrcCmsError() __asm__("FUN_0818d370");
void Hfp15_UrcCmt() __asm__("FUN_0818d094");
void Hfp15_UrcCmti() __asm__("FUN_0818d0b0");
void Hfp15_UrcCops() __asm__("FUN_0818c9a4");
void Hfp15_UrcCpas() __asm__("FUN_0818c9f0");
void Hfp15_UrcCpbr() __asm__("FUN_0818cd60");
void Hfp15_UrcCpbs() __asm__("FUN_0818ce84");
void Hfp15_UrcCpms() __asm__("FUN_0818d0cc");
void Hfp15_UrcCreg() __asm__("FUN_0818ceb0");
void Hfp15_UrcCsca() __asm__("FUN_0818d0e8");
void Hfp15_UrcCsq() __asm__("FUN_0818cf2c");
void Hfp15_UrcBusy() __asm__("FUN_0818d17c");
void Hfp15_UrcError() __asm__("FUN_0818d1dc");
void Hfp15_UrcNoAnswer() __asm__("FUN_0818d3f0");
void Hfp15_UrcNoCarrier() __asm__("FUN_0818d450");
void Hfp15_UrcNoDialtone() __asm__("FUN_0818d4cc");
void Hfp15_UrcOk() __asm__("FUN_0818d104");
void Hfp15_UrcPrompt() __asm__("FUN_0818d548");
void Hfp15_UrcRing() __asm__("FUN_0818d564");

struct Hfp15Urc hfp15_urcs[] __asm__("d_083b484c") = {
    { "+BRSF:", Hfp15_UrcBrsf },
    { "+BSIR:", Hfp15_UrcBsir },
    { "+CCWA:", Hfp15_UrcCcwa },
    { "+CGMI:", Hfp15_UrcInfo },
    { "+CGMM:", Hfp15_UrcInfo },
    { "+CGMR:", Hfp15_UrcInfo },
    { "+CGSN:", Hfp15_UrcInfo },
    { "+CHLD:", Hfp15_UrcChld },
    { "+CIEV:", Hfp15_UrcCiev },
    { "+CIMI:", Hfp15_UrcInfo },
    { "+CIND:", Hfp15_UrcCind },
    { "+CLCC:", Hfp15_UrcClcc },
    { "+CLIP:", Hfp15_UrcClip },
    { "+CME ERROR:", Hfp15_UrcCmeError },
    { "+CMGL:", Hfp15_UrcCmgl },
    { "+CMGR:", Hfp15_UrcCmgr },
    { "+CMGS:", Hfp15_UrcCmgs },
    { "+CMGW:", Hfp15_UrcCmgw },
    { "+CMSS:", Hfp15_UrcCmss },
    { "+CMS ERROR:", Hfp15_UrcCmsError },
    { "+CMT:", Hfp15_UrcCmt },
    { "+CMTI:", Hfp15_UrcCmti },
    { "+COPS:", Hfp15_UrcCops },
    { "+CPAS:", Hfp15_UrcCpas },
    { "+CPBR:", Hfp15_UrcCpbr },
    { "+CPBS:", Hfp15_UrcCpbs },
    { "+CPMS:", Hfp15_UrcCpms },
    { "+CREG:", Hfp15_UrcCreg },
    { "+CSCA:", Hfp15_UrcCsca },
    { "+CSQ:", Hfp15_UrcCsq },
    { "BUSY", Hfp15_UrcBusy },
    { "ERROR", Hfp15_UrcError },
    { "NO ANSWER", Hfp15_UrcNoAnswer },
    { "NO CARRIER", Hfp15_UrcNoCarrier },
    { "NO DIALTONE", Hfp15_UrcNoDialtone },
    { "OK", Hfp15_UrcOk },
    { "> ", Hfp15_UrcPrompt },
    { "RING", Hfp15_UrcRing },
    { 0 },
};

static void Hfp15_HandleReq(struct Hfp15 *d, struct GPhoneReq *req)
{
    Hfp15ReqFn fn;

    if (req->id != 0) {
        fn = (Hfp15ReqFn)Hfp15_MapLookup(req->code, hfp15_reqMap);
        if (fn != 0)
            fn(d, req);
        else if (Hfp15_MapLookup(req->code, hfp15_cmdMap) != 0) {
            if (d->req.id == 0) {
                StarRec_PAL_memset(d->reqData, 0, sizeof d->reqData);
                memcpy(&d->req, req, sizeof d->req);
                req->id = 0;
            }
        } else
            GPhoneSrv_Dispatch(d->srv, req, 2, 0);
    }
    if (d->req.id != 0) {
        fn = (Hfp15ReqFn)Hfp15_MapLookup(d->req.code, hfp15_cmdMap);
        if (fn != 0) {
            int s = GPhoneSrv_GetSimState(d->srv);

            if (s == 1)
                ;
            else if (s == 5)
                fn(d, &d->req);
            else
                GPhoneSrv_Dispatch(d->srv, &d->req, 3, 0);
        } else
            GPhoneSrv_Dispatch(d->srv, &d->req, 2, 0);
    }
}

typedef void (*Hfp15UrcFn)(struct Hfp15 *d, char **line, int *status);

static void Hfp15_FindUrc(char **p, Hfp15UrcFn *handler)
{
    int status = 1;
    const struct Hfp15Urc *t = hfp15_urcs;
    int i = 0;

    *handler = 0;
    while (t[i].prefix != 0 && t[i].handler != 0) {
        if (GPhoneParse_Literal(p, &status, t[i].prefix) != 0) {
            *handler = t[i].handler;
            break;
        }
        i++;
    }
}

static void Hfp15_HandleInfo(struct Hfp15 *d, char **p, int *st)
{
    unsigned short *n = (unsigned short *)d->reqData;
    struct GPhoneReq *r = &d->req;
    struct Hfp15Pdu *e;

    if (GPhoneJob_GetState(d->job) != 3)
        GPhoneSms_ParseCmtPdu((struct GPhoneSms *)d->sms, p, st);
    else {
        switch (r->code) {
        case 45:
        case 46:
        case 48:
        case 49:
        case 51:
            GPhoneInfo_Parse(d->info, p, st);
            break;
        case 56:
            e = r->pdus;
            pdu_InitString(e->pdu, *p, e->type > 1);
            break;
        case 57:
            if (*n < r->count) {
                e = &r->pdus[(*n)++];
                pdu_InitString(e->pdu, *p, e->type > 1);
            }
            break;
        default:
            *st = 2;
        }
    }
}

static void Hfp15_HandleLine(struct Hfp15 *d, char *line)
{
    char *p = line;
    Hfp15UrcFn handler;
    int st = 1;

    Hfp15_FindUrc(&p, &handler);
    if (handler != 0) {
        GPhoneParse_Skip(&p, &st);
        handler(d, &p, &st);
    } else if (GPhoneSrv_GetSimState(d->srv) == 1)
        return;
    else if (GPhoneJob_GetState(d->job) == 3 && d->req.code == 26)
        return;
    else
        Hfp15_HandleInfo(d, &p, &st);    if (st != 1)
        GPhoneInd_AtStart(d->ind);
}

static void Hfp15_ReadLines(struct Hfp15 *d)
{
    char *line = 0;
    int len = 0;
    int rc;

    do {
        rc = GPhoneSrv_ReadLine(d->srv, &line, &len, d->ch);
        if (line != 0)
            Hfp15_HandleLine(d, line);
    } while (rc > 0);
}

static void Hfp15_Poll(struct Hfp15 *d)
{
    struct GPhoneJob *job;
    const char *id = 0;

    GPhoneTask_GetCurrent(d->task, &job);
    if (job != 0 && GPhoneJob_GetState(job) == 4) {
        const char *ping;

        d->retries++;
        ping = "[AT TIMEOUT]";
        GPhoneSrv_SendData(d->srv, 15, &ping, 14);
        if (GPhoneJob_GetState(d->job2) == 4)
            GPhoneSrv_Write(d->srv, "\033\r", d->ch);
        GPhoneJob_Finish(job, 2, 100);
        if (d->retries > 9)
            GPhoneSrv_SetSimState(d->srv, 6);
        else if (GPhoneJob_GetState(d->job2) == 0)
            GPhoneJob_Start(d->job2, "AT+CIND?\r", 5000, 0, 2000, 0, 0);
        else
            GPhoneJob_Trigger(d->job2);
        GPhoneSrv_FlushChannel(d->srv, d->ch);
    }
    GPhoneTask_GetNext(d->task, &job);
    if (job != 0) {
        id = GPhoneJob_GetId(job);
        if (id != 0)
            GPhoneSrv_Write(d->srv, id, d->ch);
        else
            GPhoneJob_Finish(job, 0, 0);
        if (GPhoneJob_GetState(d->job) == 3 && d->req.code == 10 && d->line == 0) {
            GPhoneSrv_AddLine(d->srv, (const char *)d->req.arg, &d->line);
            *(int *)d->reqData = d->line;
        }
    }
}

int Hfp15_Process(struct Hfp15 *d, struct GPhoneReq *req)
{
    int ret = 0;

    if (d == 0)
        return -9999;
    if (!d->open)
        ret = -100;
    else {
        Hfp15_HandleReq(d, req);
        Hfp15_ReadLines(d);
        Hfp15_Poll(d);
    }
    return ret;
}
