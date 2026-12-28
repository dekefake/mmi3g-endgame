/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-strict-aliasing -fno-delete-null-pointer-checks -fno-builtin */
struct GPhoneSrvType {
    char pad0[0x8];
    int f8;
};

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
    char *number;
    char pad0c[0x4c - 0x0c];
};

struct GPhoneSsCode {
    unsigned int code;
    unsigned int mode;
};

struct AC75 {
    unsigned int open : 1;
    unsigned int wait : 1;
    unsigned int vr : 1;
    unsigned int : 1;
    unsigned int dial : 1;
    unsigned int : 27;
    char swA[10];
    char swB[10];
    struct GPhoneSrv *srv;
    int ch;
    int ch2;
    int ch3;
    struct GPhoneReq req;
    struct GPhoneReq req2;
    int param;
    char padc4[0x10c - 0xc4];
    int req3;
    char pad110[0x250 - 0x110];
    unsigned char features[0x258 - 0x250];
    int temp;
    char pad25c[0x268 - 0x25c];
    struct GPhoneSsCode ss;
    char pad270[0x66c - 0x270];
    char job[0x6ac - 0x66c];
    char cmd[0xb98 - 0x6ac];
    int dialing;
    char padb9c[0xbdc - 0xb9c];
    int t[4];
};

struct AC75DbgMsg {
    int type;
    char text[0x2dc];
    int f2e0;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GPhoneSrv_DetectSimType(struct GPhoneSrv *s) __asm__("FUN_0815c904");
struct GPhoneSrvType *GPhoneSrv_GetType(struct GPhoneSrv *d) __asm__("FUN_0815b37a");
int GPhoneSrv_SendData(struct GPhoneSrv *d, int type, void **data, int len) __asm__("FUN_0815b2d0");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");
int GPhoneFlags_TestBit(const unsigned char *f, unsigned int n) __asm__("FUN_08167534");
int GPhoneJob_GetState(void *j) __asm__("FUN_081673f6");
int GPhoneSs_IsCode(const char *s) __asm__("FUN_081a511c");
void GPhoneSs_Parse(const char *s, struct GPhoneSsCode *o) __asm__("FUN_081a51f8");
void AC75_SendParam(struct AC75 *d, unsigned int type) __asm__("FUN_081681f0");
void AC75_HangupDone(struct AC75 *d, unsigned int status) __asm__("FUN_0816892c");
int GPhoneJob_Start(void *j, char *cmd, unsigned int arg, unsigned int delay, unsigned int timeout,
                    void (*cb)(struct AC75 *d, unsigned int status), struct AC75 *d) __asm__("FUN_081672e4");

void AC75_Dial(struct AC75 *d, struct GPhoneReq *req) __asm__("FUN_0816a03c");

static __inline__ void AC75_DbgCmd(struct AC75 *p, const char *code, unsigned int level, char *text)
{
    if (p == 0)
        return;
    if (code == 0)
        return;
    if (level != 0 && StarRec_PAL_strcmp("0#", code) == 0) {
        p->swA[9] = 0;
        p->swB[9] = 0;
        sprintf(text, "%s\r\nDriver Version: (%d.%d.%d)\r\nSW Version: (%s.%s)", p->srv->name, p->srv->drvMajor,
            p->srv->drvMinor, p->srv->drvPatch,
                p->swA, p->swB);
    } else if (level > 2 && StarRec_PAL_strcmp("00#", code) == 0) {
        sprintf(text, "%s\r\nTemp.State(%d)", p->srv->name, p->temp);
    } else if (level > 2 && StarRec_PAL_strcmp("01#", code) == 0) {
        sprintf(text, "%s\r\nNetwork: GSM(%c) CDMA(%c)", p->srv->name, p->srv->net == 1 ? '+' : '-',
            p->srv->net == 2 ? '+' : '-');
    } else if (level > 3 && StarRec_PAL_strcmp("001#", code) == 0) {
        sprintf(text, "%s\r\nStatus: I(%c) WCLCC(%c) WSSER(%c)\r\nT(%d,%d,%d,%d)", p->srv->name, p->open ? '+' : '-',
            p->wait ? '+' : '-', p->vr ? '+' : '-',
                p->t[0], p->t[1], p->t[2], p->t[3]);
    } else if (level > 3 && StarRec_PAL_strcmp("002#", code) == 0) {
        sprintf(text, "%s\r\nPendingCommand: (%c %c %c %c)", p->srv->name, p->req.id != 0 ? '+' : '-',
            p->req2.id != 0 ? '+' : '-',
                p->param != 0 ? '+' : '-', p->req3 != 0 ? '+' : '-');
    } else if (level > 1 && StarRec_PAL_strcmp("1#", code) == 0) {
        sprintf(text, "%s\r\nBRSF:(%c)\r\n3W(%c) EC(%c) VR(%c) IB(%c)\r\nVT(%c) RJ(%c) CS(%c) CC(%c) ER(%c)",
            p->srv->name,
                GPhoneFlags_TestBit(p->features, 9) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 0) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 1) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 2) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 3) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 4) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 5) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 6) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 7) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 8) ? '+' : '-');
    } else if (level > 1 && StarRec_PAL_strcmp("2#", code) == 0) {
        sprintf(text, "%s\r\nCallControl: CLCC(%c) BTRH(%c) CIND(%c)\r\n(CHLD=%c,%c,%cX,%c,%cX,%c,%c)", p->srv->name,
                GPhoneFlags_TestBit(p->features, 19) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 23) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 11) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 12) ? '0' : '-',
                GPhoneFlags_TestBit(p->features, 13) ? '1' : '-',
                GPhoneFlags_TestBit(p->features, 17) ? '1' : '-',
                GPhoneFlags_TestBit(p->features, 14) ? '2' : '-',
                GPhoneFlags_TestBit(p->features, 18) ? '2' : '-',
                GPhoneFlags_TestBit(p->features, 15) ? '3' : '-',
                GPhoneFlags_TestBit(p->features, 16) ? '4' : '-');
    } else if (level > 1 && StarRec_PAL_strcmp("3#", code) == 0) {
        sprintf(text, "%s\r\nATIndicators: CBC(%c) COPS(%c) CREG(%c) CSQ(%c)", p->srv->name,
                GPhoneFlags_TestBit(p->features, 10) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 20) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 21) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 22) ? '+' : '-');
    } else if (level > 1 && StarRec_PAL_strcmp("4#", code) == 0) {
        sprintf(text, "%s\r\nCharSet: GSM(%c) UCS2(%c) UTF8(%c) UTF_8(%c) 885915(%c)", p->srv->name,
                GPhoneFlags_TestBit(p->features, 24) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 25) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 26) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 27) ? '+' : '-',
                GPhoneFlags_TestBit(p->features, 28) ? '+' : '-');
    } else
        p->ss.code = 0;
}

