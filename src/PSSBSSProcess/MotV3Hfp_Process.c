/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;
struct GPhoneJob;

struct GPhoneReq {
    int id;
    int code;
    void *arg;
    char pad0c[0x4c - 0x0c];
};

struct MotV3Hfp {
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
    char f2fc[0x380 - 0x2fc];
    char ind[0x790 - 0x380];
    char info[0x7e0 - 0x790];
};

struct MotV3HfpMap {
    int key;
    void (*val)();
};

struct MotV3HfpUrc {
    const char *prefix;
    void (*handler)(struct MotV3Hfp *d, char **line, int *status);
};

typedef void (*MotV3HfpReqFn)(struct MotV3Hfp *d, struct GPhoneReq *req);

extern const struct MotV3HfpMap motv3hfp_reqMap[] __asm__("d_083b4a70");
extern const struct MotV3HfpMap motv3hfp_cmdMap[] __asm__("d_083b49d8");

int MotV3Hfp_MapLookup(int key, const struct MotV3HfpMap *m) __asm__("FUN_0818e00c");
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

int GPhoneSrv_SetParam7(struct GPhoneSrv *s, unsigned int v) __asm__("FUN_0815ae9c");
int MotV3Hfp_Process(struct MotV3Hfp *d, struct GPhoneReq *req) __asm__("FUN_08190394");

void MotV3Hfp_UrcBrsf() __asm__("FUN_0818f36c");
void MotV3Hfp_UrcBsir() __asm__("FUN_0818f3bc");
void MotV3Hfp_UrcCcwa() __asm__("FUN_0818f41c");
void MotV3Hfp_UrcInfo() __asm__("FUN_0818fca0");
void MotV3Hfp_UrcCgsn() __asm__("FUN_0818f4f8");
void MotV3Hfp_UrcChld() __asm__("FUN_0818f53c");
void MotV3Hfp_UrcCiev() __asm__("FUN_0818f558");
void MotV3Hfp_UrcCind() __asm__("FUN_0818f584");
void MotV3Hfp_UrcClip() __asm__("FUN_0818f5a0");
void MotV3Hfp_UrcCmeError() __asm__("FUN_0818fa24");
void MotV3Hfp_UrcError() __asm__("FUN_0818f988");
void MotV3Hfp_UrcCops() __asm__("FUN_0818f644");
void MotV3Hfp_UrcCpas() __asm__("FUN_0818f690");
void MotV3Hfp_UrcCpbr() __asm__("FUN_0818f700");
void MotV3Hfp_UrcCpbs() __asm__("FUN_0818f72c");
void MotV3Hfp_UrcCpin() __asm__("FUN_0818f758");
void MotV3Hfp_UrcCreg() __asm__("FUN_0818f7fc");
void MotV3Hfp_UrcBusy() __asm__("FUN_0818f928");
void MotV3Hfp_UrcNoAnswer() __asm__("FUN_0818fb64");
void MotV3Hfp_UrcNoCarrier() __asm__("FUN_0818fbc4");
void MotV3Hfp_UrcNoDialtone() __asm__("FUN_0818fc40");
void MotV3Hfp_UrcOk() __asm__("FUN_0818f8b0");
void MotV3Hfp_UrcPrompt() __asm__("FUN_0818fd28");
void MotV3Hfp_UrcRing() __asm__("FUN_0818fd48");

struct MotV3HfpUrc motv3hfp_urcs[] __asm__("d_083b4a90") = {
    { "+BRSF:", MotV3Hfp_UrcBrsf },
    { "+BSIR:", MotV3Hfp_UrcBsir },
    { "+CCWA:", MotV3Hfp_UrcCcwa },
    { "+CGMI:", MotV3Hfp_UrcInfo },
    { "+CGMM:", MotV3Hfp_UrcInfo },
    { "+GMM:", MotV3Hfp_UrcInfo },
    { "+CGMR:", MotV3Hfp_UrcInfo },
    { "+CGSN:", MotV3Hfp_UrcCgsn },
    { "+CHLD:", MotV3Hfp_UrcChld },
    { "+CIEV:", MotV3Hfp_UrcCiev },
    { "+CIMI:", MotV3Hfp_UrcInfo },
    { "+CIND:", MotV3Hfp_UrcCind },
    { "+CLIP:", MotV3Hfp_UrcClip },
    { "+CME ERROR:", MotV3Hfp_UrcCmeError },
    { "+CMS ERROR:", MotV3Hfp_UrcError },
    { "+COPS:", MotV3Hfp_UrcCops },
    { "+CPAS:", MotV3Hfp_UrcCpas },
    { "+CPBR:", MotV3Hfp_UrcCpbr },
    { "+CPBS:", MotV3Hfp_UrcCpbs },
    { "+CPIN:", MotV3Hfp_UrcCpin },
    { "+CREG:", MotV3Hfp_UrcCreg },
    { "BUSY", MotV3Hfp_UrcBusy },
    { "ERROR", MotV3Hfp_UrcError },
    { "NO ANSWER", MotV3Hfp_UrcNoAnswer },
    { "NO CARRIER", MotV3Hfp_UrcNoCarrier },
    { "NO DIALTONE", MotV3Hfp_UrcNoDialtone },
    { "OK", MotV3Hfp_UrcOk },
    { "> ", MotV3Hfp_UrcPrompt },
    { "RING", MotV3Hfp_UrcRing },
    { 0 },
};

