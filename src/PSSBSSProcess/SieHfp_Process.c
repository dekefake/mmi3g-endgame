/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;
struct GPhoneJob;
struct GPhoneSms;

struct SieHfpPdu {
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
    struct SieHfpPdu *pdus;
    unsigned int count;
    char pad18[0x4c - 0x18];
};

struct SieHfp {
    unsigned int open : 1;
    unsigned int wait : 1;
    unsigned int vr : 1;
    unsigned int : 29;
    struct GPhoneSrv *srv;
    int ch;
    struct GPhoneReq req;
    char reqData[0x94 - 0x58];
    struct GPhoneReq req2;
    char req2Data[0x11c - 0xe0];
    unsigned char flags[0x124 - 0x11c];
    char task[0x2d0 - 0x124];
    char job[0x3d8 - 0x2d0];
    int line;
    char f3dc[0x3e8 - 0x3dc];
    char job2[0x408 - 0x3e8];
    unsigned int retries;
    char f40c[0x4a0 - 0x40c];
    char ind[0x7d8 - 0x4a0];
    char info[0x9f8 - 0x7d8];
    char sms[0xa48 - 0x9f8];
};

struct SieHfpMap {
    int key;
    void (*val)();
};

struct SieHfpUrc {
    const char *prefix;
    void (*handler)(struct SieHfp *d, char **line, int *status);
};

typedef void (*SieHfpReqFn)(struct SieHfp *d, struct GPhoneReq *req);

extern const struct SieHfpMap siehfp_reqMap[] __asm__("d_083b4570");
extern const struct SieHfpMap siehfp_cmdMap[] __asm__("d_083b4468");

int SieHfp_MapLookup(int key, const struct SieHfpMap *m) __asm__("FUN_0818820c");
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
int GPhoneSrv_SetParam7(struct GPhoneSrv *s, unsigned int v) __asm__("FUN_0815ae9c");
int GPhoneSrv_AddLine(struct GPhoneSrv *d, const char *text, int *out) __asm__("FUN_0815c1c0");

int SieHfp_Process(struct SieHfp *d, struct GPhoneReq *req) __asm__("FUN_0818af50");

void SieHfp_QuerySdbr() __asm__("FUN_081893d8");

struct SieHfpMap siehfp_cmd2Map[] __asm__("d_083b4458") = {
    { 85, SieHfp_QuerySdbr },
    { 0 },
};

void SieHfp_UrcBrsf() __asm__("FUN_081897f0");
void SieHfp_UrcBsir() __asm__("FUN_08189840");
void SieHfp_UrcCcwa() __asm__("FUN_081898a0");
void SieHfp_UrcInfo() __asm__("FUN_0818a814");
void SieHfp_UrcChld() __asm__("FUN_081898d4");
void SieHfp_UrcCiev() __asm__("FUN_081898f0");
void SieHfp_UrcCind() __asm__("FUN_0818990c");
void SieHfp_UrcClcc() __asm__("FUN_08189928");
void SieHfp_UrcClip() __asm__("FUN_08189bb8");
void SieHfp_UrcCmeError() __asm__("FUN_0818a4f4");
void SieHfp_UrcCmgl() __asm__("FUN_0818a1fc");
void SieHfp_UrcCmgr() __asm__("FUN_0818a218");
void SieHfp_UrcCmgs() __asm__("FUN_0818a234");
void SieHfp_UrcCmgw() __asm__("FUN_0818a250");
void SieHfp_UrcCmss() __asm__("FUN_0818a26c");
void SieHfp_UrcError() __asm__("FUN_0818a45c");
void SieHfp_UrcCmt() __asm__("FUN_0818a288");
void SieHfp_UrcCmti() __asm__("FUN_0818a2a4");
void SieHfp_UrcCops() __asm__("FUN_08189bec");
void SieHfp_UrcCpas() __asm__("FUN_08189c38");
void SieHfp_UrcCpbr() __asm__("FUN_08189ca0");
void SieHfp_UrcCpms() __asm__("FUN_0818a2c0");
void SieHfp_UrcSdbr() __asm__("FUN_08189d14");
void SieHfp_UrcCpbs() __asm__("FUN_08189ccc");
void SieHfp_UrcCpin() __asm__("FUN_08189f54");
void SieHfp_UrcCreg() __asm__("FUN_0818a0d0");
void SieHfp_UrcCsca() __asm__("FUN_0818a2dc");
void SieHfp_UrcCsq() __asm__("FUN_0818a194");
void SieHfp_UrcBusy() __asm__("FUN_0818a3c4");
void SieHfp_UrcNoAnswer() __asm__("FUN_0818a634");
void SieHfp_UrcNoCarrier() __asm__("FUN_0818a6cc");
void SieHfp_UrcNoDialtone() __asm__("FUN_0818a77c");
void SieHfp_UrcOk() __asm__("FUN_0818a2f8");
void SieHfp_UrcPrompt() __asm__("FUN_0818a830");
void SieHfp_UrcRing() __asm__("FUN_0818a84c");

