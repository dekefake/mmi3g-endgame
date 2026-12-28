/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrvType {
    char pad0[0x2c];
    int f2c;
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
    union {
        char *s;
        char c;
    } arg;
};

union Hfp10DbgU {
    struct {
        int on;
        int val;
    } s;
    char c[8];
};

struct GPhoneParam {
    unsigned int type;
    union Hfp10DbgU dbg;
    char data[48];
};

struct Hfp10 {
    void *phone;
    struct GPhoneSrv *srv;
    char pad8[0x58 - 0x8];
    struct GPhoneParam param;
    union Hfp10DbgU dbg;
    unsigned char features[0x250 - 0x9c];
    char job[0x270 - 0x250];
    char cmd[0x34c - 0x270];
    int dialing;
};

struct Hfp10DbgMsg {
    int type;
    char text[0x2dc];
    int f2e0;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
int GPhoneSrv_DetectSimType(struct GPhoneSrv *s) __asm__("FUN_0815c904");
int GPhoneSrv_SendData(struct GPhoneSrv *d, int type, void **data, int len) __asm__("FUN_0815b2d0");
int GPhoneSrv_SendParam(struct GPhoneSrv *s, struct GPhoneParam *p) __asm__("FUN_0815b2b0");
unsigned int GPhoneSrv_GetFeatures(struct GPhoneSrv *s) __asm__("FUN_0815b300");
struct GPhoneSrvType *GPhoneSrv_GetType(struct GPhoneSrv *d) __asm__("FUN_0815b37a");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");
int GPhoneFlags_TestBit(const unsigned char *f, unsigned int n) __asm__("FUN_08167534");
int GPhoneJob_GetState(void *j) __asm__("FUN_081673f6");
int GPhoneSs_IsCode(const char *s) __asm__("FUN_081a511c");
void Hfp10_ReqDone(struct Hfp10 *h, unsigned int status) __asm__("FUN_08171b5c");
int GPhoneJob_Start(void *j, char *cmd, unsigned int arg, unsigned int delay, unsigned int timeout,
                    void (*cb)(struct Hfp10 *h, unsigned int status), struct Hfp10 *h) __asm__("FUN_081672e4");

void Hfp10_Dial(struct Hfp10 *d, struct GPhoneReq *req) __asm__("FUN_08172b4c");

void Hfp10_Dial(struct Hfp10 *d, struct GPhoneReq *req)
{
    char *number = req->arg.s;
    struct Hfp10DbgMsg msg;
    struct GPhoneParam param;
    void *p;
    int st = 0;
    unsigned int level;
    int ok;
    register char *code __asm__("r9");
    register unsigned int len __asm__("r9");

    memset(&msg, 0, sizeof msg);
    if (GPhoneJob_GetState(d->job) != 0)
        return;
    if (GPhoneSs_IsCode(number) != 0) {
        level = GPhoneSrv_DetectSimType(d->srv);
        if (level != 0 && StarRec_PAL_strncmp("*#06*", number, 5) == 0) {
            code = number + 5;
            d->dbg.s.on = 1;
            st = 3;
            if (StarRec_PAL_strcmp("0#", code) == 0) {
                sprintf(msg.text, "%s\r\nDriver Version: (%d.%d.%d)", d->srv->name, d->srv->drvMajor, d->srv->drvMinor,
                        d->srv->drvPatch);
            } else if (level > 2 && StarRec_PAL_strcmp("01#", code) == 0) {
                sprintf(msg.text, "%s\r\nNetwork: GSM(%c) CDMA(%c)", d->srv->name, d->srv->net == 1 ? '+' : '-',
                        d->srv->net == 2 ? '+' : '-');
            } else if (level > 1 && StarRec_PAL_strcmp("1#", number + 5) == 0) {
                sprintf(msg.text,
                    "%s\r\nBRSF:(%c)\r\n3W(%c) EC(%c) VR(%c) IB(%c)\r\nVT(%c) RJ(%c) CS(%c) CC(%c) ER(%c)",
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
                d->dbg.s.on = 0;
                st = 1;
            }
        } else {
            d->dbg.s.on = 0;
            st = 1;
        }
        StarRec_PAL_memset(&param, 0, sizeof param);
        len = sizeof msg;
        param.type = 26;
        param.dbg = d->dbg;
        GPhoneSrv_SendParam(d->srv, &param);
        if (st == 3) {
            GPhoneSrv_Complete(d->srv, req, &d->param);
            msg.type = 0;
            msg.f2e0 = 15;
            p = &msg;
            GPhoneSrv_SendData(d->srv, 9, &p, len);
        } else
            GPhoneSrv_Dispatch(d->srv, req, 4, 0);
        return;
    }
    if (GPhoneSrv_GetFeatures(d->srv) & 0x100000) {
        GPhoneSrv_Dispatch(d->srv, req, 3, 1);
        return;
    }
    ok = 1;
    if (number != 0 && (GPhoneSrv_GetType(d->srv)->f2c == 1 || GPhoneSrv_GetType(d->srv)->f2c == 0)) {
        if (number[StarRec_PAL_strlen(number) - 1] == '#')
            ok = 0;
    }
    if (!ok) {
        GPhoneSrv_Dispatch(d->srv, req, 4, 0);
        return;
    }
    d->dialing = 0;
    if (number == 0)
        StarRec_PAL_strncpy(d->cmd, "AT+BLDN\r", 100);
    else
        sprintf(d->cmd, "ATD%s;\r", number);
    if (GPhoneJob_Start(d->job, d->cmd, 500, 0, 30000, Hfp10_ReqDone, d) != 0)
        GPhoneSrv_Dispatch(d->srv, req, 5, 0);
}
