/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneReq {
    int id;
    int code;
    char *buf;
    int len;
    char pad[60];
};

struct GPhoneParam {
    int val;
    char pad[56];
};

struct AC75 {
    char pad0[0x28];
    struct GPhoneReq req[2];
    struct GPhoneParam param[2];
    char pad138[0x66c - 0x138];
    char job[2][32];
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GPhoneJob_GetState(void *j) __asm__("FUN_081673f6");
int GPhoneParse_QuotedString(char **p, int *status, char *buf, int max, char sep) __asm__("FUN_08163b5c");
int CSet_UCS2hex_To_UTF8(char *in, int len, char *out, int max);
int CSet_UTF8_Decode(char **p, int *c) __asm__("CSet_UTF8_Decode");

void AC75_UrcSCFG(struct AC75 *d, char **line, int *status, int ch) __asm__("FUN_0816d488");

void AC75_UrcSCFG(struct AC75 *d, char **line, int *status, int ch)
{
    struct GPhoneReq *req = &d->req[ch];
    struct GPhoneParam *param = &d->param[ch];
    char buf[33] = "";
    char val[9] = "";
    char utf[4];
    char *p;
    int c;

    if (GPhoneJob_GetState(d->job[ch]) == 3 && req->code == 74) {
        if (GPhoneParse_QuotedString(line, status, buf, 33, ',') == 0)
            return;
        if (StarRec_PAL_strcmp("Radio/Band", buf) != 0) {
            *status = 2;
            return;
        }
        if (GPhoneParse_QuotedString(line, status, val, 9, ',') == 0)
            return;
        if (CSet_UCS2hex_To_UTF8(val, -1, utf, 3) != 0) {
            *status = 2;
            return;
        }
        p = utf;
        CSet_UTF8_Decode(&p, &c);
        param->val = c - '0';
        if ((unsigned int)utf[1] >= '0') {
            p = &utf[1];
            {
                int t = param->val * 10;
                __asm__("" : "+r" (t));
                param->val = t;
            }
            CSet_UTF8_Decode(&p, &c);
            param->val += c - '0';
        }
    } else if (GPhoneJob_GetState(d->job[ch]) == 3 && req->code == 73) {
        if (GPhoneParse_QuotedString(line, status, buf, 33, ',') != 0 && StarRec_PAL_strcmp("Radio/Band", buf) != 0)
            *status = 2;
    } else if (GPhoneJob_GetState(d->job[ch]) == 3 && req->code == 76) {
        if (GPhoneParse_QuotedString(line, status, buf, 33, ',') == 0)
            return;
        if (StarRec_PAL_strcmp("Misc/CId", buf) != 0 || GPhoneParse_QuotedString(line, status, req->buf, req->len,
            0) == 0)
            *status = 2;
    }
}