static void MotV3Hfp_HandleReq(struct MotV3Hfp *d, struct GPhoneReq *req)
{
    MotV3HfpReqFn fn;

    if (req->id != 0) {
        fn = (MotV3HfpReqFn)MotV3Hfp_MapLookup(req->code, motv3hfp_reqMap);
        if (fn != 0)
            fn(d, req);
        else if (MotV3Hfp_MapLookup(req->code, motv3hfp_cmdMap) != 0) {
            if (d->req.id == 0) {
                StarRec_PAL_memset(d->reqData, 0, sizeof d->reqData);
                memcpy(&d->req, req, sizeof d->req);
                req->id = 0;
            }
        } else
            GPhoneSrv_Dispatch(d->srv, req, 2, 0);
    }
    if (d->req.id != 0) {
        fn = (MotV3HfpReqFn)MotV3Hfp_MapLookup(d->req.code, motv3hfp_cmdMap);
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

typedef void (*MotV3HfpUrcFn)(struct MotV3Hfp *d, char **line, int *status);

static void MotV3Hfp_FindUrc(char **p, MotV3HfpUrcFn *handler)
{
    int status = 1;
    const struct MotV3HfpUrc *t = motv3hfp_urcs;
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

static void MotV3Hfp_HandleInfo(struct MotV3Hfp *d, char **p, int *st)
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

static void MotV3Hfp_HandleLine(struct MotV3Hfp *d, char *line)
{
    char *p = line;
    MotV3HfpUrcFn handler;
    int st = 1;

    MotV3Hfp_FindUrc(&p, &handler);
    if (handler != 0) {
        GPhoneParse_Skip(&p, &st);
        handler(d, &p, &st);
    } else if (GPhoneSrv_GetSimState(d->srv) == 1)
        return;
    else if (GPhoneJob_GetState(d->job) == 3 && d->req.code == 26)
        return;
    else
        MotV3Hfp_HandleInfo(d, &p, &st);    if (st != 1)
        GPhoneInd_AtStart(d->ind);
}

static void MotV3Hfp_ReadLines(struct MotV3Hfp *d)
{
    char *line = 0;
    int len = 0;
    int rc;

    do {
        rc = GPhoneSrv_ReadLine(d->srv, &line, &len, d->ch);
        if (line != 0)
            MotV3Hfp_HandleLine(d, line);
    } while (rc > 0);
}

static void MotV3Hfp_Poll(struct MotV3Hfp *d)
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
            GPhoneJob_Start(d->job2, "AT\r", 5000, 0, 2000, 0, 0);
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
        if (GPhoneJob_GetState(d->job) == 3) {
            switch (d->req.code) {
            case 10:
                if (d->line == 0) {
                    GPhoneSrv_AddLine(d->srv, (const char *)d->req.arg, &d->line);
                    *(int *)d->reqData = d->line;
                }
                break;
            case 9:
                GPhoneSrv_SetParam7(d->srv, 1);
                break;
            }
        }
    }
}

int MotV3Hfp_Process(struct MotV3Hfp *d, struct GPhoneReq *req)
{
    int ret = 0;

    if (d == 0)
        return -9999;
    if (!d->open)
        ret = -100;
    else {
        MotV3Hfp_HandleReq(d, req);
        MotV3Hfp_ReadLines(d);
        MotV3Hfp_Poll(d);
    }
    return ret;
}
