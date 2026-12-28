/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;
struct Psc;

struct GPhoneReq {
    int id;
    int code;
    void *arg;
    union {
        struct {
            int f0c;
            struct PscPdu *pdus;
            unsigned int count;
        } sms;
        char pad[0x4c - 0xc];
    } u;
};

struct PscPdu {
    int f0;
    unsigned int type;
    char f8[0x34 - 0x08];
    char pdu[0x128 - 0x34];
};

struct PscBuf {
    char *buf;
    unsigned int len;
};

struct PscStep {
    unsigned short id;
    char *cmd;
    void (*cb)(void *d, unsigned int status);
    unsigned short delay;
    unsigned int arg;
    unsigned int timeout;
};

typedef void (*PscCbFn)(struct Psc *d, unsigned int status);

struct PscJob {
    int state;
    const char *cmd;
    PscCbFn cb;
    const struct PscStep *def;
};

struct PscResp;

struct Psc {
    unsigned int open : 1;
    unsigned int : 31;
    struct GPhoneSrv *srv;
    int ch;
    struct GPhoneReq req;
    char reqData[0x94 - 0x58];
    struct GPhoneReq req2;
    char req2Data[0x11c - 0xe0];
    char f11c[0x1b8 - 0x11c];
    unsigned int f1b8;
    char f1bc[0x1cc - 0x1bc];
    char task[0x378 - 0x1cc];
    struct PscJob job378;
    int f388;
    char f38c[0x390 - 0x38c];
    int f390;
    int f394;
    char f398[0x39c - 0x398];
    struct PscJob job39c;
    char f3ac[0x484 - 0x3ac];
    int f484;
    char f488[0x48c - 0x488];
    struct PscJob job48c;
    unsigned int retries;
    char job4a0[0x4cc - 0x4a0];
    char job4cc[0x5c2 - 0x4cc];
    char line[0x200];
    char f7c2[0x7c4 - 0x7c2];
    char *linePtr;
    unsigned char frame[0x1034 - 0x7c8];
    int f1034;
    char f1038[0x103c - 0x1038];
    unsigned int tick;
    unsigned int phase;
    unsigned char st[8];
    char f104c;
    unsigned char f104d;
    unsigned char f104e;
    char f104f;
    unsigned char f1050;
    unsigned char f1051;
    unsigned char f1052;
    unsigned char f1053;
    unsigned char f1054;
    char f1055[0x10d2 - 0x1055];
    unsigned char fl[10];
};

struct PscMsg {
    int id;
    char text[0x2d9];
    int type;
};

struct PscMap {
    int key;
    void (*val)();
};

typedef void (*PscUrcFn)(struct Psc *d, char **line, int *status);
typedef void (*PscReqFn)(struct Psc *d, struct GPhoneReq *req);

struct PscUrc {
    const char *prefix;
    PscUrcFn handler;
};

enum PscCode {
    PSC_CODE_DIAL = 10
};

extern const struct PscMap psc_reqMap[] __asm__("d_083b3af8");
extern const struct PscMap psc_cmdMap[] __asm__("d_083b39f0");
extern const struct PscStep psc_seq0[] __asm__("d_083b4080");
extern const struct PscStep psc_seq1[] __asm__("d_083b4020");
extern const struct PscStep psc_seq2[] __asm__("d_083b3fc0");
extern const struct PscStep psc_seq3[] __asm__("d_083b3f00");
extern const struct PscStep psc_seq4[] __asm__("d_083b3ee8");
extern const struct PscStep psc_seq5[] __asm__("d_083b3df8");
extern const struct PscStep psc_seq6[] __asm__("d_083b3dc8");

