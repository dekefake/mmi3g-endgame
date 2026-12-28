/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;
struct GPhoneJob;

struct GPhoneReq {
    int id;
    int code;
    void *arg;
    char pad0c[0x4c - 0x0c];
};

struct GsmSia {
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
    char job[0x2cc - 0x248];
    int line;
    char f2d0[0x2d8 - 0x2d0];
    char job2[0x2f8 - 0x2d8];
    unsigned int retries;
    char f2fc[0x408 - 0x2fc];
    char ind[0xa18 - 0x408];
    char info[0xa68 - 0xa18];
};

struct GsmSiaMap {
    int key;
    void (*val)();
};

struct GsmSiaUrc {
    const char *prefix;
    void (*handler)(struct GsmSia *d, char **line, int *status);
};

typedef void (*GsmSiaReqFn)(struct GsmSia *d, struct GPhoneReq *req);

extern const struct GsmSiaMap gsmsia_reqMap[] __asm__("d_083b3708");
extern const struct GsmSiaMap gsmsia_cmdMap[] __asm__("d_083b3638");

int GsmSia_MapLookup(int key, const struct GsmSiaMap *m) __asm__("FUN_0817d2f8");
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

int GsmSia_Process(struct GsmSia *d, struct GPhoneReq *req) __asm__("FUN_081803c4");

void GsmSia_UrcBrsf() __asm__("FUN_0817e8a4");
void GsmSia_UrcBsir() __asm__("FUN_0817e8f4");
void GsmSia_UrcBtrh() __asm__("FUN_0817e954");
void GsmSia_UrcCbc() __asm__("FUN_0817ea8c");
void GsmSia_UrcCcwa() __asm__("FUN_0817ead8");
void GsmSia_UrcInfo() __asm__("FUN_0817fb44");
void GsmSia_UrcCgsn() __asm__("FUN_0817eba4");
void GsmSia_UrcChld() __asm__("FUN_0817ebe8");
void GsmSia_UrcCiev() __asm__("FUN_0817ec04");
void GsmSia_UrcCind() __asm__("FUN_0817ec20");
void GsmSia_UrcClcc() __asm__("FUN_0817ec3c");
void GsmSia_UrcClip() __asm__("FUN_0817ef20");
void GsmSia_UrcCmeError() __asm__("FUN_0817f8c8");
void GsmSia_UrcError() __asm__("FUN_0817f804");
void GsmSia_UrcCnum() __asm__("FUN_0817efec");
void GsmSia_UrcCops() __asm__("FUN_0817f088");
void GsmSia_UrcCpas() __asm__("FUN_0817f0d4");
void GsmSia_UrcCpbr() __asm__("FUN_0817f13c");
void GsmSia_UrcCpbs() __asm__("FUN_0817f2ac");
void GsmSia_UrcCpin() __asm__("FUN_0817f2d8");
void GsmSia_UrcCreg() __asm__("FUN_0817f3f0");
void GsmSia_UrcCsq() __asm__("FUN_0817f4b4");
void GsmSia_UrcCscs() __asm__("FUN_0817f51c");
void GsmSia_UrcBlacklisted() __asm__("FUN_0817f7a4");
void GsmSia_UrcBusy() __asm__("FUN_0817f744");
void GsmSia_UrcDelayed() __asm__("FUN_0817f6e4");
void GsmSia_UrcNoAnswer() __asm__("FUN_0817fa08");
void GsmSia_UrcNoCarrier() __asm__("FUN_0817fa68");
void GsmSia_UrcNoDialtone() __asm__("FUN_0817fae4");
void GsmSia_UrcOk() __asm__("FUN_0817f608");
void GsmSia_UrcPrompt() __asm__("FUN_0817fb60");
void GsmSia_UrcRing() __asm__("FUN_0817fb80");
void GsmSia_UrcHhwv() __asm__("FUN_0817fb9c");
void GsmSia_UrcHswv() __asm__("FUN_0817fbd0");
void GsmSia_UrcHmut() __asm__("FUN_0817fbfc");

