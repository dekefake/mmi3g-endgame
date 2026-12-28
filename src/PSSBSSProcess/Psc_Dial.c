/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-builtin */
struct GPhoneSrv {
    char pad0[0x1bec];
    char name[0x1c04 - 0x1bec];
    int drvMajor;
    int drvMinor;
    int drvPatch;
    char pad1c10[0x4100 - 0x1c10];
    int net;
};

struct GPhoneReq {
    int id;
    int code;
    char *arg;
};

struct GPhoneSrvLine {
    int state;
    char pad4[0x16c - 0x4];
};

struct PscAtJob {
    void *list;
    char *cmd;
    void (*cb)(void *d, unsigned int status);
};

struct PscSeq {
    char pad0[0x14];
    unsigned int step;
    char pad18[0x20 - 0x18];
    struct PscAtJob job;
};

struct Psc {
    void *phone;
    struct GPhoneSrv *srv;
    char pad8[0x58 - 0x8];
    char param[0x11c - 0x58];
    unsigned char features[0x1cc - 0x11c];
    char tasks[0x37c - 0x1cc];
    struct PscSeq seq;
    char pad3a8[0x3ac - 0x3a8];
    char cmd[0x4cc - 0x3ac];
    char job4cc[4];
};

struct PscDbgMsg {
    int type;
    char text[0x2dc];
    int f2e0;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
int GPhoneSrv_GetCalls(struct GPhoneSrv *d, struct GPhoneSrvLine **out) __asm__("FUN_0815b9e2");
int GPhoneSrv_DetectSimType(struct GPhoneSrv *s) __asm__("FUN_0815c904");
int GPhoneSrv_SendData(struct GPhoneSrv *d, int type, void **data, int len) __asm__("FUN_0815b2d0");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");
int GPhoneFlags_TestBit(const unsigned char *f, unsigned int n) __asm__("FUN_08167534");
void Psc_DialMemDone(void *d, unsigned int status) __asm__("FUN_08180dcc");
void Psc_DialDone(void *d, unsigned int status) __asm__("FUN_08180d60");
int GPhoneTask_Add(void *l, void *job, unsigned int arg, unsigned int delay, unsigned int timeout) __asm__("FUN_08163438");
int GPhoneTask_Trigger(void *l, void *job) __asm__("FUN_08163862");

void Psc_Dial(struct Psc *d, struct GPhoneReq *req) __asm__("FUN_08181fb4");

void Psc_Dial(struct Psc *d, struct GPhoneReq *req)
{
    char *number = req->arg;
    struct PscDbgMsg msg;
    struct GPhoneSrvLine *calls;
    void *p;
    int st;
    unsigned int level;
    int i;

    memset(&msg, 0, sizeof msg);
    if (d->seq.job.list != 0)
        return;
    GPhoneSrv_GetCalls(d->srv, &calls);
    for (i = 0; i < 7; i++) {
        if (calls[i].state != 0 && calls[i].state != 6) {
            GPhoneSrv_Dispatch(d->srv, req, 2, 0);
            return;
        }
    }
    if (number == 0) {
        GPhoneSrv_Dispatch(d->srv, req, 3, 0);
        return;
    }
    level = GPhoneSrv_DetectSimType(d->srv);
    if (level != 0 && StarRec_PAL_strncmp("*#06*", number, 5) == 0) {
        st = 3;
        if (StarRec_PAL_strcmp("0#", number + 5) == 0) {
            sprintf(msg.text, "%s\r\nDriver Version: (%d.%d.%d)", d->srv->name, d->srv->drvMajor, d->srv->drvMinor,
                    d->srv->drvPatch);
        } else if (level > 2 && StarRec_PAL_strcmp("01#", number + 5) == 0) {
            sprintf(msg.text, "%s\r\nNetwork: GSM(%c) CDMA(%c)", d->srv->name, d->srv->net == 1 ? '+' : '-',
                    d->srv->net == 2 ? '+' : '-');
        } else if (level > 1 && StarRec_PAL_strcmp("1#", number + 5) == 0) {
            sprintf(msg.text, "%s\r\nBRSF:(%c)\r\n3W(%c) EC(%c) VR(%c) IB(%c)\r\nVT(%c) RJ(%c) CS(%c) CC(%c) ER(%c)",
                d->srv->name,
                    GPhoneFlags_TestBit(d->features, 9) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 0) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 1) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 2) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 3) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 4) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 5) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 6) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 7) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 8) ? '+' : '-');
        } else if (level > 1 && StarRec_PAL_strcmp("2#", number + 5) == 0) {
            sprintf(msg.text, "%s\r\nCallControl: CLCC(%c) BTRH(%c) CIND(%c)\r\n(CHLD=%c,%c,%cX,%c,%cX,%c,%c)",
                d->srv->name,
                    GPhoneFlags_TestBit(d->features, 19) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 23) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 11) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 12) ? '0' : '-',
                    GPhoneFlags_TestBit(d->features, 13) ? '1' : '-',
                    GPhoneFlags_TestBit(d->features, 17) ? '1' : '-',
                    GPhoneFlags_TestBit(d->features, 14) ? '2' : '-',
                    GPhoneFlags_TestBit(d->features, 18) ? '2' : '-',
                    GPhoneFlags_TestBit(d->features, 15) ? '3' : '-',
                    GPhoneFlags_TestBit(d->features, 16) ? '4' : '-');
        } else if (level > 1 && StarRec_PAL_strcmp("3#", number + 5) == 0) {
            sprintf(msg.text, "%s\r\nATIndicators: CBC(%c) COPS(%c) CREG(%c) CSQ(%c)", d->srv->name,
                    GPhoneFlags_TestBit(d->features, 10) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 20) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 21) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 22) ? '+' : '-');
        } else if (level > 1 && StarRec_PAL_strcmp("4#", number + 5) == 0) {
            sprintf(msg.text, "%s\r\nCharSet: GSM(%c) UCS2(%c) UTF8(%c) UTF_8(%c) 885915(%c)", d->srv->name,
                    GPhoneFlags_TestBit(d->features, 24) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 25) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 26) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 27) ? '+' : '-',
                    GPhoneFlags_TestBit(d->features, 28) ? '+' : '-');
        } else {
            st = 1;
        }
        if (st == 3) {
            GPhoneSrv_Complete(d->srv, req, d->param);
            msg.type = 0;
            msg.f2e0 = 15;
            p = &msg;
            GPhoneSrv_SendData(d->srv, 9, &p, sizeof msg);
        }
    }
    if (number[0] == '>') {
        d->seq.step = 0;
        sprintf(d->cmd, "AT+CPBS=\"SM\"\r");
        d->seq.job.cb = Psc_DialMemDone;
    } else {
        sprintf(d->cmd, "ATD%s;\r", number);
        d->seq.job.cb = Psc_DialDone;
    }
    d->seq.job.list = 0;
    d->seq.job.cmd = d->cmd;
    GPhoneTask_Add(d->tasks, &d->seq.job, 500, 0, 30000);
    GPhoneTask_Trigger(d->tasks, d->job4cc);
}