int Psc_MapLookup(int key, const struct PscMap *m) __asm__("FUN_08180768");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *memcpy(void *d, const void *s, unsigned int n) __asm__("memcpy");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_printf(const char *fmt, ...) __asm__("StarRec_PAL_printf");
unsigned int StarRec_PAL_GetTickCount(void) __asm__("StarRec_PAL_getCurrentTime");
int pdu_InitString(void *pdu, const char *str, int flag) __asm__("FUN_08159bcc");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_GetSimState(struct GPhoneSrv *d) __asm__("FUN_0815b3aa");
int GPhoneSrv_SendData(struct GPhoneSrv *d, int type, void *data, int len) __asm__("FUN_0815b2d0");
int GPhoneSrv_SetSimState(struct GPhoneSrv *s, unsigned int state) __asm__("FUN_0815c694");
int GPhoneSrv_AddLine(struct GPhoneSrv *d, const char *text, int *out) __asm__("FUN_0815c1c0");
int GPhoneParse_Literal(char **p, int *status, const char *s) __asm__("FUN_081639d8");
int GPhoneParse_Skip(char **p, int *status) __asm__("FUN_08163984");
int GPhoneTask_GetCurrent(void *l, struct PscJob **out) __asm__("FUN_08163820");
int GPhoneTask_GetNext(void *l, struct PscJob **out) __asm__("FUN_0816364c");
int GPhoneTask_Remove(void *l, struct PscJob *job, unsigned int delay) __asm__("FUN_08163518");
int GPhoneTask_Add(void *l, void *job, unsigned int arg, unsigned int delay, unsigned int timeout) __asm__("FUN_08163438");
int GPhoneTask_Trigger(void *l, void *job) __asm__("FUN_08163862");
int PscJob_GetCb(struct PscJob *job, PscCbFn *cb) __asm__("FUN_081a19a8");
struct PscResp *Psc_GetResp(struct Psc *d, struct PscJob *job) __asm__("FUN_0818368c");
unsigned short Psc_FrameWord5(unsigned char *f) __asm__("FUN_08185c28");
void Psc_ClearFrame(struct Psc *d) __asm__("FUN_08185c48");
unsigned char *Psc_FrameRead(struct Psc *d) __asm__("FUN_08185da0");
int Psc_FrameDispatch(struct Psc *d, unsigned char *f) __asm__("FUN_08185ec8");
int Psc_SendMsg(struct Psc *d, struct PscResp *resp, unsigned short id, unsigned char len, const char *cmd) __asm__("FUN_08186a24");
unsigned char *Psc_FrameGet(struct Psc *d) __asm__("FUN_08186d7c");
void Psc_ApplyFlags(struct Psc *d) __asm__("FUN_08186f6c");
unsigned short Psc_RunStep(struct Psc *d, struct PscJob *job, const struct PscStep *step) __asm__("FUN_08181a64");
int Psc_Process(struct Psc *d, struct GPhoneReq *req) __asm__("FUN_0818778c");

void Psc_PbLoad() __asm__("FUN_08182ad4");

struct PscMap psc_cmd2Map[] __asm__("d_083b39e0") = {
    { 85, Psc_PbLoad },
    { 0 },
};