struct SieHfpUrc siehfp_urcs[] __asm__("d_083b4590") = {
    { "+BRSF:", SieHfp_UrcBrsf },
    { "+BSIR:", SieHfp_UrcBsir },
    { "+CCWA:", SieHfp_UrcCcwa },
    { "+CGMI:", SieHfp_UrcInfo },
    { "+CGMM:", SieHfp_UrcInfo },
    { "+CGMR:", SieHfp_UrcInfo },
    { "+CGSN:", SieHfp_UrcInfo },
    { "+CHLD:", SieHfp_UrcChld },
    { "+CIEV:", SieHfp_UrcCiev },
    { "+CIMI:", SieHfp_UrcInfo },
    { "+CIND:", SieHfp_UrcCind },
    { "+CLCC:", SieHfp_UrcClcc },
    { "+CLIP:", SieHfp_UrcClip },
    { "+CME ERROR:", SieHfp_UrcCmeError },
    { "+CMGL:", SieHfp_UrcCmgl },
    { "+CMGR:", SieHfp_UrcCmgr },
    { "+CMGS:", SieHfp_UrcCmgs },
    { "+CMGW:", SieHfp_UrcCmgw },
    { "+CMSS:", SieHfp_UrcCmss },
    { "+CMS ERROR:", SieHfp_UrcError },
    { "+CMT:", SieHfp_UrcCmt },
    { "+CMTI:", SieHfp_UrcCmti },
    { "+COPS:", SieHfp_UrcCops },
    { "+CPAS:", SieHfp_UrcCpas },
    { "+CPBR:", SieHfp_UrcCpbr },
    { "+CPMS:", SieHfp_UrcCpms },
    { "^SDBR:", SieHfp_UrcSdbr },
    { "+CPBS:", SieHfp_UrcCpbs },
    { "+CPIN:", SieHfp_UrcCpin },
    { "+CREG:", SieHfp_UrcCreg },
    { "+CSCA:", SieHfp_UrcCsca },
    { "+CSQ:", SieHfp_UrcCsq },
    { "BUSY", SieHfp_UrcBusy },
    { "ERROR", SieHfp_UrcError },
    { "NO ANSWER", SieHfp_UrcNoAnswer },
    { "NO CARRIER", SieHfp_UrcNoCarrier },
    { "NO DIALTONE", SieHfp_UrcNoDialtone },
    { "OK", SieHfp_UrcOk },
    { "> ", SieHfp_UrcPrompt },
    { "RING", SieHfp_UrcRing },
    { "^SCID:", SieHfp_UrcInfo },
    { "^SMGR:", SieHfp_UrcCmgr },
    { 0 },
};

static void SieHfp_HandleReq(struct SieHfp *d, struct GPhoneReq *req)
{
    SieHfpReqFn fn;

    if (req->id != 0) {
        fn = (SieHfpReqFn)SieHfp_MapLookup(req->code, siehfp_reqMap);
        if (fn != 0)
            fn(d, req);
        else if (SieHfp_MapLookup(req->code, siehfp_cmdMap) != 0) {
            if (d->req.id == 0) {
                StarRec_PAL_memset(d->reqData, 0, sizeof d->reqData);
                memcpy(&d->req, req, sizeof d->req);
                req->id = 0;
            }
        } else if (SieHfp_MapLookup(req->code, siehfp_cmd2Map) != 0) {
            if (d->req2.id == 0) {
                StarRec_PAL_memset(d->req2Data, 0, sizeof d->req2Data);
                memcpy(&d->req2, req, sizeof d->req2);
                req->id = 0;
            }
        } else
            GPhoneSrv_Dispatch(d->srv, req, 2, 0);
    }
    if (d->req.id != 0) {
        fn = (SieHfpReqFn)SieHfp_MapLookup(d->req.code, siehfp_cmdMap);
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
    if (d->req2.id != 0) {
        fn = (SieHfpReqFn)SieHfp_MapLookup(d->req2.code, siehfp_cmd2Map);
        if (fn != 0) {
            int s = GPhoneSrv_GetSimState(d->srv);

            if (s == 1)
                ;
            else if (s == 5)
                fn(d, &d->req2);
            else
                GPhoneSrv_Dispatch(d->srv, &d->req2, 3, 0);
        } else
            GPhoneSrv_Dispatch(d->srv, &d->req2, 2, 0);
    }
}

typedef void (*SieHfpUrcFn)(struct SieHfp *d, char **line, int *status);

static void SieHfp_FindUrc(char **p, SieHfpUrcFn *handler)
{
    int status = 1;
    const struct SieHfpUrc *t = siehfp_urcs;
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

static void SieHfp_HandleInfo(struct SieHfp *d, char **p, int *st)
{
    unsigned short *n = (unsigned short *)d->reqData;
    struct GPhoneReq *r = &d->req;
    struct SieHfpPdu *e;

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
        case 54:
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

static void SieHfp_HandleLine(struct SieHfp *d, char *line)
{
    char *p = line;
    SieHfpUrcFn handler;
    int st = 1;

    SieHfp_FindUrc(&p, &handler);
    if (handler != 0) {
        GPhoneParse_Skip(&p, &st);
        handler(d, &p, &st);
    } else if (GPhoneSrv_GetSimState(d->srv) == 1)
        return;
    else if (GPhoneJob_GetState(d->job) == 3 && d->req.code == 26)
        return;
    else
        SieHfp_HandleInfo(d, &p, &st);    if (st != 1)
        GPhoneInd_AtStart(d->ind);
}

static void SieHfp_ReadLines(struct SieHfp *d)
{
    char *line = 0;
    int len = 0;
    int rc;

    do {
        rc = GPhoneSrv_ReadLine(d->srv, &line, &len, d->ch);
        if (line != 0)
            SieHfp_HandleLine(d, line);
    } while (rc > 0);
}

static void SieHfp_Poll(struct SieHfp *d)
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

int SieHfp_Process(struct SieHfp *d, struct GPhoneReq *req)
{
    int ret = 0;

    if (d == 0)
        return -9999;
    if (!d->open)
        ret = -100;
    else {
        SieHfp_HandleReq(d, req);
        SieHfp_ReadLines(d);
        SieHfp_Poll(d);
    }
    return ret;
}
