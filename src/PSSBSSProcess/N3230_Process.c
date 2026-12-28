/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;
struct GPhoneJob;

struct GPhoneReq {
    int id;
    int code;
    void *arg;
    char pad0c[0x4c - 0x0c];
};

struct N3230 {
    unsigned int open : 1;
    unsigned int wait : 1;
    unsigned int vr : 1;
    unsigned int : 29;
    struct GPhoneSrv *srv;
    int ch;
    struct GPhoneReq req;
    char reqData[0x94 - 0x58];
    unsigned char flags[0x98 - 0x94];
    char task[0x244 - 0x98];
    char job[0x2c8 - 0x244];
    int line;
    char f2cc[0x2d8 - 0x2cc];
    char job2[0x2f8 - 0x2d8];
    unsigned int retries;
    char f2fc[0x390 - 0x2fc];
    char ind[0x904 - 0x390];
    char info[0x954 - 0x904];
};

struct N3230Map {
    int key;
    void (*val)();
};

struct N3230Urc {
    const char *prefix;
    void (*handler)(struct N3230 *d, char **line, int *status);
};

typedef void (*N3230ReqFn)(struct N3230 *d, struct GPhoneReq *req);

extern const struct N3230Map n3230_reqMap[] __asm__("d_083b2fec");
extern const struct N3230Map n3230_cmdMap[] __asm__("d_083b2f44");

int N3230_MapLookup(int key, const struct N3230Map *m) __asm__("FUN_08174078");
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
int GPhoneSrv_AddLine(struct GPhoneSrv *d, const char *text, int *out) __asm__("FUN_0815c1c0");

int N3230_Process(struct N3230 *d, struct GPhoneReq *req) __asm__("FUN_08176184");

void N3230_UrcBrsf() __asm__("FUN_081750c8");
void N3230_UrcBsir() __asm__("FUN_08175118");
void N3230_UrcCcwa() __asm__("FUN_08175178");
void N3230_UrcInfo() __asm__("FUN_08175b00");
void N3230_UrcChld() __asm__("FUN_081751d4");
void N3230_UrcCiev() __asm__("FUN_081751f0");
void N3230_UrcCind() __asm__("FUN_0817520c");
void N3230_UrcClcc() __asm__("FUN_08175228");
void N3230_UrcClip() __asm__("FUN_08175504");
void N3230_UrcCMEError() __asm__("FUN_081758a8");
void N3230_UrcError() __asm__("FUN_0817582c");
void N3230_UrcCops() __asm__("FUN_08175560");
void N3230_UrcCpas() __asm__("FUN_081755ac");
void N3230_UrcCpbr() __asm__("FUN_08175614");
void N3230_UrcCpbs() __asm__("FUN_08175640");
void N3230_UrcCreg() __asm__("FUN_0817566c");
void N3230_UrcCsq() __asm__("FUN_081756e8");
void N3230_UrcBusy() __asm__("FUN_081757cc");
void N3230_UrcNoAnswer() __asm__("FUN_081759c4");
void N3230_UrcNoCarrier() __asm__("FUN_08175a24");
void N3230_UrcNoDialtone() __asm__("FUN_08175aa0");
void N3230_UrcOk() __asm__("FUN_08175750");
void N3230_UrcPrompt() __asm__("FUN_08175b1c");
void N3230_UrcRing() __asm__("FUN_08175b3c");