void Psc_UrcBsir() __asm__("FUN_081838fc");
void Psc_UrcCcfc() __asm__("FUN_08183994");
void Psc_UrcCcwa() __asm__("FUN_08183a7c");
void Psc_UrcCeer() __asm__("FUN_08183b04");
void Psc_UrcCiev() __asm__("FUN_08183bcc");
void Psc_UrcCind() __asm__("FUN_08183cc4");
void Psc_UrcClcc() __asm__("FUN_08183dfc");
void Psc_UrcClip() __asm__("FUN_08184048");
void Psc_UrcClir() __asm__("FUN_081840d8");
void Psc_UrcCmeError() __asm__("FUN_08185af8");
void Psc_UrcCmsError() __asm__("FUN_08185bb4");
void Psc_UrcCmgl() __asm__("FUN_08184164");
void Psc_UrcCmgr() __asm__("FUN_08184280");
void Psc_UrcPmgr() __asm__("FUN_0818449c");
void Psc_UrcCmgs() __asm__("FUN_081846d8");
void Psc_UrcCmgw() __asm__("FUN_08184740");
void Psc_UrcCmss() __asm__("FUN_081847a8");
void Psc_UrcCmti() __asm__("FUN_08184810");
void Psc_UrcCmut() __asm__("FUN_081848d8");
void Psc_UrcColp() __asm__("FUN_08184930");
void Psc_UrcColr() __asm__("FUN_08184968");
void Psc_UrcCops() __asm__("FUN_081849d4");
void Psc_UrcCpas() __asm__("FUN_08184b0c");
void Psc_UrcCpbr() __asm__("FUN_08184b4c");
void Psc_UrcMpbr() __asm__("FUN_08184cd4");
void Psc_UrcPpbl() __asm__("FUN_081855d4");
void Psc_UrcCpbs() __asm__("FUN_08184eac");
void Psc_UrcCpin() __asm__("FUN_08184fb8");
void Psc_UrcCpms() __asm__("FUN_081850f0");
void Psc_UrcCreg() __asm__("FUN_081852ec");
void Psc_UrcCsq() __asm__("FUN_08185398");
void Psc_UrcCusd() __asm__("FUN_08185410");
void Psc_UrcCscs() __asm__("FUN_081854ac");
void Psc_UrcCsvm() __asm__("FUN_08185548");
void Psc_UrcBusy() __asm__("FUN_0818395c");
void Psc_UrcError() __asm__("FUN_081857c8");
void Psc_UrcNoAnswer() __asm__("FUN_0818582c");
void Psc_UrcNoCarrier() __asm__("FUN_081858a4");
void Psc_UrcNoDialtone() __asm__("FUN_0818592c");
void Psc_UrcOk() __asm__("FUN_08185964");
void Psc_UrcPrompt() __asm__("FUN_08185a5c");
void Psc_UrcConnect() __asm__("FUN_081859c8");
void Psc_UrcCring() __asm__("FUN_08185ad4");

struct PscUrc psc_urcs[] __asm__("d_083b3c68") = {
    { "+BSIR:", Psc_UrcBsir },
    { "+CCFC:", Psc_UrcCcfc },
    { "+CCWA:", Psc_UrcCcwa },
    { "+CEER:", Psc_UrcCeer },
    { "+CIEV:", Psc_UrcCiev },
    { "+CIND:", Psc_UrcCind },
    { "+CLCC:", Psc_UrcClcc },
    { "+CLIP:", Psc_UrcClip },
    { "+CLIR:", Psc_UrcClir },
    { "+CME ERROR:", Psc_UrcCmeError },
    { "+CMS ERROR:", Psc_UrcCmsError },
    { "+CMGL:", Psc_UrcCmgl },
    { "+CMGR:", Psc_UrcCmgr },
    { "+PMGR:", Psc_UrcPmgr },
    { "+CMGS:", Psc_UrcCmgs },
    { "+CMGW:", Psc_UrcCmgw },
    { "+CMSS:", Psc_UrcCmss },
    { "+CMTI:", Psc_UrcCmti },
    { "+CMUT:", Psc_UrcCmut },
    { "+COLP:", Psc_UrcColp },
    { "+COLR:", Psc_UrcColr },
    { "+COPS:", Psc_UrcCops },
    { "+CPAS:", Psc_UrcCpas },
    { "+CPBR:", Psc_UrcCpbr },
    { "+MPBR:", Psc_UrcMpbr },
    { "+PPBL:", Psc_UrcPpbl },
    { "+CPBS:", Psc_UrcCpbs },
    { "+CPIN:", Psc_UrcCpin },
    { "+CPMS:", Psc_UrcCpms },
    { "+CREG:", Psc_UrcCreg },
    { "+CSQ:", Psc_UrcCsq },
    { "+CUSD:", Psc_UrcCusd },
    { "+CSCS:", Psc_UrcCscs },
    { "+CSVM:", Psc_UrcCsvm },
    { "BUSY", Psc_UrcBusy },
    { "ERROR", Psc_UrcError },
    { "NO ANSWER", Psc_UrcNoAnswer },
    { "NO CARRIER", Psc_UrcNoCarrier },
    { "NO DIALTONE", Psc_UrcNoDialtone },
    { "OK", Psc_UrcOk },
    { "> ", Psc_UrcPrompt },
    { "CONNECT", Psc_UrcConnect },
    { "+CRING: VOICE", Psc_UrcCring },
    { 0 },
};

