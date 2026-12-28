/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneSrvType {
    char pad0[0x30];
    int forceGsm;
};

struct Iphone {
    void *phone;
    struct GPhoneSrv *srv;
    char pad8[0x94 - 0x8];
    unsigned char flags[4];
    int charset;
    char pad9c[0x2cc - 0x9c];
    char job[0x2ec - 0x2cc];
    char cmd[32];
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int GPhoneParse_Char(char **p, int *status, char c) __asm__("FUN_081639ac");
int GPhoneParse_QuotedString(char **p, int *status, char *buf, int max, int sep) __asm__("FUN_08163b5c");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GPhoneFlags_SetBit(unsigned char *f, unsigned int n, int v) __asm__("FUN_081674ac");
int GPhoneFlags_TestBit(const unsigned char *f, unsigned int n) __asm__("FUN_08167534");
struct GPhoneSrvType *GPhoneSrv_GetType(struct GPhoneSrv *d) __asm__("FUN_0815b37a");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GPhoneJob_Start(void *j, char *cmd, unsigned int arg, unsigned int delay, unsigned int timeout,
                    void (*cb)(struct Iphone *h, unsigned int status), struct Iphone *h) __asm__("FUN_081672e4");
void Iphone_CscsDone(struct Iphone *h, unsigned int status) __asm__("FUN_08199f78");

void Iphone_UrcCscs(struct Iphone *h, char **line, int *status) __asm__("FUN_0819b2b8");

void Iphone_UrcCscs(struct Iphone *h, char **line, int *status)
{
    char cs[10] = "";
    int sep = 0;
    int more;

    __asm__ ("" : "+r" (sep));
    if (GPhoneParse_Char(line, status, '(') != 0) {
        do {
            more = GPhoneParse_QuotedString(line, status, cs, 10, ',');
            if (StarRec_PAL_strcmp("GSM", cs) == 0)
                GPhoneFlags_SetBit(h->flags, 24, 1);
            else if (StarRec_PAL_strcmp("UCS2", cs) == 0)
                GPhoneFlags_SetBit(h->flags, 25, 1);
            else if (StarRec_PAL_strcmp("UTF-8", cs) == 0)
                GPhoneFlags_SetBit(h->flags, 27, 1);
            else if (StarRec_PAL_strcmp("UTF8", cs) == 0)
                GPhoneFlags_SetBit(h->flags, 26, 1);
        } while (more == 1);
        return;
    }
    GPhoneParse_QuotedString(line, status, cs, 10, sep);
    if (GPhoneSrv_GetType(h->srv)->forceGsm == 0 && StarRec_PAL_strcmp("GSM", cs) == 0)
        h->charset = sep;
    else if (StarRec_PAL_strcmp("UCS2", cs) == 0)
        h->charset = 4;
    else if (StarRec_PAL_strcmp("UTF-8", cs) == 0 || StarRec_PAL_strcmp("UTF8", cs) == 0)
        h->charset = 11;
    else {
        if (GPhoneFlags_TestBit(h->flags, 25) != 0) {
            StarRec_PAL_sprintf(h->cmd, "AT+CSCS=\"UCS2\"");
            h->charset = 4;
        } else if (GPhoneFlags_TestBit(h->flags, 27) != 0) {
            StarRec_PAL_sprintf(h->cmd, "AT+CSCS=\"UTF-8\"");
            h->charset = 11;
        } else if (GPhoneFlags_TestBit(h->flags, 26) != 0) {
            StarRec_PAL_sprintf(h->cmd, "AT+CSCS=\"UTF8\"");
            h->charset = 11;
        } else {
            StarRec_PAL_sprintf(h->cmd, "AT+CSCS=\"GSM\"");
            h->charset = 0;
        }
        if (GPhoneJob_Start(h->job, h->cmd, 500, 0, 3000, Iphone_CscsDone, h) != 0)
            *status = 2;
    }
}