void AC75_Dial(struct AC75 *d, struct GPhoneReq *req)
{
    char *number = req->number;
    struct AC75DbgMsg msg;
    void *p;
    int st;
    int ret;
    unsigned int timeout;
    unsigned int level;
    struct GPhoneSrvType *t;

    st = 0;
    ret = 0;
    timeout = 30000;

    memset(&msg, 0, sizeof msg);
    if (GPhoneJob_GetState(d->job) != 0)
        return;
    d->dialing = 0;
    if (GPhoneSs_IsCode(number) != 0) {
        level = GPhoneSrv_DetectSimType(d->srv);
        t = GPhoneSrv_GetType(d->srv);
        d->dial = 0;
        if (t->f8 != 0 && level == 0)
            d->ss.code = 0;
        else {
            sprintf(d->cmd, "ATD%s;\r", number);
            GPhoneSs_Parse(number, &d->ss);
            switch (d->ss.code) {
            case 3:
                timeout = 120000;
                break;
            case 2:
                sprintf(d->cmd, "AT+CGSN;\r");
                break;
            case 10:
                switch (d->ss.mode) {
                case 2:
                    sprintf(d->cmd, "AT+CLIR?;\r");
                    break;
                case 6:
                    sprintf(d->cmd, "AT+CLIR=1;\r");
                    break;
                case 5:
                    sprintf(d->cmd, "AT+CLIR=2;\r");
                    break;
                }
                break;
            case 12:
                sprintf(d->cmd, "AT+COLP?;\r");
                break;
            case 28:
                d->ss.code = 1;
                st = 3;
                AC75_DbgCmd(d, number + 5, level, msg.text);
                break;
            }
        }
        if (d->ss.code == 0)
            st = 2;
        AC75_SendParam(d, 26);
    } else if (number == 0)
        sprintf(d->cmd, "ATDL;\r");
    else
        sprintf(d->cmd, "ATD%s;\r", number);
    switch (st) {
    case 0:
        ret = GPhoneJob_Start(d->job, d->cmd, 500, 0, timeout, AC75_HangupDone, d);
        if (ret != 0)
            GPhoneSrv_Dispatch(d->srv, req, 5, 0);
        break;
    case 1:
        GPhoneSrv_Dispatch(d->srv, req, 3, 0);
        break;
    case 2:
        GPhoneSrv_Dispatch(d->srv, req, 4, 0);
        break;
    case 3:
        GPhoneSrv_Complete(d->srv, req, &d->param);
        msg.type = 0;
        GPhoneSrv_SendData(d->srv, 9, (msg.f2e0 = 15, p = &msg, &p), sizeof msg);
        break;
    default:
        GPhoneSrv_Dispatch(d->srv, req, 5, 0);
        break;
    }
}