struct N3230Urc n3230_urcs[] __asm__("d_083b300c") = {
    { "+BRSF:", N3230_UrcBrsf },
    { "+BSIR:", N3230_UrcBsir },
    { "+CCWA:", N3230_UrcCcwa },
    { "+CGMI:", N3230_UrcInfo },
    { "+CGMM:", N3230_UrcInfo },
    { "+CGMR:", N3230_UrcInfo },
    { "+CGSN:", N3230_UrcInfo },
    { "+CHLD:", N3230_UrcChld },
    { "+CIEV:", N3230_UrcCiev },
    { "+CIMI:", N3230_UrcInfo },
    { "+CIND:", N3230_UrcCind },
    { "+CLCC:", N3230_UrcClcc },
    { "+CLIP:", N3230_UrcClip },
    { "+CME ERROR:", N3230_UrcCMEError },
    { "+CMS ERROR:", N3230_UrcError },
    { "+COPS:", N3230_UrcCops },
    { "+CPAS:", N3230_UrcCpas },
    { "+CPBR:", N3230_UrcCpbr },
    { "+CPBS:", N3230_UrcCpbs },
    { "+CREG:", N3230_UrcCreg },
    { "+CSQ:", N3230_UrcCsq },
    { "BUSY", N3230_UrcBusy },
    { "ERROR", N3230_UrcError },
    { "NO ANSWER", N3230_UrcNoAnswer },
    { "NO CARRIER", N3230_UrcNoCarrier },
    { "NO DIALTONE", N3230_UrcNoDialtone },
    { "OK", N3230_UrcOk },
    { "> ", N3230_UrcPrompt },
    { "RING", N3230_UrcRing },
    { 0 },
};

static void N3230_HandleReq(struct N3230 *d, struct GPhoneReq *req)
{
    N3230ReqFn fn;

    if (req->id != 0) {
        fn = (N3230ReqFn)N3230_MapLookup(req->code, n3230_reqMap);
        if (fn != 0)
            fn(d, req);
        else if (N3230_MapLookup(req->code, n3230_cmdMap) != 0) {
            if (d->req.id == 0) {
                StarRec_PAL_memset(d->reqData, 0, sizeof d->reqData);
                memcpy(&d->req, req, sizeof d->req);
                req->id = 0;
            }
        } else
            GPhoneSrv_Dispatch(d->srv, req, 2, 0);
    }
    if (d->req.id != 0) {
        fn = (N3230ReqFn)N3230_MapLookup(d->req.code, n3230_cmdMap);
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

typedef void (*N3230UrcFn)(struct N3230 *d, char **line, int *status);

static void N3230_FindUrc(char **p, N3230UrcFn *handler)
{
    int status = 1;
    const struct N3230Urc *t = n3230_urcs;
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

static void N3230_HandleInfo(struct N3230 *d, char **p, int *st)
{
    struct GPhoneReq *r = &d->req;

    if (GPhoneJob_GetState(d->job) == 3) {
        switch (r->code) {
        case 45:
        case 46:
        case 48:
        case 49:
        case 51:
            GPhoneInfo_Parse(d->info, p, st);
            break;
        default:
            *st = 2;
        }
    } else
        *st = 2;
}

static void N3230_HandleLine(struct N3230 *d, char *line)
{
    char *p = line;
    N3230UrcFn handler;
    int st = 1;

    N3230_FindUrc(&p, &handler);
    if (handler != 0) {
        GPhoneParse_Skip(&p, &st);
        handler(d, &p, &st);
    } else if (GPhoneSrv_GetSimState(d->srv) == 1)
        return;
    else if (GPhoneJob_GetState(d->job) == 3 && d->req.code == 26)
        return;
    else
        N3230_HandleInfo(d, &p, &st);    if (st != 1)
        GPhoneInd_AtStart(d->ind);
}

static void N3230_ReadLines(struct N3230 *d)
{
    char *line = 0;
    int len = 0;
    int rc;

    do {
        rc = GPhoneSrv_ReadLine(d->srv, &line, &len, d->ch);
        if (line != 0)
            N3230_HandleLine(d, line);
    } while (rc > 0);
}

static void N3230_Poll(struct N3230 *d)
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

int N3230_Process(struct N3230 *d, struct GPhoneReq *req)
{
    int ret = 0;

    if (d == 0)
        return -9999;
    if (!d->open)
        ret = -100;
    else {
        N3230_HandleReq(d, req);
        N3230_ReadLines(d);
        N3230_Poll(d);
    }
    return ret;
}