struct GsmSiaUrc gsmsia_urcs[] __asm__("d_083b3728") = {
    { "+BRSF:", GsmSia_UrcBrsf },
    { "+BSIR:", GsmSia_UrcBsir },
    { "+BTRH:", GsmSia_UrcBtrh },
    { "+CBC:", GsmSia_UrcCbc },
    { "+CCWA:", GsmSia_UrcCcwa },
    { "+CGMI:", GsmSia_UrcInfo },
    { "+CGMM:", GsmSia_UrcInfo },
    { "+CGMR:", GsmSia_UrcInfo },
    { "+CGSN:", GsmSia_UrcCgsn },
    { "+CHLD:", GsmSia_UrcChld },
    { "+CIEV:", GsmSia_UrcCiev },
    { "+CIMI:", GsmSia_UrcInfo },
    { "+CIND:", GsmSia_UrcCind },
    { "+CLCC:", GsmSia_UrcClcc },
    { "+CLIP:", GsmSia_UrcClip },
    { "+CME ERROR:", GsmSia_UrcCmeError },
    { "+CMS ERROR:", GsmSia_UrcError },
    { "+CNUM", GsmSia_UrcCnum },
    { "+COPS:", GsmSia_UrcCops },
    { "+CPAS:", GsmSia_UrcCpas },
    { "+CPBR:", GsmSia_UrcCpbr },
    { "+CPBS:", GsmSia_UrcCpbs },
    { "+CPIN:", GsmSia_UrcCpin },
    { "+CREG:", GsmSia_UrcCreg },
    { "+CSQ:", GsmSia_UrcCsq },
    { "+CSCS:", GsmSia_UrcCscs },
    { "BLACKLISTED", GsmSia_UrcBlacklisted },
    { "BUSY", GsmSia_UrcBusy },
    { "DELAYED", GsmSia_UrcDelayed },
    { "ERROR", GsmSia_UrcError },
    { "NO ANSWER", GsmSia_UrcNoAnswer },
    { "NO CARRIER", GsmSia_UrcNoCarrier },
    { "NO DIALTONE", GsmSia_UrcNoDialtone },
    { "OK", GsmSia_UrcOk },
    { "> ", GsmSia_UrcPrompt },
    { "RING", GsmSia_UrcRing },
    { "+HHWV:", GsmSia_UrcHhwv },
    { "+HSWV:", GsmSia_UrcHswv },
    { "+HPIN:", GsmSia_UrcCpin },
    { "+HMUT:", GsmSia_UrcHmut },
    { 0 },
};

static void GsmSia_HandleReq(struct GsmSia *d, struct GPhoneReq *req)
{
    GsmSiaReqFn fn;

    if (req->id != 0) {
        fn = (GsmSiaReqFn)GsmSia_MapLookup(req->code, gsmsia_reqMap);
        if (fn != 0)
            fn(d, req);
        else if (GsmSia_MapLookup(req->code, gsmsia_cmdMap) != 0) {
            if (d->req.id == 0) {
                StarRec_PAL_memset(d->reqData, 0, sizeof d->reqData);
                memcpy(&d->req, req, sizeof d->req);
                req->id = 0;
            }
        } else
            GPhoneSrv_Dispatch(d->srv, req, 2, 0);
    }
    if (d->req.id != 0) {
        fn = (GsmSiaReqFn)GsmSia_MapLookup(d->req.code, gsmsia_cmdMap);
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

typedef void (*GsmSiaUrcFn)(struct GsmSia *d, char **line, int *status);

static void GsmSia_FindUrc(char **p, GsmSiaUrcFn *handler)
{
    int status = 1;
    const struct GsmSiaUrc *t = gsmsia_urcs;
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

static void GsmSia_HandleInfo(struct GsmSia *d, char **p, int *st)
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

static void GsmSia_HandleLine(struct GsmSia *d, char *line)
{
    char *p = line;
    GsmSiaUrcFn handler;
    int st = 1;

    GsmSia_FindUrc(&p, &handler);
    if (handler != 0) {
        GPhoneParse_Skip(&p, &st);
        handler(d, &p, &st);
    } else if (GPhoneSrv_GetSimState(d->srv) == 1)
        return;
    else if (GPhoneJob_GetState(d->job) == 3 && d->req.code == 26)
        return;
    else
        GsmSia_HandleInfo(d, &p, &st);    if (st != 1)
        GPhoneInd_AtStart(d->ind);
}

static void GsmSia_ReadLines(struct GsmSia *d)
{
    char *line = 0;
    int len = 0;
    int rc;

    do {
        rc = GPhoneSrv_ReadLine(d->srv, &line, &len, d->ch);
        if (line != 0)
            GsmSia_HandleLine(d, line);
    } while (rc > 0);
}

static void GsmSia_Poll(struct GsmSia *d)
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

int GsmSia_Process(struct GsmSia *d, struct GPhoneReq *req)
{
    int ret = 0;

    if (d == 0)
        return -9999;
    if (!d->open)
        ret = -100;
    else {
        GsmSia_HandleReq(d, req);
        GsmSia_ReadLines(d);
        GsmSia_Poll(d);
    }
    return ret;
}