static void Psc_HandleReq(struct Psc *d, struct GPhoneReq *req)
{
    PscReqFn fn;
    int s = GPhoneSrv_GetSimState(d->srv);
    unsigned int f = d->f1b8;

    if (req->id != 0) {
        fn = (PscReqFn)Psc_MapLookup(req->code, psc_reqMap);
        if (fn != 0)
            fn(d, req);
        else if (Psc_MapLookup(req->code, psc_cmdMap) != 0) {
            if (d->req.id == 0) {
                StarRec_PAL_memset(d->reqData, 0, sizeof d->reqData);
                memcpy(&d->req, req, sizeof d->req);
                req->id = 0;
            }
        } else if (Psc_MapLookup(req->code, psc_cmd2Map) != 0) {
            if (d->req2.id == 0) {
                StarRec_PAL_memset(d->req2Data, 0, sizeof d->req2Data);
                memcpy(&d->req2, req, sizeof d->req2);
                req->id = 0;
            }
        } else
            GPhoneSrv_Dispatch(d->srv, req, 2, 0);
    }
    if (d->req.id != 0) {
        fn = (PscReqFn)Psc_MapLookup(d->req.code, psc_cmdMap);
        if (fn != 0) {
            if (f > 1 || (unsigned int)(d->req.code - 79) <= 5)
                fn(d, &d->req);
            else {
                StarRec_PAL_printf("PA: PSC: PHONE_RESULT_NOT_ALLOWED 1\n");
                GPhoneSrv_Dispatch(d->srv, &d->req, 3, 0);
            }
        } else
            GPhoneSrv_Dispatch(d->srv, &d->req, 2, 0);
    }
    if (d->req2.id != 0) {
        fn = (PscReqFn)Psc_MapLookup(d->req2.code, psc_cmd2Map);
        if (fn != 0) {
            if (s == 5)
                fn(d, &d->req2);
            else {
                StarRec_PAL_printf("PA: PSC: PHONE_RESULT_NOT_ALLOWED 2\n");
                GPhoneSrv_Dispatch(d->srv, &d->req2, 3, 0);
                d->f394 = 0;
            }
        } else
            GPhoneSrv_Dispatch(d->srv, &d->req2, 2, 0);
    }
}

