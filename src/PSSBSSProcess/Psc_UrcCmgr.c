/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PscSmsEntry {
    unsigned int index;
    unsigned int stat;
    char addr[44];
    char pdu[0x124 - 0x34];
    unsigned int len;
};

struct PscSmsReq {
    unsigned int index;
    int cls;
    struct PscSmsEntry *list;
};

struct PscSlot {
    int id;
    int code;
    struct PscSmsReq req;
};

struct Psc {
    unsigned int flags;
    char pad4[0xc - 0x4];
    struct PscSlot slot;
    char pad20[0x39c - 0x20];
    int jobState;
};

struct PscCmgrText {
    char stat[15];
    char oa[40];
    char scts[30];
    char data[400];
};

struct PscSmsAddr {
    unsigned char len;
    unsigned char type;
    unsigned char digits[10];
};

struct PscScts {
    int f[7];
};

struct PscUserData {
    unsigned int len;
    int part;
    int udhi;
    char data[160];
    unsigned int bytes;
};

void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GPhoneParse_QuotedString(char **p, int *status, char *buf, int max, char sep) __asm__("FUN_08163b5c");
int GPhoneParse_String(char **p, int *status, char *buf, int max, char sep) __asm__("FUN_08163f38");
int SmsPdu_EncodeAddress(const char *number, unsigned char noType, struct PscSmsAddr *out) __asm__("FUN_0815a6ec");
int Psc_ParseScts(const char *s, struct PscScts *ts) __asm__("FUN_081809b8");
int iso8859_15_To_utf8(const char *src, int len, char *dst, int max);
int utf8_To_gsm0(const char *src, char *dst, int max, int repl);
int FUN_0815a908(const char *src, unsigned int len, char *dst, int max) __asm__("FUN_0815a908");
int Sms_HasPartPrefix(const char *s) __asm__("FUN_0815a998");
int FUN_08159848(char *pdu, int a, int b, int c, int d, struct PscSmsAddr *addr, int e, struct PscScts *ts, struct PscUserData *ud) __asm__("FUN_08159848");
int Psc_SmsStatusFromName(const char *name, unsigned int *status) __asm__("FUN_0818093c");

void Psc_UrcCmgr(struct Psc *d, char **p, int *status) __asm__("FUN_08184280");

void Psc_UrcCmgr(struct Psc *d, char **p, int *status)
{
    struct PscCmgrText rec;
    struct PscSmsAddr addr;
    struct PscScts ts;
    struct PscUserData ud;
    char utf[0x2c1];
    char gsm[0xb0];
    struct PscSlot *slot = &d->slot;
    struct PscSmsReq *req = &slot->req;
    unsigned int n;

    StarRec_PAL_memset(&rec, 0, sizeof rec);
    if (d->jobState != 3 || (slot->code != 56 && slot->code != 54)) {
        d->flags |= 8;
        return;
    }
    if (req->list != 0) {
        if (**p == '"') {
            GPhoneParse_QuotedString(p, status, rec.stat, sizeof rec.stat, ',');
            GPhoneParse_QuotedString(p, status, rec.oa, sizeof rec.oa, ',');
            (*p)++;
            GPhoneParse_QuotedString(p, status, rec.scts, sizeof rec.scts, ',');
            *p += 2;
            GPhoneParse_String(p, status, rec.data, sizeof rec.data, 0);
            n = StarRec_PAL_strlen(rec.data);
            if (rec.data[n - 1] == '\r')
                rec.data[n - 1] = 0;
        } else
            *status = 2;
    } else
        *status = 2;
    if (*status == 1) {
        StarRec_PAL_memset(utf, 0, sizeof utf);
        StarRec_PAL_memset(gsm, 0, sizeof gsm);
        rec.oa[20] = 0;
        SmsPdu_EncodeAddress(rec.oa, 0, &addr);
        Psc_ParseScts(rec.scts, &ts);
        ud.udhi = 0;
        iso8859_15_To_utf8(rec.data, -1, utf, sizeof utf);
        utf8_To_gsm0(utf, gsm, sizeof gsm, '_');
        FUN_0815a908(gsm, StarRec_PAL_strlen(gsm), ud.data, 0x9f);
        ud.len = StarRec_PAL_strlen(gsm);
        ud.part = Sms_HasPartPrefix(rec.data);
        ud.bytes = (ud.len * 7 + 7) >> 3;
        FUN_08159848(req->list->pdu, 0, -1, -1, -1, &addr, -1, &ts, &ud);
        req->list->index = req->index;
        Psc_SmsStatusFromName(rec.stat, &req->list->stat);
        req->list->len = ud.bytes;
    } else
        d->flags |= 2;
}