static void Psc_FindUrc(char **p, PscUrcFn *handler)
{
    int status = 1;
    const struct PscUrc *t = psc_urcs;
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

static void Psc_HandleInfo(struct Psc *d, char **p, int *st)
{
    struct GPhoneReq *r = &d->req;
    struct PscBuf *data = (struct PscBuf *)d->reqData;
    unsigned short *n;
    struct PscMsg m;
    struct PscPdu *e;
    void *ptr;
    unsigned int len;

    memset(&m, 0, sizeof m);
    if (d->job39c.state == 3) {
        switch ((enum PscCode)r->code) {
        case 45:
        case 46:
        case 48:
        case 49:
        case 51:
            StarRec_PAL_strncpy(data->buf, *p, data->len);
            len = StarRec_PAL_strlen(*p);
            data->len = len < data->len ? 0 : len + 1;
            break;
        case 55:
        case 57:
            n = (unsigned short *)data;
            if (*n < r->u.sms.count) {
                e = &r->u.sms.pdus[(*n)++];
                pdu_InitString(e->pdu, *p, e->type > 1);
            }
            break;
        case 10:
            m.id = 0;
            StarRec_PAL_strncpy(m.text, *p, sizeof m.text);
            m.type = 15;
            ptr = &m;
            GPhoneSrv_SendData(d->srv, 9, &ptr, sizeof m);
            break;
        default:
            break;
        }
    }
}

static void Psc_HandleLine(struct Psc *d, char *line)
{
    char *p = line;
    PscUrcFn handler;
    int st = 1;

    { char **pp = &p; register PscUrcFn *hp __asm__("r10") = &handler; Psc_FindUrc(pp, hp); }
    if (handler != 0) {
        GPhoneParse_Skip(&p, &st);
        handler(d, &p, &st);
    } else
        Psc_HandleInfo(d, &p, &st);
    if (st != 1)
        GPhoneTask_Trigger(d->task, d->job4a0);
}

static void Psc_ReadFrame(struct Psc *d)
{
    unsigned char *f;
    unsigned short w;

    if (d->f1034 != 0)
        f = Psc_FrameRead(d);
    else
        f = Psc_FrameGet(d);
    if (f != 0) {
        if (Psc_FrameDispatch(d, f) != 0) {
            w = Psc_FrameWord5(f);
            if (f[0x209] == 1 && w > 1 && w < 0x200) {
                unsigned int n = w - 1;

                StarRec_PAL_memset(d->line, 0, sizeof d->line);
                StarRec_PAL_memcpy(d->line, d->frame + 7, n);
                d->linePtr = d->line;
            }
            Psc_HandleLine(d, d->line);
        }
        Psc_ClearFrame(d);
    }
}

static void Psc_Poll(struct Psc *d)
{
    struct PscJob *job;
    PscCbFn cb;
    const struct PscStep *step;
    struct PscResp *resp;

    GPhoneTask_GetCurrent(d->task, &job);
    if (job != 0 && job->state == 4) {
        d->retries++;
        GPhoneTask_Remove(d->task, job, 0);
        job->state = 0;
        PscJob_GetCb(job, &cb);
        if (cb != 0)
            cb(d, 2);
        if (d->f1b8 == 3) {
            if (d->retries > 24) {
                StarRec_PAL_printf("PA: --- PHONE_POWERSTATE_ERROR - 1 --- \n");
                GPhoneSrv_SetSimState(d->srv, 6);
            } else if (d->job48c.state == 0) {
                d->job48c.cmd = "AT\r";
                d->job48c.cb = 0;
                GPhoneTask_Add(d->task, &d->job48c, 5000, 0, 500);
            }
        }
    }
    GPhoneTask_GetNext(d->task, &job);
    if (job != 0) {
        step = job->def;
        resp = 0;
        if (step != 0) {
            resp = Psc_GetResp(d, job);
            Psc_SendMsg(d, resp, step->id, StarRec_PAL_strlen(step->cmd), step->cmd);
        } else if (job->cmd == 0) {
            GPhoneTask_Remove(d->task, job, 0);
            job->state = 0;
            PscJob_GetCb(job, &cb);
            if (cb != 0)
                cb(d, 0);
        } else {
            resp = Psc_GetResp(d, 0);
            Psc_SendMsg(d, resp, 1, StarRec_PAL_strlen(job->cmd), job->cmd);
            if (d->job39c.state == 3 && d->req.code == 10 && d->f390 == 0) {
                GPhoneSrv_AddLine(d->srv, d->req.arg, &d->f484);
                GPhoneTask_Trigger(d->task, d->job4cc);
            }
        }
    }
}

static int Psc_NextPhase(struct Psc *d, unsigned int cur)
{
    unsigned int next = 8;
    int found = 0;
    int ret;

    if (d->f104d == 0 || d->f104e == 0 || d->f104d == 0xff || d->f104e == 0xff) {
        next = 0;
        if (d->st[0] == 0xff)
            found = 1;
    }
    if (!found && d->f104d == 1 && d->f104e == 1) {
        next = 1;
        if (d->st[1] == 0xff)
            found = 1;
    }
    if (!found && d->f104d == 1 && d->f104e == 1 && d->f1050 == 1) {
        next = 2;
        if (d->st[2] == 0xff)
            found = 1;
    }
    if (!found && d->f104d == 1 && d->f104e == 1 && d->f1050 == 1 && d->f1051 == 1) {
        next = 3;
        if (d->st[3] == 0xff)
            found = 1;
    }
    if (!found && d->f104d == 1 && d->f104e == 1 && d->f1050 == 1 && d->f1051 == 1 && d->f1052 == 1) {
        next = 4;
        if (d->st[4] == 0xff)
            found = 1;
    }
    if (!found && d->f104d == 1 && d->f104e == 1 && d->f1050 == 1 && d->f1051 == 1 && d->f1052 == 1
        && d->f1053 == 1) {
        next = 5;
        if (d->st[5] == 0xff)
            found = 1;
    }
    if (!found && d->f104d == 1 && d->f104e == 1 && d->f1050 == 1 && d->f1051 == 1 && d->f1052 == 1
        && d->f1053 == 1 && d->f1054 == 1)
        next = 6;
    if (d->f1034 != 0) {
        d->f104d = 0xff;
        d->f104e = 0xff;
        next = 7;
    }
    if (next != cur) {
        ret = 1;
        switch (next) {
        case 0:
            d->st[0] = 0xff;
            d->st[1] = 0xff;
            d->st[2] = 0xff;
            d->st[3] = 0xff;
            d->st[4] = 0xff;
            d->st[5] = 0xff;
            d->st[6] = 0xff;
            break;
        case 1:
            d->st[1] = 0xff;
            d->st[2] = 0xff;
            d->st[3] = 0xff;
            d->st[4] = 0xff;
            d->st[5] = 0xff;
            d->st[6] = 0xff;
            break;
        case 2:
            d->st[2] = 0xff;
            d->st[3] = 0xff;
            d->st[4] = 0xff;
            d->st[5] = 0xff;
            d->st[6] = 0xff;
            break;
        case 3:
            d->st[3] = 0xff;
            d->st[4] = 0xff;
            d->st[5] = 0xff;
            d->st[6] = 0xff;
            break;
        case 4:
            d->st[4] = 0xff;
            d->st[5] = 0xff;
            d->st[6] = 0xff;
            break;
        case 5:
            d->st[5] = 0xff;
            d->st[6] = 0xff;
            break;
        case 6:
            d->st[6] = 0xff;
            break;
        case 7:
            d->f1034 = 2;
            d->st[7] = 0xff;
            break;
        }
        d->phase = next;
    } else
        ret = 0;
    return ret;
}

static void Psc_Sequence(struct Psc *d)
{
    unsigned int now = StarRec_PAL_GetTickCount();
    int delay = 0;
    unsigned char *st;

    if (now < d->tick)
        return;
    switch (d->phase) {
    case 0:
        st = &d->st[0];
        if (*st == 0xff) {
            if (psc_seq0->cmd != 0) {
                d->f388 = 0;
                Psc_RunStep(d, &d->job378, psc_seq0);
                *st = 1;
            } else {
                *st = 2;
                delay = 50;
            }
        } else if (*st == 1)
            ;
        else if (*st == 2) {
            d->fl[0] = 1;
            d->fl[1] = 0;
            d->fl[2] = 0;
            d->fl[3] = 0;
            d->fl[4] = 0;
            d->fl[5] = 0;
            d->fl[7] = 0;
            d->fl[6] = 0;
            d->fl[9] = 0;
            Psc_ApplyFlags(d);
            *st = 0;
            delay = 50;
        }
        break;
    case 1:
        st = &d->st[1];
        if (*st == 0xff) {
            if (psc_seq1->cmd != 0) {
                d->f388 = 0;
                Psc_RunStep(d, &d->job378, psc_seq1);
                *st = 1;
            } else {
                *st = 2;
                delay = 50;
            }
        } else if (*st == 1)
            ;
        else if (*st == 2) {
            d->fl[0] = 1;
            d->fl[1] = 0;
            d->fl[2] = 0;
            d->fl[3] = 0;
            d->fl[4] = 0;
            d->fl[5] = 0;
            d->fl[7] = 0;
            d->fl[6] = 0;
            d->fl[9] = 0;
            Psc_ApplyFlags(d);
            *st = 0;
            delay = 50;
        }
        break;
    case 2:
        st = &d->st[2];
        if (*st == 0xff) {
            if (psc_seq2->cmd != 0) {
                d->f388 = 0;
                Psc_RunStep(d, &d->job378, psc_seq2);
                *st = 1;
            } else {
                *st = 2;
                delay = 50;
            }
        } else if (*st == 1)
            ;
        else if (*st == 2) {
            d->fl[0] = 1;
            d->fl[1] = 0;
            d->fl[2] = 0;
            d->fl[3] = 0;
            d->fl[4] = 0;
            d->fl[5] = 0;
            d->fl[7] = 0;
            d->fl[6] = 0;
            d->fl[9] = 0;
            Psc_ApplyFlags(d);
            *st = 0;
            delay = 50;
        }
        break;
    case 3:
        st = &d->st[3];
        if (*st == 0xff) {
            if (psc_seq3->cmd != 0) {
                d->f388 = 0;
                Psc_RunStep(d, &d->job378, psc_seq3);
                *st = 1;
            } else {
                *st = 2;
                delay = 50;
            }
        } else if (*st == 1)
            ;
        else if (*st == 2) {
            d->fl[0] = 1;
            d->fl[1] = 1;
            d->fl[2] = 1;
            d->fl[3] = 0;
            d->fl[4] = 0;
            d->fl[5] = 1;
            d->fl[7] = 0;
            d->fl[6] = 0;
            d->fl[9] = 0;
            Psc_ApplyFlags(d);
            *st = 0;
            delay = 50;
        }
        break;
    case 4:
        st = &d->st[4];
        if (*st == 0xff) {
            if (psc_seq4->cmd != 0) {
                d->f388 = 0;
                Psc_RunStep(d, &d->job378, psc_seq4);
                *st = 1;
            } else {
                *st = 2;
                delay = 50;
            }
        } else if (*st == 1)
            ;
        else if (*st == 2) {
            d->fl[0] = 1;
            d->fl[1] = 1;
            d->fl[2] = 1;
            d->fl[3] = 0;
            d->fl[4] = 0;
            d->fl[5] = 1;
            d->fl[7] = 0;
            d->fl[6] = 0;
            d->fl[9] = 0;
            Psc_ApplyFlags(d);
            *st = 0;
            delay = 50;
        }
        break;
    case 5:
        st = &d->st[5];
        if (*st == 0xff) {
            if (psc_seq5->cmd != 0) {
                d->f388 = 0;
                Psc_RunStep(d, &d->job378, psc_seq5);
                *st = 1;
            } else {
                *st = 2;
                delay = 50;
            }
        } else if (*st == 1)
            ;
        else if (*st == 2) {
            d->fl[0] = 1;
            d->fl[1] = 1;
            d->fl[2] = 0;
            d->fl[3] = 1;
            d->fl[4] = 0;
            d->fl[5] = 1;
            d->fl[7] = 0;
            d->fl[6] = 0;
            d->fl[9] = 1;
            Psc_ApplyFlags(d);
            *st = 0;
            delay = 50;
        }
        break;
    case 6:
        st = &d->st[6];
        if (*st == 0xff) {
            if (psc_seq6->cmd != 0) {
                d->f388 = 0;
                Psc_RunStep(d, &d->job378, psc_seq6);
                *st = 1;
            } else {
                *st = 2;
                delay = 50;
            }
        } else if (*st == 1)
            ;
        else if (*st == 2) {
            d->fl[0] = 1;
            d->fl[1] = 1;
            d->fl[2] = 0;
            d->fl[3] = 1;
            d->fl[4] = 1;
            d->fl[5] = 1;
            d->fl[7] = 1;
            d->fl[6] = 1;
            d->fl[9] = 1;
            Psc_ApplyFlags(d);
            *st = 0;
            delay = 50;
        }
        break;
    case 7:
        d->fl[0] = 0;
        d->fl[1] = 0;
        d->fl[2] = 0;
        d->fl[3] = 0;
        d->fl[4] = 0;
        d->fl[5] = 0;
        d->fl[7] = 0;
        d->fl[6] = 0;
        d->fl[9] = 0;
        Psc_ApplyFlags(d);
        d->st[7] = 0;
        delay = 50;
        break;
    }
    if (d->phase <= 8) {
        if (d->st[d->phase] == 0 || d->f1034 == 1)
            if (Psc_NextPhase(d, d->phase) != 0)
                delay = 50;
    } else
        delay = 50;
    if (delay == 0)
        d->tick = now + 1000;
    else
        d->tick = now + delay;
}

int Psc_Process(struct Psc *d, struct GPhoneReq *req)
{
    int ret = 0;

    if (d == 0)
        return -9999;
    if (!d->open)
        ret = -100;
    else {
        Psc_HandleReq(d, req);
        Psc_ReadFrame(d);
        Psc_Poll(d);
        Psc_Sequence(d);
    }
    return ret;
}
